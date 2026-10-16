// sub_800F493C
int __fastcall sub_800F493C(int a1)
{
  unsigned int v2; // $a1
  int *v3; // $a0
  _DWORD *v4; // $v1
  int v5; // $v0
  int v6; // $v1
  unsigned __int8 v7; // $a0
  int v8; // $v0
  int result; // $v0
  int v10; // $v0

  v2 = 0;
  v3 = (int *)&off_800FFE58;
  v4 = *(_DWORD **)(a1 + 300);
  *(_DWORD *)(a1 + 188) = &loc_800FFE20;
  do
  {
    v5 = *v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(v6 + 28) = -24;
  *(_BYTE *)(v6 + 38) = 2;
  *(_DWORD *)v6 = &off_80107CD4;
  *(_DWORD *)(v6 + 4) = &off_80107D04;
  *(_DWORD *)(v6 + 8) = dword_80108080;
  *(_DWORD *)(v6 + 12) = &loc_800FFE28;
  *(_BYTE *)(v6 + 36) = 0;
  *(_BYTE *)(v6 + 37) = 1;
  *(_BYTE *)(v6 + 40) = 1;
  *(_BYTE *)(v6 + 41) = 1;
  *(_WORD *)(v6 + 51) = 1;
  *(_BYTE *)(v6 + 53) = 0;
  *(_DWORD *)(v6 + 16) = &loc_800FFE34;
  *(_DWORD *)(v6 + 20) = &loc_800FFE34;
  LOBYTE(v6) = *(_BYTE *)(a1 + 176);
  v7 = *(_BYTE *)(a1 + 310) + 4;
  *(_WORD *)(a1 + 132) = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 186) = v6;
  v8 = sub_80025548(v7, 2, 4);
  if ( v8 != 0 )
    *(_DWORD *)(v8 + 128) = a1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  sub_800268BC(a1, off_801006BC);
  result = (unsigned __int8)byte_80066CA3;
  if ( byte_80066CA3 == 0 )
  {
    result = *(unsigned __int8 *)(a1 + 555);
    if ( *(_BYTE *)(a1 + 555) == 0 )
    {
      sub_800268BC(a1, (int)off_801006C8[0]);
      v10 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 597) = 1;
      *(_BYTE *)(a1 + 516) = 0;
      if ( v10 != 0 )
        result = HIWORD(dword_80066CE8) + 45;
      else
        result = HIWORD(dword_80066CE8) + 339;
      *(_WORD *)(a1 + 106) = result;
    }
  }
  return result;
}

