// sub_800F4944
int __fastcall sub_800F4944(int a1)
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
  v3 = (int *)&off_800FF2E8;
  v4 = *(_DWORD **)(a1 + 300);
  *(_DWORD *)(a1 + 188) = &loc_800FF2B8;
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
  *(_DWORD *)v6 = &off_80107A68;
  *(_DWORD *)(v6 + 4) = &off_80107A98;
  *(_DWORD *)(v6 + 8) = dword_80107E14;
  *(_DWORD *)(v6 + 12) = &loc_800FF2C0;
  *(_BYTE *)(v6 + 36) = 0;
  *(_BYTE *)(v6 + 37) = 1;
  *(_BYTE *)(v6 + 40) = 1;
  *(_BYTE *)(v6 + 41) = 1;
  *(_WORD *)(v6 + 51) = 1;
  *(_BYTE *)(v6 + 53) = 0;
  *(_DWORD *)(v6 + 16) = &loc_800FF2CC;
  *(_DWORD *)(v6 + 20) = &loc_800FF2CC;
  v7 = *(_BYTE *)(a1 + 310) + 4;
  *(_WORD *)(a1 + 132) = *(_WORD *)(a1 + 30);
  v8 = sub_80025548(v7, 2, 4);
  if ( v8 != 0 )
    *(_DWORD *)(v8 + 128) = a1;
  sub_800268BC(a1, off_800FFB94);
  result = (unsigned __int8)byte_80066CA3;
  if ( byte_80066CA3 == 0 )
  {
    if ( *(_BYTE *)(a1 + 555) != 0 )
    {
      return sub_800268BC(a1, off_800FFB94);
    }
    else
    {
      sub_800268BC(a1, (int)off_800FFBA0[0]);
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

