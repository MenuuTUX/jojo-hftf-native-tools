// sub_800E5B5C
int __fastcall sub_800E5B5C(int a1)
{
  int v1; // $v1
  int v2; // $v0

  v1 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 557) = 60;
  *(_BYTE *)(a1 + 560) = 0;
  *(_BYTE *)(a1 + 558) = 10;
  *(_BYTE *)(a1 + 559) = 0;
  if ( v1 != 0 )
    v2 = 20000;
  else
    v2 = -20000;
  *(_DWORD *)(a1 + 112) = v2;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 116) = 0x8000;
  *(_DWORD *)(a1 + 124) = 0;
  return 0x8000;
}

