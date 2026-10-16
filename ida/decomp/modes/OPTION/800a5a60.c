// sub_800A5A60
void __fastcall sub_800A5A60(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v9; // $t0
  int v10; // $s0
  int v11; // $s3
  int v12; // $v0
  int v13; // $s1
  char *v14; // $s2
  char v15; // $s0
  int v16; // $t0
  __int16 v17; // $v0
  char v18; // $v0
  char v19; // $s1
  int *v20; // $s2
  char v21; // $s0
  int v22; // $t0
  __int16 v23; // $v0
  char v24; // $v0

  *(_BYTE *)(v9 + 8) = *(_BYTE *)(v11 + 8);
  *(_BYTE *)(v9 + 9) = *(_BYTE *)(v10 + 32748);
  v12 = *(__int16 *)(v10 + 32748);
  v13 = 0;
  *(_DWORD *)(v9 + 128) = v11;
  v14 = (char *)dword_800562DC + 5 * v12;
  while ( 1 )
  {
    v15 = *v14;
    v16 = sub_80025600(v11, 0, 24, 4);
    v17 = v15 - 30;
    if ( v15 == 32 )
      v17 = 0x8000;
    *(_BYTE *)(v16 + 4) = v13;
    *(_WORD *)(v16 + 16) = v17;
    ++v14;
    v18 = *(_BYTE *)(v11 + 8);
    *(_DWORD *)(v16 + 128) = v11;
    *(_BYTE *)(v16 + 8) = v18;
    ++v13;
    *(_BYTE *)(v16 + 9) = 0;
    if ( (char)v13 >= 4 )
    {
      v19 = 0;
      v20 = dword_800562F0;
      while ( 1 )
      {
        v21 = *(_BYTE *)v20;
        v22 = sub_80025600(v11, 0, 24, 4);
        *(_BYTE *)(v22 + 4) = v19 + 4;
        if ( v21 == 32 )
          v23 = 0x8000;
        else
          v23 = v21 - 30;
        *(_WORD *)(v22 + 16) = v23;
        v20 = (int *)((char *)v20 + 1);
        v24 = *(_BYTE *)(v11 + 8);
        *(_DWORD *)(v22 + 128) = v11;
        *(_BYTE *)(v22 + 8) = v24;
        ++v19;
        *(_BYTE *)(v22 + 9) = 0;
        if ( v19 >= 2 )
          __asm { jr      $ra }
      }
    }
  }
}

