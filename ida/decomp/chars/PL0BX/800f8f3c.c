// sub_800F8F3C
int __fastcall sub_800F8F3C(int a1)
{
  int v2; // $v0
  char v3; // $v0
  int result; // $v0

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 << 16 != 0 )
  {
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 14) = 1;
    *(_BYTE *)(a1 + 7) = v3 + 1;
    sub_800268BC(a1, off_80103F30);
    sub_80024104(a1, 278);
  }
  sub_80026A04(a1);
  result = *(char *)(a1 + 77);
  if ( result > 0 )
  {
    result = sub_800BB2A4(a1, *(_BYTE *)(a1 + 77));
    *(_BYTE *)(a1 + 77) = 0;
  }
  return result;
}

