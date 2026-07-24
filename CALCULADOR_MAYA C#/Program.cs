using System;

class Program
{
    // *******************************************
    // FUNCION PARA CONVERTIR Y GUARDARLO EN EL ARREGLO
    // *******************************************
    static int ConvertirAMaya(int numero, int[] niveles)
    {
        if (numero == 0)
        {
            niveles[0] = 0;
            return 1;
        }

        int i = 0;
        while (numero > 0)
        {
            niveles[i] = numero % 20;
            numero = numero / 20;
            i++;
        }

        return i; // DEVUELVE LOS NIVELES USADOS
    }

    // *******************************************
    // FUNCION PARA MOSTRAR LOS DATOS
    // *******************************************
    static void MostrarNiveles(int[] niveles, int totalNiveles)
    {
        Console.WriteLine("\n--- NUMERO EN SISTEMA MAYA ---");
        
        // IMPRIME EL NIVEL MAS ALTO AL MAS BAJO
        for (int i = totalNiveles - 1; i >= 0; i--)
        {
            Console.WriteLine("Nivel " + (i + 1) + ": " + niveles[i]);
        }
    }

    static void Main()
    {
        Console.Write("Ingrese un numero entero: ");
        int numeroDecimal = Convert.ToInt32(Console.ReadLine());

        if (numeroDecimal < 0)
        {
            Console.WriteLine("ERROR, Ingrese un numero positivo.");
            return;
        }

        int[] niveles = new int[10];

        int total = ConvertirAMaya(numeroDecimal, niveles);
        MostrarNiveles(niveles, total);
    }
}