// sub_80014B24
int sub_80014B24()
{
  int result; // $v0

  dword_80077EA8 = (unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CECE;
  if ( byte_80077EAE != 0 )
    return sub_800153C8((int)byte_80077E98);
  ((void (__fastcall *)(char *))off_80055F08[byte_80077E9A])(byte_80077E98);
  result = 0;
  if ( byte_80077EAE == 0 )
    return byte_80077E99;
  return result;
}

