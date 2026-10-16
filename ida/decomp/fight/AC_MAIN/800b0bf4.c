// sub_800B0BF4
int __fastcall sub_800B0BF4(int a1)
{
  __int16 v1; // $v0
  int v2; // $v1
  int result; // $v0
  int v4; // $v0

  *(_BYTE *)(a1 + 506) = 9;
  v1 = *(_WORD *)(a1 + 460);
  v2 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  result = v1 & 0xF000;
  *(_WORD *)(a1 + 524) = result;
  if ( v2 == 0 )
  {
    v4 = *(_DWORD *)(a1 + 300);
    *(_BYTE *)(a1 + 518) = 1;
    return (*(int (**)(void))(v4 + 36))();
  }
  return result;
}

