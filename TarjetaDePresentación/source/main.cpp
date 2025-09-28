#ifndef NDEBUG
#include <vld.h> // Visual Leak Detector, útil en modo Debug para detectar fugas de memoria
#endif

#include "raylib.h"

int main(void)
{
    // Inicializamos una ventana de 800x450 píxeles con un título personalizado
    InitWindow(800, 450, "Tarjeta De Presentacion Milesi Williams");

    // Configuramos el framerate deseado (opcional, pero recomendado)
    SetTargetFPS(60);

    // Definimos colores personalizados para fondo y textos
    Color fondo = YELLOW;
    Color texto = DARKBLUE;
    Color texto2 = DARKBROWN;

    // Establecemos una variable booleana para manejar el estado del mensaje secundario
    bool MensajeSecundario = false;

    // Bucle principal del juego (se repite hasta que se cierre la ventana)
    while (!WindowShouldClose())
    {

        // Si se presiona la tecla ESPACIO, activamos el mensaje secundario
        if (IsKeyPressed(KEY_SPACE))
        {
            MensajeSecundario = true;
        }
        
        // Iniciamos la etapa de dibujo
        BeginDrawing();

        // Limpiamos la pantalla 
        ClearBackground(fondo);

		// Dibujamos un texto centrado, aca damos la posicion, el tamaño y el color
        DrawText("Williams Angel Ezequiel Milesi",(GetScreenWidth() - MeasureText("Williams Angel Ezequiel Milesi", 20)) / 2, 200, 20, texto);

        // Dibujamos un rectángulo a modo decorativo
        DrawRectangle(80, 190, 650, 40, Fade(RED, 0.5f)); // Fondo semitransparente para resaltar el texto

        // Dibujamos una línea horizontal a modo decorativo
        DrawLine(80, 330, 730, 330, RED);

        // Según el estado de la variable, mostramos un mensaje diferente
        if (MensajeSecundario)
        {
            // Mensaje secundario: se activa cuando se presiona ESPACIO
            DrawText("Estoy aprendiendo en MAVI!", (GetScreenWidth() - MeasureText("Estoy aprendiendo en MAVI!", 20)) / 2, 300, 20, texto2);
        }
        else
        {
            // Mensaje por defecto: se muestra mientras no se presione ESPACIO
            DrawText("Hola mundo!", (GetScreenWidth() - MeasureText("Hola mundo!", 20)) / 2, 300, 20, texto);
        }
        
        // Finalizamos el dibujo
        EndDrawing();
    }

    // Cerramos la ventana y liberamos recursos
    CloseWindow();

    return 0;
}