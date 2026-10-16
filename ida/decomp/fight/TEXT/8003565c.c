// sub_8003565C
int __fastcall sub_8003565C(int a1)
{
  int result; // $v0
  int *v3; // $a2
  int v4; // $a3
  int *v5; // $v1
  char *v6; // $a1
  char *v7; // $a0
  char v8; // $v0
  int v9; // $v0
  int *v10; // $v1

  result = -2147024896;
  if ( *(_BYTE *)(a1 + 8) != 5 )
  {
    v3 = dword_800734B4;
    v4 = 3;
    v5 = dword_800734C0;
    if ( *(unsigned __int8 *)(a1 + 8) <= 3u )
    {
      v6 = byte_800734C9;
      v7 = &algn_800734BC[1];
      do
      {
        *(v6 - 1) = *(v7 - 1);
        *(v6 - 5) = *(v7 - 5);
        *(v6 - 4) = *(v7 - 4);
        *(v6 - 3) = *(v7 - 3);
        --v4;
        *(v6 - 2) = *(v7 - 2);
        v8 = *v7;
        v7 -= 12;
        *v6 = v8;
        v9 = *v3;
        v3 -= 3;
        v6 -= 12;
        *v5 = v9;
        v5 -= 3;
      }
      while ( v4 >= *(unsigned __int8 *)(a1 + 8) );
    }
    v10 = &dword_80073490[3 * *(unsigned __int8 *)(a1 + 8)];
    *((_BYTE *)v10 + 8) = *(_BYTE *)(a1 + 9);
    *((_BYTE *)v10 + 4) = *(_BYTE *)(a1 + 11);
    *((_BYTE *)v10 + 5) = *(_BYTE *)(a1 + 12);
    *((_BYTE *)v10 + 6) = *(_BYTE *)(a1 + 13);
    *((_BYTE *)v10 + 7) = *(_BYTE *)(a1 + 14);
    *((_BYTE *)v10 + 9) = *(_BYTE *)(a1 + 10);
    result = *(_DWORD *)a1;
    *v10 = *(_DWORD *)a1;
  }
  return result;
}

