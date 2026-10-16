// sub_80041D70
int __fastcall sub_80041D70(__int16 a1)
{
  int result; // $v0
  unsigned __int8 v2; // $s0
  int v3; // $s1
  int v4; // $a0

  result = byte_80098534;
  v2 = 0;
  if ( byte_80098534 > 0 )
  {
    v3 = a1;
    v4 = 0;
    do
    {
      if ( (dword_800627E0 & (1 << v4)) == 0 && word_80097D20[28 * v4] == v3 )
      {
        word_80098558 = v2;
        SsVmKeyOffNow();
      }
      result = ++v2 < byte_80098534;
      v4 = v2;
    }
    while ( v2 < byte_80098534 );
  }
  return result;
}

