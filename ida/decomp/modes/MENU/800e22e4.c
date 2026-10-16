// sub_800E22E4
void sub_800E22E4()
{
  __asm { sd      $ra, -1($ra) }
  __asm { sd      $zero, 1($ra) }
  __trap(0x3FFu);
}

