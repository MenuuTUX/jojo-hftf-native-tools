// sub_800ACE90
int __fastcall sub_800ACE90(int a1, int a2)
{
  int v3; // $s2
  int result; // $v0
  int v5; // $s3
  char *v7; // $s1
  int v8; // $s0
  int *v9; // $v0
  int v10; // $v1
  int v11; // $a0
  __int16 v12; // $v0
  int *v13; // $a0
  __int16 v14; // $v0
  int *v15; // $a0
  int v16; // $a1
  __int16 v17; // $v0
  int *v18; // [sp+10h] [-8h] BYREF

  v3 = *(_DWORD *)(a2 + 372);
  result = (unsigned __int8)byte_80066CAD[1];
  v5 = *(_DWORD *)(a2 + 376);
  if ( byte_80066CAD[1] == 0 )
  {
    v7 = (char *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312));
    if ( *(_BYTE *)(v3 + 343) == 0 )
      *(_BYTE *)(v3 + 343) = v7[31];
    dword_800CD24C = sub_8003D650(*v7);
    v8 = v7[1];
    v9 = (int *)sub_8003D650(v8);
    v18 = v9;
    if ( v8 < 0 )
      v18 = v9;
    v10 = *(char *)(a1 + 310);
    if ( HIBYTE(dword_800CDD50[228 * v10 + 128]) != 0 )
    {
      v11 = HIBYTE(dword_800CDD50[228 * v10 + 128]);
      dword_800CD24C = v11;
      if ( (sub_8003D3C0(v11) & 0x8000) != 0 )
        dword_800CD24C = 1065353216;
    }
    if ( byte_80066CA2 != 0 )
    {
      dword_800CD24C = (unsigned __int8)byte_80066CA2;
      if ( (sub_8003D3C0((unsigned __int8)byte_80066CA2) & 0x8000) != 0 )
        dword_800CD24C = 1065353216;
    }
    if ( byte_80066CC4 == 0 )
    {
      sub_800AD2A4((_BYTE *)a1, a2, &dword_800CD24C);
      sub_800AD604(a1, a2, &v18);
    }
    if ( *(_BYTE *)(v3 + 361) != 0 )
    {
      *(_BYTE *)(v5 + 342) = 1;
      *(_BYTE *)(v3 + 342) = 1;
      v14 = sub_8003D3C0(dword_800CD24C);
      v15 = v18;
      *(_WORD *)(v3 + 494) -= v14;
      *(_WORD *)(v5 + 494) -= sub_8003D3C0((int)v15);
      if ( byte_80066C6C == 3 )
      {
        if ( byte_8006D2EB == *(char *)(a2 + 310) )
        {
          *(_WORD *)(v3 + 494) = *(_WORD *)(v3 + 362);
          *(_WORD *)(v5 + 494) = *(_WORD *)(v5 + 362);
        }
        if ( *(__int16 *)(v3 + 494) < 0 )
          *(_WORD *)(v3 + 494) = 0;
      }
    }
    else
    {
      if ( byte_80066C6C == 3 && byte_8006D2EB == *(char *)(a2 + 310) )
      {
        result = sub_8003D3C0((int)v18);
        *(_WORD *)(v5 + 362) -= result;
        return result;
      }
      v12 = sub_8003D3C0(dword_800CD24C);
      v13 = v18;
      *(_WORD *)(v3 + 362) -= v12;
      *(_WORD *)(v5 + 362) -= sub_8003D3C0((int)v13);
      if ( *(__int16 *)(v3 + 362) < 0 && (byte_80066C6C == 3 || *(_BYTE *)(a1 + 346) != 0) )
        *(_WORD *)(v3 + 362) = 0;
    }
    v16 = 228 * *(char *)(a1 + 310);
    if ( BYTE2(dword_800CDD50[v16 + 132]) != 0 && BYTE2(dword_800CDD50[v16 + 126]) == 8
      || byte_800CD268[v16 * 4 + 530] != 0 && byte_800CD268[v16 * 4 + 506] == 8 )
    {
      sub_800BC608((int)&dword_800CDD50[228 * *(char *)(a1 + 310)]);
    }
    if ( *(_BYTE *)(a1 + 26) == 2 )
    {
      sub_800BC654(v3, 26);
      sub_800BC654(v3, 37);
      sub_800BC654(v3, 38);
    }
    v17 = sub_8003D3C0(dword_800CD24C);
    return sub_800BC51C(v3, v17);
  }
  return result;
}

