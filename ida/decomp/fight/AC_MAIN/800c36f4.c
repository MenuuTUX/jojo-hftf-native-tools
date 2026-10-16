// sub_800C36F4
BOOL __fastcall sub_800C36F4(int a1)
{
  BOOL result; // $v0
  int v3; // $v1
  char v4; // $v1
  bool v5; // dc
  __int16 v6; // $v0

  if ( sub_800B0A20((_WORD *)a1, &word_800DAE62, &byte_800DAE60) == 0
    || *(_BYTE *)(a1 + 506) == 8 && *(_BYTE *)(a1 + 319) != 0 )
  {
    return false;
  }
  if ( *(_BYTE *)(a1 + 538) != 0 && *(_WORD *)(a1 + 110) != 35 || (v3 = *(unsigned __int8 *)(a1 + 506)) == 7 )
  {
    v4 = byte_800DAE60;
    *(_WORD *)(a1 + 576) = 0;
    *(_WORD *)(a1 + 590) = 0;
    *(_WORD *)(a1 + 570) = 0;
    *(_BYTE *)(a1 + 519) = v4;
    return true;
  }
  if ( *(_BYTE *)(a1 + 514) != 0 )
  {
    if ( *(_WORD *)(a1 + 590) == 0 )
    {
LABEL_11:
      sub_800C3B94(a1, word_800DAE62, byte_800DAE60);
      return true;
    }
    v5 = sub_800C3C88(a1, word_800DAE62) == 0;
    v6 = 1;
    if ( !v5 )
    {
      v5 = sub_800C3E30(a1) != 0;
      result = true;
      if ( v5 )
        return result;
      v6 = -1;
    }
    *(_WORD *)(a1 + 592) = v6;
    return true;
  }
  if ( v3 != 9 )
  {
    if ( byte_800DAE60 != 2 || !sub_800C151C(a1) )
      goto LABEL_11;
    return true;
  }
  return sub_800C3C88(a1, word_800DAE62) != 0;
}

