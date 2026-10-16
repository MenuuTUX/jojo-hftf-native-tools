// sub_800B1D08
BOOL __fastcall sub_800B1D08(int a1, int a2, int a3, __int16 a4)
{
  int v5; // $a2
  int v7; // $a1
  __int16 v9; // $t0
  __int16 v10; // $t1
  unsigned __int16 *v11; // $a2
  int v12; // $a3
  int v13; // $a2
  __int16 *v14; // $a0
  __int16 v15; // $a1
  __int16 v16; // $a0
  __int16 v17; // $a3
  __int16 v18; // $t0
  __int16 v19; // $t1

  v5 = a3 << 16;
  if ( v5 >> 16 == 0 )
    return false;
  v7 = a4;
  if ( a4 == 0 )
    return false;
  v9 = *(_WORD *)(a1 + 106);
  v10 = *(_WORD *)(a2 + 106);
  v11 = (unsigned __int16 *)((char *)*(&off_800CAFB0 + *(char *)(a1 + 310)) + 8 * (v5 >> 16));
  v12 = v11[1];
  v13 = *v11;
  v14 = (__int16 *)((char *)*(&off_800CAFB0 + *(char *)(a2 + 310)) + 8 * v7);
  v15 = *v14;
  v16 = v14[1];
  if ( v12 < -v13 )
    v12 = -v13;
  if ( (*(_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312) + 4) & 0x80) != 0 )
    v17 = v12 + 96;
  else
    v17 = v12 + 53;
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v18 = v9 + 49 + ~(_WORD)v13 - v17;
  else
    v18 = v9 + v13 - 48;
  if ( *(_BYTE *)(a2 + 11) != 0 )
    v19 = v10 - (v16 + v15);
  else
    v19 = v10 + v15;
  return (unsigned __int16)(v17 + v16) >= (unsigned int)(unsigned __int16)(v19 - v18 + v16);
}

