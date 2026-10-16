// sub_800C389C
BOOL __fastcall sub_800C389C(int a1)
{
  BOOL result; // $v0
  char v3; // $v1
  bool v4; // dc
  __int16 v5; // $v0

  if ( sub_800B0A20((_WORD *)a1, &word_800DAE62, &byte_800DAE60) == 0
    || *(_BYTE *)(a1 + 506) == 8 && *(_BYTE *)(a1 + 319) != 0 )
  {
    return false;
  }
  if ( *(_BYTE *)(a1 + 538) != 0 && *(_WORD *)(a1 + 110) != 35 )
  {
    v3 = byte_800DAE60;
    *(_WORD *)(a1 + 576) = 0;
    *(_WORD *)(a1 + 590) = 0;
    *(_WORD *)(a1 + 570) = 0;
    *(_BYTE *)(a1 + 519) = v3;
    return true;
  }
  if ( *(_BYTE *)(a1 + 514) != 0 )
  {
    if ( *(_WORD *)(a1 + 590) == 0 )
    {
LABEL_10:
      sub_800C3B94(a1, word_800DAE62, byte_800DAE60);
      return true;
    }
    v4 = sub_800C3C88(a1, word_800DAE62) == 0;
    v5 = 1;
    if ( !v4 )
    {
      v4 = sub_800C3E30(a1) != 0;
      result = true;
      if ( v4 )
        return result;
      v5 = -1;
    }
    *(_WORD *)(a1 + 592) = v5;
    return true;
  }
  if ( *(_BYTE *)(a1 + 506) != 9 )
  {
    if ( byte_800DAE60 != 2 || !sub_800C151C(a1) )
      goto LABEL_10;
    return true;
  }
  return sub_800C3C88(a1, word_800DAE62) != 0;
}

