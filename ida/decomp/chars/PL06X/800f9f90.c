// sub_800F9F90
int __fastcall sub_800F9F90(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  result = v3 << 16;
  if ( result == 0 )
  {
    *(_BYTE *)(a1 + 354) = 0;
    result = sub_800C1F38(a1);
    *(_BYTE *)(v2 + 517) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v2 + 507) = 0;
    *(_BYTE *)(a1 + 507) = 0;
  }
  *(_BYTE *)(a1 + 1) = 0;
  return result;
}

