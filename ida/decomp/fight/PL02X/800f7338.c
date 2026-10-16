// sub_800F7338
int __fastcall sub_800F7338(int a1)
{
  int v1; // $a1

  v1 = *(_DWORD *)(a1 + 368);
  if ( *(_WORD *)(a1 + 12) != 0 )
    --*(_WORD *)(a1 + 12);
  else
    *(_BYTE *)(a1 + 516) = 1;
  if ( *(_BYTE *)(a1 + 507) == 1 )
    *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  return sub_80026A04(a1);
}

