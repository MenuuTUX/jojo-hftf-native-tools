// sub_800A57F0
void __fastcall sub_800A57F0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v9; // $v0
  char v10; // $s0
  int v11; // $s1
  char v12; // $s2
  int v13; // $s3
  int v14; // $a0
  char v15; // $v0
  char v16; // $v0
  int v17; // $a0
  char v18; // $v0
  char v19; // $v0

  v13 = a2 + 32736;
  if ( *(_BYTE *)(260 * v9 + a1 + 1072) != 0 )
  {
    v14 = sub_80025548(0, 24, 2);
    *(_BYTE *)(v14 + 4) = v10;
    *(_BYTE *)(v14 + 8) = 0;
    v15 = *(_BYTE *)(v11 + 32748);
    *(_WORD *)(v14 + 16) = 31;
    *(_BYTE *)(v14 + 10) = 0;
    *(_DWORD *)(v14 + 128) = v13;
    *(_BYTE *)(v14 + 9) = v15;
    v16 = 10;
    if ( v12 == 0 )
      v16 = 8;
    *(_BYTE *)(v14 + 50) = v16;
  }
  else
  {
    v17 = sub_80025548(0, 24, 2);
    *(_BYTE *)(v17 + 4) = v10;
    *(_BYTE *)(v17 + 8) = 0;
    v18 = *(_BYTE *)(v11 + 32748);
    *(_WORD *)(v17 + 16) = 35;
    *(_BYTE *)(v17 + 10) = 0;
    *(_DWORD *)(v17 + 128) = v13;
    *(_BYTE *)(v17 + 9) = v18;
    v19 = 10;
    if ( v12 == 0 )
      v19 = 8;
    *(_BYTE *)(v17 + 50) = v19;
  }
  sub_800A58D0();
  __asm { jr      $ra }
}

