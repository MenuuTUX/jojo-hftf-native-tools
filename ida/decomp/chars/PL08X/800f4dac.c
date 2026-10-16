// sub_800F4DAC
int __fastcall sub_800F4DAC(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[49]; // $v1
  _DWORD *v4; // $a0
  int v5; // $v0
  int v6; // $v1

  v2 = 0;
  v3 = &off_800FF608;
  v4 = *(_DWORD **)(a1 + 300);
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(v6 + 28) = -32;
  *(_BYTE *)(v6 + 37) = 1;
  *(_BYTE *)(v6 + 38) = 1;
  *(_BYTE *)(v6 + 51) = 4;
  *(_BYTE *)(v6 + 52) = 2;
  *(_BYTE *)(v6 + 53) = 2;
  *(_DWORD *)v6 = &off_80107FB0;
  *(_DWORD *)(v6 + 4) = &off_80107FE0;
  *(_DWORD *)(v6 + 8) = dword_80108010;
  *(_DWORD *)(v6 + 12) = &loc_800FF474;
  *(_DWORD *)(v6 + 16) = &loc_800FF478;
  *(_DWORD *)(v6 + 20) = &dword_800FF48C;
  *(_BYTE *)(v6 + 40) = 0;
  *(_BYTE *)(v6 + 41) = 0;
  LOBYTE(v6) = *(_BYTE *)(a1 + 176);
  *(_DWORD *)(a1 + 188) = &loc_800FF46C;
  *(_BYTE *)(a1 + 186) = v6;
  sub_800FED04(a1, 0);
  return sub_800FED04(a1, 2);
}

