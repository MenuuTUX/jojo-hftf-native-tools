// sub_800FC2C8
void __fastcall sub_800FC2C8(int a1, int a2)
{
  int v4; // $s2
  int *v5; // $s1
  int *v6; // $s0
  int v7; // $v0
  int v8; // $a0
  int v9; // $v0
  char v10; // $v1
  int v11; // $v1

  v4 = 0;
  if ( a2 > 0 )
  {
    v5 = dword_800FE060;
    v6 = dword_800FE110;
    do
    {
      v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 1, v4);
      v8 = v7;
      if ( v7 == 0 )
        break;
      *(_DWORD *)(v7 + 128) = a1;
      *(_BYTE *)(v7 + 4) = 0;
      *(_BYTE *)(v7 + 5) = 0;
      *(_BYTE *)(v7 + 6) = 0;
      *(_WORD *)(v7 + 14) = 1;
      *(_BYTE *)(v7 + 11) = *(_BYTE *)(a1 + 11);
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        *(_WORD *)(v7 + 106) = *(_WORD *)(a1 + 106) - *(char *)v6;
        v9 = *v5;
      }
      else
      {
        *(_WORD *)(v7 + 106) = *(_WORD *)(a1 + 106) + *(char *)v6;
        v9 = -*v5;
      }
      *(_DWORD *)(v8 + 112) = v9;
      v10 = *((_BYTE *)v6 + 1);
      v6 = (int *)((char *)v6 + 2);
      ++v4;
      *(_WORD *)(v8 + 110) = *(_WORD *)(a1 + 110) + v10;
      v11 = v5[1];
      v5 += 2;
      *(_WORD *)(v8 + 12) = 90;
      *(_DWORD *)(v8 + 116) = v11;
    }
    while ( v4 < a2 );
  }
}

