
#ifndef HCSR04_C
#define HCSR04_C


void hcsr04_init(void)
{
   output_low(HCSR04_TRIG);
   output_float(HCSR04_ECHO);                
   setup_timer_1(T1_INTERNAL | T1_DIV_BY_4);  
}

int16 hcsr04_medir(void)
{
   int16 t;

   set_timer1(0);
   while(input(HCSR04_ECHO))
   {
      if(get_timer1() > HCSR04_TIMEOUT_US) return HCSR04_SIN_LECTURA;
   }

   output_high(HCSR04_TRIG);
   delay_us(10);
   output_low(HCSR04_TRIG);

   set_timer1(0);
   while(!input(HCSR04_ECHO))
   {
      if(get_timer1() > HCSR04_TIMEOUT_US) return HCSR04_SIN_LECTURA;
   }

   set_timer1(0);
   while(input(HCSR04_ECHO))
   {
      if(get_timer1() > HCSR04_TIMEOUT_US) return HCSR04_SIN_LECTURA;
   }
   t = get_timer1();

   t = t / 58;
   if(t < HCSR04_MIN_CM) return HCSR04_SIN_LECTURA;
   return t;
}

int16 hcsr04_medir_filtrado(void)
{
   int16 a, b, c, tmp;

   a = hcsr04_medir();  delay_ms(HCSR04_PAUSA_MS);
   b = hcsr04_medir();  delay_ms(HCSR04_PAUSA_MS);
   c = hcsr04_medir();

   if(a > b) { tmp = a; a = b; b = tmp; }
   if(b > c) { tmp = b; b = c; c = tmp; }
   if(a > b) { tmp = a; a = b; b = tmp; }

   return b;
}

#endif
