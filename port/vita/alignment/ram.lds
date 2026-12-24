SECTIONS
{
    .sm2ram (NOLOAD) : { KEEP(*(.sm2ram)) }
}
INSERT AFTER .bss;
