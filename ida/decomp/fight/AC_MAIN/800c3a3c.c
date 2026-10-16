// sub_800C3A3C
BOOL __fastcall sub_800C3A3C(int a1)
{
  bool v2; // dc
  BOOL result; // $v0
  __int16 v4; // $v1
  __int16 v5; // $v0

  if ( *(_WORD *)(a1 + 576) == 0 )
  {
    v2 = sub_800B0A20((_WORD *)a1, &word_800DAE62, &byte_800DAE60) == 0;
    result = false;
    if ( v2 )
      return result;
  }
  if ( *(_BYTE *)(a1 + 313) != 0 )
    goto LABEL_9;
  if ( *(_BYTE *)(a1 + 319) == 0 )
  {
    v2 = sub_800C3C88(a1, word_800DAE62) != 0;
    result = true;
    if ( !v2 )
    {
      result = false;
      if ( *(_WORD *)(a1 + 576) == 0 )
      {
        sub_800C3B94(a1, word_800DAE62, byte_800DAE60);
        return true;
      }
    }
    return result;
  }
  if ( (*(_BYTE *)(a1 + 318) & 1) != 0 )
  {
    result = false;
    if ( *(_WORD *)(a1 + 576) == 0 )
    {
      *(_WORD *)(a1 + 576) = 1;
      v5 = byte_800DAE60;
      *(_WORD *)(a1 + 584) = word_800DAE62;
      *(_WORD *)(a1 + 586) = v5;
      return false;
    }
  }
  else
  {
LABEL_9:
    if ( *(_WORD *)(a1 + 576) != 0 )
    {
      v4 = *(_WORD *)(a1 + 584);
      *(_WORD *)(a1 + 576) = 0;
      word_800DAE62 = v4;
      byte_800DAE60 = *(_BYTE *)(a1 + 586);
    }
    return sub_800C3C88(a1, word_800DAE62) != 0;
  }
  return result;
}

