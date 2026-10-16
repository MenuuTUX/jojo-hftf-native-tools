// sub_800FC538
void __fastcall sub_800FC538(int a1, int a2, unsigned __int8 a3)
{
  int v5; // $s2
  int v6; // $s1
  int *v7; // $s4
  int *v8; // $s0
  int v9; // $v0
  int v10; // $a0
  __int16 v11; // $v0
  int v12; // $v0
  char v13; // $v1
  int v14; // $v1

  v5 = 0;
  if ( a2 > 0 )
  {
    v6 = a3;
    v7 = &dword_800FE0F8[2 * a3];
    v8 = dword_800FE154;
    do
    {
      v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 1, v5);
      v10 = v9;
      if ( v9 == 0 )
        return;
      *(_DWORD *)(v9 + 128) = a1;
      *(_BYTE *)(v9 + 4) = 2;
      *(_BYTE *)(v9 + 5) = 0;
      *(_BYTE *)(v9 + 6) = 0;
      *(_BYTE *)(v9 + 11) = *(_BYTE *)(a1 + 11);
      if ( v6 == 1 )
      {
        v11 = 3;
      }
      else if ( v6 >= 2 )
      {
        v11 = 5;
        if ( v6 != 2 )
          goto LABEL_11;
      }
      else
      {
        v11 = 7;
      }
      *(_WORD *)(v10 + 14) = v11;
LABEL_11:
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        *(_WORD *)(v10 + 106) = *(_WORD *)(a1 + 106) - *(char *)v8;
        v12 = *v7;
      }
      else
      {
        *(_WORD *)(v10 + 106) = *(_WORD *)(a1 + 106) + *(char *)v8;
        v12 = -*v7;
      }
      *(_DWORD *)(v10 + 112) = v12;
      v13 = *((_BYTE *)v8 + 1);
      v8 = (int *)((char *)v8 + 2);
      ++v5;
      *(_WORD *)(v10 + 110) = *(_WORD *)(a1 + 110) + v13;
      v14 = v7[1];
      *(_WORD *)(v10 + 12) = 90;
      *(_DWORD *)(v10 + 116) = v14;
    }
    while ( v5 < a2 );
  }
}

