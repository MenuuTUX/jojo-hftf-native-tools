// sub_800F7B48
int __fastcall sub_800F7B48(int a1)
{
  unsigned int v2; // $s0
  int result; // $v0
  int v4; // $v0
  int v5; // $v0
  int v6; // $v1
  int v7; // $a1
  int v8; // $v0

  v2 = *(unsigned __int8 *)(a1 + 9);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      sub_80024104(a1, *((_WORD *)dword_800FB034 + *(__int16 *)(a1 + 12)));
      *(_BYTE *)(a1 + 77) = 0;
    }
    v8 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v8;
    result = v8 << 16;
    if ( result == 0 )
    {
      ++*(_BYTE *)(a1 + 9);
      return (int)sub_800B28AC(a1);
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 9) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
      return sub_80026A04(a1);
  }
  else if ( *(_BYTE *)(a1 + 9) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 9) = 1;
    if ( v4 != 0 )
    {
      v5 = sub_80025BF8() & 7;
      *(_WORD *)(a1 + 12) = v5;
      v6 = *((unsigned __int8 *)dword_800FB02C + v5);
      *(_WORD *)(a1 + 12) = v6;
      *(_WORD *)(a1 + 14) = *((unsigned __int8 *)&dword_800FB03C + v6);
      v7 = (int)*(&off_800FB4A0 + *(__int16 *)(a1 + 12) + 3);
    }
    else
    {
      *(_WORD *)(a1 + 14) = 60;
      *(_WORD *)(a1 + 12) = 0;
      v7 = off_800FB40C;
    }
    return sub_800268BC(a1, v7);
  }
  return result;
}

