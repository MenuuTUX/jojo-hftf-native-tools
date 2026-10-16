// sub_800F53F0
int __fastcall sub_800F53F0(int a1)
{
  int v1; // $s0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v1 + 518) = 0;
  *(_BYTE *)(v1 + 519) = *((_BYTE *)dword_800FD2F4 + *(unsigned __int8 *)(a1 + 396));
  *(_DWORD *)(v1 + 120) = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(v1 + 124) = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(v1 + 112) = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(v1 + 116) = *(_DWORD *)(a1 + 116);
  sub_800F5184(a1);
  return sub_800F7E14(v1);
}

