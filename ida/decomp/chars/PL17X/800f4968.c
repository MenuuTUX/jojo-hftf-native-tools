// sub_800F4968
int __fastcall sub_800F4968(int a1)
{
  unsigned int v2; // $a1
  int (**v3)[42]; // $a0
  _DWORD *v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int result; // $v0
  int v8; // $v0

  v2 = 0;
  v3 = &off_800FC950;
  v4 = *(_DWORD **)(a1 + 300);
  *(_DWORD *)(a1 + 188) = &loc_800FC920;
  do
  {
    v5 = (int)*v3++;
    ++v2;
    *v4++ = v5;
  }
  while ( v2 < 0x1D );
  v6 = *(_DWORD *)(a1 + 304);
  *(_WORD *)(v6 + 28) = -24;
  *(_BYTE *)(v6 + 37) = 2;
  *(_BYTE *)(v6 + 38) = 2;
  *(_BYTE *)(v6 + 51) = 3;
  *(_DWORD *)v6 = &off_80100D6C;
  *(_DWORD *)(v6 + 4) = &off_80100D9C;
  *(_DWORD *)(v6 + 8) = sub_80101118;
  *(_DWORD *)(v6 + 12) = &loc_800FC928;
  *(_BYTE *)(v6 + 36) = 0;
  *(_BYTE *)(v6 + 52) = 1;
  *(_BYTE *)(v6 + 53) = 1;
  *(_DWORD *)(v6 + 16) = &loc_800FC934;
  *(_DWORD *)(v6 + 20) = &loc_800FC934;
  LOBYTE(v6) = *(_BYTE *)(a1 + 310);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 398) = 0;
  *(_BYTE *)(a1 + 399) = 0;
  *(_BYTE *)(a1 + 177) = v6;
  if ( byte_80066CA3 != 0 )
  {
    sub_800268BC(a1, (int)off_800FCE24);
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 15);
    if ( result != 0 )
    {
      *(_BYTE *)(result + 4) = 0;
      *(_DWORD *)(result + 128) = a1;
    }
  }
  else
  {
    sub_800268BC(a1, (int)off_800FD30C);
    v8 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 597) = 1;
    *(_BYTE *)(a1 + 516) = 0;
    if ( v8 != 0 )
      result = HIWORD(dword_80066CE8) - 64;
    else
      result = HIWORD(dword_80066CE8) + 448;
    *(_WORD *)(a1 + 106) = result;
  }
  return result;
}

