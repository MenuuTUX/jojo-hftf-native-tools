// sub_800F03DC
void sub_800F03DC()
{
  __asm
  {
    sd      $ra, -1($ra)
    sd      $ra, -1($ra)
    sd      $ra, -1($ra)
    sd      $ra, -1($ra)
    sd      $ra, -1($ra)
    sd      $ra, -1($ra)
  }
  _break(0, 0);
}

