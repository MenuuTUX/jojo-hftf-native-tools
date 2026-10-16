// sub_800CA2FC
int __fastcall sub_800CA2FC(int a1)
{
  int result; // $v0
  unsigned __int8 *v3; // $s2
  int v4; // $v1
  int v5; // $v0
  unsigned __int16 i; // $s0
  int v7; // $a0
  char v8; // $v1
  __int16 v9; // $v0
  __int16 v10; // $v1
  int v11; // $v0

  result = sub_800BB784(*(_DWORD *)(a1 + 128));
  if ( result == 0 )
  {
    v3 = (unsigned __int8 *)dword_800CC490 + 6 * (*(__int16 *)(a1 + 12) >> 1);
    *(_WORD *)(a1 + 238) = *v3;
    v4 = *(unsigned __int16 *)(a1 + 238);
    *(_WORD *)(a1 + 240) = *v3;
    if ( v4 == 255 )
    {
      v5 = *(unsigned __int8 *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
      result = v5 + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
    else
    {
      if ( *(_WORD *)(a1 + 12) == 4 )
      {
        for ( i = 0; i < 0xAu; ++i )
        {
          v7 = sub_80025548(6u, 3, 1);
          if ( v7 != 0 )
          {
            *(_BYTE *)(v7 + 50) = 24;
            v8 = *(_BYTE *)(a1 + 19);
            *(_WORD *)(v7 + 30) = 396;
            *(_BYTE *)(v7 + 29) = 1;
            *(_BYTE *)(v7 + 19) = v8;
            *(_DWORD *)(v7 + 128) = *(_DWORD *)(a1 + 128);
            v9 = *(_WORD *)(a1 + 114);
            *(_BYTE *)(v7 + 184) = 0;
            *(_WORD *)(v7 + 106) = v9;
            *(_BYTE *)(v7 + 24) = *(_BYTE *)(a1 + 4);
            LOBYTE(v9) = *(_BYTE *)(a1 + 11);
            *(_BYTE *)(v7 + 4) = i;
            *(_BYTE *)(v7 + 11) = v9;
          }
        }
      }
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v10 = *(_WORD *)(a1 + 114) - *((_WORD *)v3 + 1);
      else
        v10 = *(_WORD *)(a1 + 114) + *((_WORD *)v3 + 1);
      v11 = *(unsigned __int8 *)(a1 + 4);
      *(_WORD *)(a1 + 106) = v10;
      if ( v11 != 0 )
        *(_WORD *)(a1 + 250) = *((_WORD *)v3 + 2);
      result = *(unsigned __int16 *)(a1 + 12) + 1;
      *(_WORD *)(a1 + 12) = result;
    }
  }
  return result;
}

