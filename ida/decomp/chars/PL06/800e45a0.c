// sub_800E45A0
int __fastcall sub_800E45A0(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int result; // $v0

  ++*(_BYTE *)(a1 + 8);
  v2 = *(_DWORD *)(a1 + 368);
  sub_800268BC(a1, (int)off_800EA578);
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 411) = 63;
  *(_BYTE *)(a1 + 398) = -11;
  if ( v3 != 0 )
    result = *(unsigned __int16 *)(v2 + 106) + 56;
  else
    result = *(unsigned __int16 *)(v2 + 106) - 56;
  *(_WORD *)(a1 + 106) = result;
  *(_WORD *)(a1 + 110) = 0;
  return result;
}

