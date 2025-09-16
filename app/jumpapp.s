                PRESERVE8
                THUMB

                AREA    |.text|, CODE, READONLY

                EXPORT  JumpApp

JumpApp         PROC

                LDR     SP, [R0, #0]
                LDR     PC, [R0, #4]
                ENDP

                END
