// sub_800FDC3C
int __fastcall sub_800FDC3C(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_80024104(v2, 278);
  }
  result = 3;
  if ( *(_BYTE *)(v2 + 543) != 0 )
    *(_BYTE *)(a1 + 5) = 3;
  return result;
}

