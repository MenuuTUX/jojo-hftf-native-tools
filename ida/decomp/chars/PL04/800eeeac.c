// sub_800EEEAC
void sub_800EEEAC()
{
  __asm { dsra32  $s6, $t6, 23 }
  JUMPOUT(0x800402C0);
}

