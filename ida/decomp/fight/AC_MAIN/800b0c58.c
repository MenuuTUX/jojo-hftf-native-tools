// sub_800B0C58
int __fastcall sub_800B0C58(int a1)
{
  __int16 v1; // $v0
  int v2; // $v1
  char v3; // $v0

  *(_BYTE *)(a1 + 506) = 9;
  *(_BYTE *)(a1 + 511) = 1;
  v1 = *(_WORD *)(a1 + 460);
  v2 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_WORD *)(a1 + 524) = v1 & 0xF000;
  v3 = 5;
  if ( v2 == 0 )
    v3 = 2;
  *(_BYTE *)(a1 + 518) = v3;
  return (*(int (**)(void))(*(_DWORD *)(a1 + 300) + 36))();
}

