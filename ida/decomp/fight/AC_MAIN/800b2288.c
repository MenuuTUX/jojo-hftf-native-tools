// sub_800B2288
int __fastcall sub_800B2288(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) == 1 )
  {
    sub_800BB708(a1);
    return sub_80026A04(a1);
  }
  result = sub_800C57D8(a1);
  if ( result != 0 )
  {
    result = sub_800C25DC(v2, -48, 64);
    if ( result == 0 )
    {
      *(_BYTE *)(a1 + 335) = 0;
      *(_BYTE *)(a1 + 328) = *(_BYTE *)(v2 + 328);
      v4 = *(_BYTE *)(a1 + 328);
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(v2 + 264);
      *(_BYTE *)(a1 + 262) = *(_BYTE *)(v2 + 262);
      sub_800BF1E0(a1, v4);
      return sub_80026A04(a1);
    }
  }
  return result;
}

