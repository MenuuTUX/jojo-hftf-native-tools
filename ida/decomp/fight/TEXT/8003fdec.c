// sub_8003FDEC
int __fastcall sub_8003FDEC(__int16 a1)
{
  int result; // $v0

  if ( dword_8009746C == 1 )
    return -1;
  dword_8009746C = 1;
  result = -1;
  if ( (unsigned __int16)a1 < 0x18u )
  {
    word_80098558 = a1;
    SsVmKeyOffNow();
    result = 0;
  }
  dword_8009746C = 0;
  return result;
}

