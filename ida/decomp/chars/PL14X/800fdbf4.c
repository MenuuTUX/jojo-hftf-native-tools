// sub_800FDBF4
int __fastcall sub_800FDBF4(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  result = 3;
  if ( *(_BYTE *)(v2 + 78) != 0 )
    *(_BYTE *)(a1 + 5) = 3;
  return result;
}

