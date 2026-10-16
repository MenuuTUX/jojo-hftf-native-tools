// sub_800FBDB8
int __fastcall sub_800FBDB8(int a1)
{
  char v1; // $v0
  int v2; // $v1
  int v3; // $a1

  *(_BYTE *)(a1 + 557) = 60;
  *(_BYTE *)(a1 + 558) = 10;
  v1 = *(_BYTE *)(a1 + 8);
  v2 = *(unsigned __int8 *)(a1 + 11);
  v3 = -20000;
  *(_BYTE *)(a1 + 560) = 0;
  *(_BYTE *)(a1 + 559) = 0;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  if ( v2 != 0 )
    v3 = 20000;
  *(_DWORD *)(a1 + 116) = 0x8000;
  *(_DWORD *)(a1 + 112) = v3;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  return sub_800268BC(a1, off_8010228C);
}

