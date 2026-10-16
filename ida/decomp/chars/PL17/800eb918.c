// sub_800EB918
void sub_800EB918()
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
  JUMPOUT(0x800EB930);
}

