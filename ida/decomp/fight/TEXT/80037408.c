// sub_80037408
unsigned int __fastcall sub_80037408(__int16 a1, __int16 a2)
{
  __int16 v2; // $v0
  int v3; // $v1
  __int16 v4; // $a1

  v2 = 0;
  if ( a1 >= 0 )
  {
    v2 = word_8005C0F4 - 1;
    if ( word_8005C0F4 - 1 >= a1 )
      v2 = a1;
  }
  if ( a2 < 0 )
  {
    v4 = 0;
    goto LABEL_8;
  }
  v3 = a2 & 0x3FF;
  if ( word_8005C0F6 - 1 < a2 )
  {
    v4 = word_8005C0F6 - 1;
LABEL_8:
    v3 = v4 & 0x3FF;
  }
  return (v3 << 10) | v2 & 0x3FF | 0xE4000000;
}

