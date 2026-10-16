// sub_800BB108
int __fastcall sub_800BB108(int a1)
{
  int result; // $v0
  __int16 v2; // $a0
  int v3; // $a1

  result = -2146566144;
  if ( *(_BYTE *)(a1 + 502) != 0 )
  {
    v2 = *(_WORD *)(a1 + 472);
    v3 = v2 & 0x58FF;
    if ( v2 < 0 )
    {
      word_800DAE5A = v3 | 0x2000;
      return v3 | 0x2000;
    }
    else
    {
      result = -2146566144;
      if ( (v2 & 0x2000) != 0 )
      {
        word_800DAE5A = v3 | 0x8000;
        return v3 | 0x8000;
      }
      else
      {
        word_800DAE5A = v2 & 0x58FF;
      }
    }
  }
  else
  {
    word_800DAE5A = *(_WORD *)(a1 + 472);
  }
  return result;
}

