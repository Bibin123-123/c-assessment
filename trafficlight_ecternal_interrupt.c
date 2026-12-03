#define F_CPU 16000000UL

#include <avr/io.h>
#include <util/delay.h>
#include <avr/interrupt.h>


#define RED     PB0
#define YELLOW  PB1
#define GREEN   PB2

#define BUTTON  PD2


volatile int button_pressed = 0;


ISR(INT0_vect)
{
    button_pressed = 1;
}


void red_light()
{
    PORTB |= (1 << RED);
    PORTB &= ~(1 << YELLOW);
    PORTB &= ~(1 << GREEN);

    _delay_ms(5000);
}


void yellow_light()
{
    PORTB &= ~(1 << RED);
    PORTB |= (1 << YELLOW);
    PORTB &= ~(1 << GREEN);

    _delay_ms(2000);
}


void green_light()
{
    PORTB &= ~(1 << RED);
    PORTB &= ~(1 << YELLOW);
    PORTB |= (1 << GREEN);

    _delay_ms(5000);
}


int main(void)
{
    
    DDRB |= (1 << RED);
    DDRB |= (1 << YELLOW);
    DDRB |= (1 << GREEN);


    
    DDRD &= ~(1 << BUTTON);


   
    PORTD |= (1 << BUTTON);


    
    EICRA |= (1 << ISC01);
    EICRA &= ~(1 << ISC00);


    EIMSK |= (1 << INT0);


    
    sei();


    while (1)
    {
       
        red_light();


        if (button_pressed == 1)
        {
            button_pressed = 0;
        }


      
        yellow_light();


        if (button_pressed == 1)
        {
            button_pressed = 0;

            red_light();
        }


      
        green_light();


        if (button_pressed == 1)
        {
            button_pressed = 0;

            red_light();
        }
    }
}
