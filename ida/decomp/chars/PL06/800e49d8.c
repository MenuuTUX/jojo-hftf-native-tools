// sub_800E49D8
int __fastcall sub_800E49D8(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v2 + 1) = 0;
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  *(_BYTE *)(v2 + 411) = 63;
  *(_BYTE *)(a1 + 411) = 63;
  if ( sub_800C36F4(a1) )
    return sub_800C428C(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800C33D4(a1);
  return result;
}

