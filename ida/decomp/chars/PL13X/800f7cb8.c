// sub_800F7CB8
int __fastcall sub_800F7CB8(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  int v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 9);
  if ( v2 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 9) >= 2u )
    {
      result = 2;
      if ( v2 == 2 )
      {
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800AF7EC(a1);
      }
      return result;
    }
    v4 = *(unsigned __int8 *)(a1 + 517);
    *(_BYTE *)(a1 + 9) = 1;
    *(_WORD *)(a1 + 12) = 0;
    if ( v4 == 0 && (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
      *(_WORD *)(a1 + 12) = 2;
    sub_800268BC(a1, (int)*(&off_800FB4A0 + 2 * *(__int16 *)(a1 + 12) + 6));
    *(_WORD *)(a1 + 14) = *((unsigned __int8 *)&dword_800FB048 + *(__int16 *)(a1 + 12));
  }
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    sub_80024104(a1, *((_WORD *)dword_800FB040 + *(__int16 *)(a1 + 12)));
    *(_BYTE *)(a1 + 77) = 0;
  }
  v5 = *(unsigned __int16 *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v5;
  result = v5 << 16;
  if ( result == 0 )
  {
    ++*(_BYTE *)(a1 + 9);
    return sub_800268BC(a1, (int)*(&off_800FB4A0 + 2 * *(__int16 *)(a1 + 12) + 7));
  }
  return result;
}

