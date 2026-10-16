// sub_800C34F0
int __fastcall sub_800C34F0(int a1)
{
  int v1; // $v1
  int v2; // $s0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 506) = 11;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  v2 = *(_DWORD *)(a1 + 368);
  (*(void (**)(void))(v1 + 52))();
  if ( *(_BYTE *)(v2 + 507) != 2 )
    return sub_800B32B4(v2);
  result = sub_800C57D8(v2);
  if ( result != 0 )
    return sub_800B32B4(v2);
  return result;
}

