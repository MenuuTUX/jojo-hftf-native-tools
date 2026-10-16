// sub_800BC2FC
int __fastcall sub_800BC2FC(int a1)
{
  int v1; // $v1
  int v2; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 347) = 0;
  *(_BYTE *)(a1 + 311) = *(_BYTE *)(v1 + 311);
  *(_BYTE *)(a1 + 310) = *(_BYTE *)(v1 + 310);
  *(_BYTE *)(a1 + 361) = *(_BYTE *)(v1 + 361);
  *(_DWORD *)(a1 + 300) = *(_DWORD *)(v1 + 300);
  *(_DWORD *)(a1 + 304) = *(_DWORD *)(v1 + 304);
  *(_DWORD *)(a1 + 368) = *(_DWORD *)(v1 + 368);
  *(_DWORD *)(a1 + 372) = *(_DWORD *)(v1 + 372);
  *(_DWORD *)(a1 + 376) = *(_DWORD *)(v1 + 376);
  *(_DWORD *)(a1 + 380) = *(_DWORD *)(v1 + 380);
  v2 = *(_DWORD *)(v1 + 384);
  *(_BYTE *)(a1 + 314) = 1;
  *(_DWORD *)(a1 + 384) = v2;
  return 1;
}

