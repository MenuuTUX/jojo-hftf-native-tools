// sub_800C4354
int __fastcall sub_800C4354(int a1)
{
  __int16 v2; // $v0
  int v3; // $v1
  int v4; // $s1
  int result; // $v0

  *(_BYTE *)(a1 + 506) = 9;
  *(_BYTE *)(a1 + 518) = 5;
  v2 = *(_WORD *)(a1 + 460);
  v3 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_WORD *)(a1 + 524) = v2 & 0xF000;
  v4 = *(_DWORD *)(a1 + 368);
  (*(void (**)(void))(v3 + 36))();
  result = 1;
  if ( *(_BYTE *)(a1 + 507) == 1 )
  {
    *(_WORD *)(v4 + 524) = *(_WORD *)(a1 + 524);
    *(_BYTE *)(v4 + 519) = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(v4 + 518) = *(_BYTE *)(a1 + 518);
    return sub_800B0C58(v4);
  }
  return result;
}

