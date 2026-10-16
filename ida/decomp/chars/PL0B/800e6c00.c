// sub_800E6C00
void __fastcall sub_800E6C00(int a1, int a2)
{
  int v4; // $s1
  int *v5; // $s0
  int v6; // $v0
  int v7; // $a0
  int v8; // $v0
  __int16 v9; // $v1
  int v10; // $v1

  v4 = 0;
  if ( a2 > 0 )
  {
    v5 = dword_800E8934;
    do
    {
      v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 1, v4);
      v7 = v6;
      if ( v6 == 0 )
        break;
      *(_BYTE *)(v6 + 4) = 1;
      *(_DWORD *)(v6 + 128) = a1;
      *(_BYTE *)(v6 + 5) = 0;
      *(_BYTE *)(v6 + 6) = 0;
      *(_WORD *)(v6 + 14) = 1;
      *(_BYTE *)(v6 + 11) = *(_BYTE *)(a1 + 11);
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        *(_WORD *)(v6 + 106) = *(_WORD *)(a1 + 106) - *(char *)v5;
        v8 = dword_800E88E0;
      }
      else
      {
        *(_WORD *)(v6 + 106) = *(_WORD *)(a1 + 106) + *(char *)v5;
        v8 = -dword_800E88E0;
      }
      *(_DWORD *)(v7 + 112) = v8;
      v9 = *((unsigned __int8 *)v5 + 1);
      v5 = (int *)((char *)v5 + 2);
      ++v4;
      *(_WORD *)(v7 + 110) = *(_WORD *)(a1 + 110) + v9;
      v10 = dword_800E88E4;
      *(_WORD *)(v7 + 12) = 90;
      *(_DWORD *)(v7 + 116) = v10;
    }
    while ( v4 < a2 );
  }
}

