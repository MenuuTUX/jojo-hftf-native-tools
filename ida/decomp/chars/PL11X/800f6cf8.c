// sub_800F6CF8
int __fastcall sub_800F6CF8(int a1, unsigned __int8 a2, char a3)
{
  _BYTE *v4; // $s0
  int v6; // $v1
  int *v7; // $s1
  int result; // $v0
  char v9; // $v0
  int v10; // $v1
  __int16 v11; // $v0
  int v12; // $a0
  char v13; // $a1
  int v14; // $v0
  bool v15; // dc
  char v16; // $v0
  unsigned __int16 v17; // $v1
  char v18; // $v0
  _UNKNOWN **v19; // $a1
  char v20; // $v0
  char v21; // $v0

  v4 = (_BYTE *)(a1 + 396);
  v6 = *(unsigned __int8 *)(a1 + 405);
  v7 = &(&off_800FD828)[a2][5 * *(unsigned __int8 *)(a1 + 404)];
  if ( v6 == 1 )
  {
    *(_BYTE *)(a1 + 407) = 1;
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    v14 = (unsigned __int8)v4[12];
    v15 = v14 == 0;
    v16 = v14 - 1;
    if ( v15 )
    {
      v17 = *(_WORD *)(a1 + 238) + (unsigned __int8)v4[13];
      *(_WORD *)(a1 + 238) = v17;
      if ( (char)v4[13] <= 0 )
      {
        if ( v17 < 0x10u )
          *(_WORD *)(a1 + 238) = 16;
      }
      else if ( v17 >= 0x40u )
      {
        *(_WORD *)(a1 + 238) = 63;
      }
      *(_WORD *)(a1 + 240) = *(_WORD *)(a1 + 238);
    }
    else
    {
      v4[12] = v16;
    }
    v18 = v4[10] - 1;
    v4[10] = v18;
    v15 = v18 != 0;
    result = 0;
    if ( !v15 )
    {
      if ( *((unsigned __int8 *)v7 + 7) == 255 )
      {
        return -1;
      }
      else
      {
        sub_800FB934(a1, 10, *((unsigned __int8 *)v7 + 7));
        sub_8002B450(3, 2);
        sub_80024104(a1, 291);
        ++v4[9];
        v4[10] = *((_BYTE *)v7 + 5);
        if ( a3 != 0 )
          v19 = off_80101108[0];
        else
          v19 = (_UNKNOWN **)off_800FE398;
        sub_800268BC(a1, (int)v19);
        return 0;
      }
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 405) >= 2u )
  {
    result = 0;
    if ( v6 == 2 )
    {
      v20 = *(_BYTE *)(a1 + 406);
      *(_BYTE *)(a1 + 407) = 0;
      *(_BYTE *)(a1 + 406) = --v20;
      v15 = v20 != 0;
      result = 0;
      if ( !v15 )
      {
        v21 = *(_BYTE *)(a1 + 404);
        *(_BYTE *)(a1 + 405) = 0;
        *(_BYTE *)(a1 + 404) = v21 + 1;
        return 0;
      }
    }
  }
  else
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 405) == 0 )
    {
      v9 = *(_BYTE *)(a1 + 405);
      *(_BYTE *)(a1 + 407) = 1;
      *(_BYTE *)(a1 + 405) = v9 + 1;
      *(_BYTE *)(a1 + 406) = *((_BYTE *)v7 + 4);
      *(_BYTE *)(a1 + 408) = *((_BYTE *)v7 + 10);
      *(_BYTE *)(a1 + 409) = *((_BYTE *)v7 + 9);
      *(_WORD *)(a1 + 110) = *((_WORD *)v7 + 1) + 35;
      *(_DWORD *)(a1 + 116) = *((__int16 *)v7 + 8) << 8;
      v10 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 124) = *((__int16 *)v7 + 9) << 8;
      *(_WORD *)(a1 + 238) = *((unsigned __int8 *)v7 + 8);
      *(_WORD *)(a1 + 240) = *((unsigned __int8 *)v7 + 8);
      if ( v10 != 0 )
      {
        *(_DWORD *)(a1 + 112) = *((__int16 *)v7 + 6) << 8;
        *(_DWORD *)(a1 + 120) = *((__int16 *)v7 + 7) << 8;
        v11 = HIWORD(dword_80066CE8) + *(_WORD *)v7;
      }
      else
      {
        *(_DWORD *)(a1 + 112) = -256 * *((__int16 *)v7 + 6);
        *(_DWORD *)(a1 + 120) = -256 * *((__int16 *)v7 + 7);
        v11 = HIWORD(dword_80066CE8) - *(_WORD *)v7 + 384;
      }
      *(_WORD *)(a1 + 106) = v11;
      if ( *((unsigned __int8 *)v7 + 6) != 255 )
      {
        sub_800FB934(a1, 10, *((unsigned __int8 *)v7 + 6));
        sub_8002B450(3, 2);
        sub_80024104(a1, 291);
      }
      if ( a3 != 0 )
      {
        sub_800268BC(a1, (int)off_80101108[0]);
        v12 = a1;
        v13 = *(_BYTE *)(a1 + 519) + 95;
      }
      else
      {
        sub_800268BC(a1, (int)off_800FE398);
        v12 = a1;
        v13 = *(_BYTE *)(a1 + 519) + 92;
      }
      sub_800BB2A4(v12, v13);
      sub_80024104(a1, 290);
      return 0;
    }
  }
  return result;
}

