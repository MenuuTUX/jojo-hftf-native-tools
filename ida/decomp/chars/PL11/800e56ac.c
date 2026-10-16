// sub_800E56AC
void __fastcall sub_800E56AC(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12)
{
  int v12; // $s1
  char v13; // $s2
  int v14; // $s3
  int v15; // $s4
  char v16; // $v0
  int v17; // $s0
  char v18; // $v1

  if ( v14 == 3 )
  {
    v16 = *(_BYTE *)(v12 + 8);
    *(_BYTE *)(v12 + 543) = v13;
    *(_BYTE *)(v12 + 8) = v16 + 1;
    sub_800BC384(v12, 16);
    if ( *(_BYTE *)(v12 + 354) != 0 )
    {
      v17 = *(_DWORD *)(v12 + 348);
      *(_BYTE *)(v17 + 6) = v13;
      *(_WORD *)(v17 + 7) = 22;
      v18 = *(_BYTE *)(v15 + 11);
      *(_BYTE *)(v17 + 329) = 3;
      *(_BYTE *)(v17 + 330) = 4;
      *(_BYTE *)(v17 + 355) = 0;
      *(_BYTE *)(v17 + 262) = v18;
      *(_BYTE *)(v12 + 354) = 0;
      *(_BYTE *)(v15 + 354) = 0;
    }
  }
  __asm { jr      $ra }
}

