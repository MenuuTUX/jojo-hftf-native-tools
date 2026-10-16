// sub_800AAE9C
void __fastcall sub_800AAE9C(int a1, int a2, __int16 a3, __int16 a4, __int16 *a5)
{
  int v6; // $t1
  int v7; // $t0
  int v8; // $a3
  unsigned __int16 *v9; // $t4
  int v10; // $t2
  unsigned __int16 *v11; // $t3
  int v12; // $a0
  int v13; // $t1
  int v14; // $t0
  int v15; // $a3
  unsigned __int16 v16; // $a2
  unsigned __int16 v17; // $a0
  unsigned __int16 v18; // $t1
  __int16 v19; // $v0
  unsigned __int16 v20; // $t0
  unsigned __int16 v21; // $a2
  unsigned __int16 v22; // $a0
  __int16 v23; // $v0
  __int16 v24; // $v0

  *a5 = 0;
  if ( a3 != 0 )
  {
    v6 = a4;
    if ( a4 != 0 )
    {
      v7 = *(unsigned __int16 *)(a1 + 106);
      v8 = *(unsigned __int16 *)(a2 + 106);
      v9 = (unsigned __int16 *)((char *)*(&off_800CAFB0 + *(char *)(a1 + 310)) + 8 * a3);
      v10 = v9[1];
      v11 = (unsigned __int16 *)((char *)*(&off_800CAFB0 + *(char *)(a2 + 310)) + 8 * v6);
      v12 = *v11;
      v13 = v11[1];
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v14 = v7 + ~*v9 - v10;
      else
        v14 = v7 + *v9;
      if ( *(_BYTE *)(a2 + 11) != 0 )
        v15 = v8 + ~v12 - v13;
      else
        v15 = v8 + v12;
      v16 = v14 + v10;
      v17 = v15 + v13;
      v18 = v15 + v13;
      if ( v14 << 16 < v15 << 16 )
        LOWORD(v14) = v15;
      v19 = v16 - v14;
      if ( v18 < (unsigned int)v16 )
      {
        v16 = v17;
        v19 = v17 - v14;
      }
      a5[1] = v14;
      a5[2] = v16;
      *a5 = v19;
      v20 = *(_WORD *)(a1 + 110) + v9[2];
      v21 = v9[3] + v20;
      v22 = *(_WORD *)(a2 + 110) + v11[2];
      if ( v20 < (unsigned int)v22 )
        v20 = *(_WORD *)(a2 + 110) + v11[2];
      if ( (unsigned __int16)(v22 + v11[3]) < (unsigned int)v21 )
        v21 = v22 + v11[3];
      v23 = *a5;
      a5[3] = v20;
      a5[4] = v21;
      v24 = v23 + v21 - v20;
      *a5 = v24;
      if ( v24 == 0 )
        *a5 = 1;
    }
  }
}

