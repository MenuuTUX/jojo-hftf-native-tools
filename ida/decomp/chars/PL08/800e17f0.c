// sub_800E17F0
int __fastcall sub_800E17F0(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  __int16 v5; // $v1
  int *v6; // $a1
  int v7; // $v0
  bool v8; // dc

  v2 = *(unsigned __int8 *)(a1 + 9);
  if ( v2 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 9) >= 2u )
    {
      result = 2;
      if ( v2 == 2 )
        return sub_80026A04(a1);
      return result;
    }
    v4 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 9) = 1;
    if ( v4 != 0 )
    {
      v5 = *((unsigned __int8 *)dword_800E9FA8 + (sub_80025BF8() & 7));
      *(_WORD *)(a1 + 14) = 120;
      *(_WORD *)(a1 + 12) = v5;
      v6 = (int *)*(&off_800EA970 + *(__int16 *)(a1 + 12) + 3);
    }
    else
    {
      *(_WORD *)(a1 + 14) = 60;
      *(_WORD *)(a1 + 12) = 0;
      v6 = (int *)off_800EA978;
    }
    sub_800268BC(a1, (int)v6);
  }
  sub_80026A04(a1);
  v7 = *(unsigned __int16 *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v7;
  v8 = v7 << 16 != 0;
  result = 1;
  if ( v8 )
  {
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      result = *(unsigned __int8 *)(a1 + 517);
      *(_BYTE *)(a1 + 77) = 0;
      if ( result == 0 )
        return (int)sub_80024104(a1, *((_WORD *)dword_800E9FB0 + *(__int16 *)(a1 + 12)));
    }
  }
  else
  {
    ++*(_BYTE *)(a1 + 9);
    return (int)sub_800B28AC(a1);
  }
  return result;
}

