// sub_8010503C
void __noreturn sub_8010503C()
{
  __asm { dmfc0   $t8, $0, 2 }
  _break(0x18Au, 0);
}

