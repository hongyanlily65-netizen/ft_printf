# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    README.md                                          :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hohu <marvin@42.fr>                        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/04 11:46:21 by hohu              #+#    #+#              #
#    Updated: 2026/02/04 11:53:56 by hohu             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

*Este proyecto ha sido creado como parte del currículo de 42 por hohu.*

# README — ft_printf (42)

## Descripción
Este proyecto consiste en implementar una versión propia de `printf` en C, llamada **ft_printf**.  
El objetivo es comprender en profundidad:
- Las **funciones variádicas** (`va_list`, `va_start`, `va_arg`, `va_end`)
- El **formateo de salida** con especificadores (por ejemplo `%c`, `%s`, `%d`, `%i`, `%u`, `%x`, `%X`, `%p`, `%%`)
- La escritura en *stdout* usando `write(1, ...)`
- La organización de código en una librería estática (`libftprintf.a`)

El resultado es una librería que puede enlazarse en otros proyectos para imprimir texto formateado.
## Instrucciones

### 1) Compilación
En la raíz del repositorio:

make- Esto genera la liberia libftprintf.a
make clean- elimina objetos(.o)
make fclean- elimina objectos y la libereria
make re- recompila desde cero

compilar mi programa enlazando la libreria:

cc -Wall -Wextra -Werror main.c libftprintf.a -o test
./test

##Recursos
Referencias clásicas

Manual de printf (man pages): man 3 printf

Funciones variádicas: man 3 stdarg

Función write: man 2 write

##Uso de IA (declaración)

Para mantener transparencia, en este proyecto se ha utilizado IA de apoyo (por ejemplo ChatGPT) para:

Explicar conceptos teóricos: va_list, conversión de bases, manejo de punteros con %p

Revisar lógica de implementación y proponer casos de prueba (edge cases)

Ayudar a depurar errores comunes ( warnings del compilador)
