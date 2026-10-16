// sub_800AB884
int __fastcall sub_800AB884(int a1, int a2, __int16 *a3)
{
  unsigned __int16 *v6; // $s1
  unsigned __int16 *v7; // $s0
  bool v8; // dc
  int result; // $v0
  int v10; // $a2
  int v11; // $a1
  int v12; // $a3
  int v13; // $t2
  int v14; // $t1
  int v15; // $t0
  int v16; // $a2
  char v17; // $t3
  int v18; // $a1
  char v19; // $a0
  int v20; // $v1
  int v21; // $a0
  BOOL v22; // $v0
  int v23; // $v1
  int v24; // $v1
  int v25; // $v0
  int v26; // $v0

  v6 = (unsigned __int16 *)((char *)*(&off_800CAFB0 + *(char *)(a1 + 310))
                          + 8
                          * *(unsigned __int16 *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 20)
                                                + 12 * *(unsigned __int16 *)(a1 + 256)
                                                + 10));
  v7 = (unsigned __int16 *)((char *)*(&off_800CAFB0 + *(char *)(a2 + 310))
                          + 8
                          * *(unsigned __int16 *)(*(_DWORD *)(*(_DWORD *)(a2 + 300) + 20)
                                                + 12 * *(unsigned __int16 *)(a2 + 256)
                                                + 10));
  if ( *(_WORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 20) + 12 * *(unsigned __int16 *)(a1 + 256) + 10) == 0
    || *(_WORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 300) + 20) + 12 * *(unsigned __int16 *)(a2 + 256) + 10) == 0
    || sub_800ABB0C(a1, 1) == 0 )
  {
    return 0;
  }
  v8 = sub_800ABB0C(a2, 1) == 0;
  result = 0;
  if ( !v8 )
  {
    result = 0;
    if ( v7[3] + v6[3] >= (unsigned __int16)(*(_WORD *)(a2 + 110) + v7[2] - (*(_WORD *)(a1 + 110) + v6[2]) + v7[3]) )
    {
      v10 = *(unsigned __int16 *)(a1 + 106);
      v11 = *(unsigned __int16 *)(a2 + 106);
      v12 = v7[1];
      v13 = *v6;
      v14 = *v7;
      v15 = v6[1];
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        v16 = v10 - (v15 + v13);
        v17 = 2;
      }
      else
      {
        v16 = v10 + v13;
        v17 = 1;
      }
      if ( *(_BYTE *)(a2 + 11) != 0 )
      {
        v18 = v11 - (v12 + v14);
        v19 = 2;
      }
      else
      {
        v18 = v11 + v14;
        v19 = 1;
      }
      if ( v12 + v15 < (unsigned __int16)(v12 + v18 - v16) )
        return 0;
      *(_BYTE *)(a1 + 595) = v17;
      v20 = *(__int16 *)(a2 + 106);
      *(_BYTE *)(a2 + 595) = v19;
      v21 = *(unsigned __int16 *)(a2 + 106);
      v22 = *(__int16 *)(a1 + 106) < v20;
      v23 = *(unsigned __int16 *)(a1 + 106);
      if ( v22 )
      {
        v16 = v23 - v13;
        if ( *(_BYTE *)(a1 + 11) == 0 )
          v16 = v15 + v23 + v13 + 1;
      }
      else
      {
        v18 = v21 - v14;
        if ( *(_BYTE *)(a2 + 11) == 0 )
          v18 = v12 + v21 + v14 + 1;
      }
      *a3 = v18 - v16;
      if ( ((v18 - v16) & 0x8000) != 0 )
        *a3 = v16 - v18;
      v24 = *(__int16 *)(a2 + 106);
      v25 = *(__int16 *)(a1 + 106);
      v8 = v24 != v25;
      v26 = v25 < v24;
      if ( !v8 )
        v26 = *(unsigned __int8 *)(a1 + 11);
      v8 = v26 == 0;
      result = 1;
      if ( !v8 )
      {
        *a3 = -*a3;
        result = 1;
      }
      *(_DWORD *)(a1 + 104) += *a3 << 15;
      *(_DWORD *)(a2 + 104) -= *a3 << 15;
    }
  }
  return result;
}

