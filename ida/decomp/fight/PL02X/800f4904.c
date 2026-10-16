// sub_800F4904
void sub_800F4904()
{
  __asm
  {
    sd      $ra, 0x102($s7)
    sd      $s0, -0x10($ra)
    sd      $t0, -0x20($ra)
    sd      $s0, 0($ra)
    sd      $t8, -8($ra)
    sd      $gp, -0x8000($ra)
  }
  __asm { sd      $fp, -0x8000($ra) }
  __asm { sd      $ra, -0x1000($ra) }
  __asm
  {
    sd      $gp, 0($ra)
    sd      $ra, -0x8000($ra)
  }
  __asm { sd      $sp, -0x8000($ra) }
  JUMPOUT(0x80100800);
}

