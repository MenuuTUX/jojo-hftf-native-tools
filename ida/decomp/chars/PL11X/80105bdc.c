// sub_80105BDC
void sub_80105BDC()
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

