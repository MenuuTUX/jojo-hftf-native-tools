// sub_800F6334
int __fastcall sub_800F6334(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  sub_800BB7BC(a1);
  v3 = *(unsigned __int16 *)(v2 + 110);
  *(_WORD *)(a1 + 110) = v3;
  if ( v3 << 16 == 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    sub_800268BC(a1, off_800FE3A4);
  }
  if ( *(_BYTE *)(v2 + 506) != 8 )
    return sub_800AF7EC(a1);
  result = *(unsigned __int8 *)(v2 + 6);
  if ( *(_BYTE *)(v2 + 6) != 0 )
    return sub_800AF7EC(a1);
  return result;
}

