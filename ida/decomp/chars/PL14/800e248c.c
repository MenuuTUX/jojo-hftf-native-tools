// sub_800E248C
int __fastcall sub_800E248C(int a1)
{
  int result; // $v0
  char v3; // $v0
  __int16 v4; // $v0
  bool v5; // dc

  result = 1;
  if ( *(_BYTE *)(a1 + 9) != 0 )
  {
    if ( *(_BYTE *)(a1 + 9) == 1 )
    {
      v4 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v4;
      v5 = v4 != -1;
      result = 3;
      if ( !v5 )
      {
        *(_BYTE *)(a1 + 8) = 3;
        return (int)sub_800B28AC(a1);
      }
    }
  }
  else
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      v3 = *(_BYTE *)(a1 + 9);
      *(_WORD *)(a1 + 12) = 50;
      *(_BYTE *)(a1 + 9) = v3 + 1;
      return sub_800E2A88(a1, 20, 0);
    }
  }
  return result;
}

