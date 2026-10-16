// sub_800FD890
int __fastcall sub_800FD890(int a1)
{
  int v2; // $v0
  char v3; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 325) - 1;
  *(_BYTE *)(a1 + 325) = v2;
  if ( v2 << 24 <= 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    sub_800268BC(a1, (int)off_800FFC8C[0]);
    *(_WORD *)(a1 + 12) = 8;
    return 8;
  }
  else
  {
    v3 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
    *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
    *(_WORD *)(a1 + 106) += v3;
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
      return sub_80026A04(a1);
  }
  return result;
}

