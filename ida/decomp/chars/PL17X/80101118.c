// sub_80101118
void sub_80101118()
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
  JUMPOUT(0x80101130);
}

