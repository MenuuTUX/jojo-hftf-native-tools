// sub_800F6A60
int __fastcall sub_800F6A60(int a1)
{
  char v2; // $v0
  int result; // $v0
  __int16 v4; // $v0
  bool v5; // dc

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800268BC(a1, off_800FFA90);
    v2 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 30;
    *(_BYTE *)(a1 + 7) = v2 + 1;
  }
  sub_80026A04(a1);
  result = -1;
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    v4 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    v5 = v4 != -1;
    result = -2146435072;
    if ( !v5 )
    {
      sub_800268BC(a1, off_800FFA94);
      result = *(unsigned __int8 *)(a1 + 7) + 1;
      *(_BYTE *)(a1 + 7) = result;
    }
  }
  else if ( *(char *)(a1 + 77) == -1 )
  {
    return sub_800AF7EC(a1);
  }
  return result;
}

