// sub_800E53D8
void __fastcall sub_800E53D8(int a1)
{
  int v2; // $v1
  int v3; // $a0
  char v4; // $v0
  char v5; // $v1
  int v6; // $a0
  int *v7; // $v0
  int *v8; // $a0
  int v9; // $v0
  int v10; // $v1
  int v11; // $a0
  int v12; // $a1
  int v13; // $v0
  int v14; // $a0
  int v15; // $a1
  bool v16; // dc
  int v17; // $a0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 128);
  switch ( v2 )
  {
    case 0:
      v4 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 50) = 43;
      *(_BYTE *)(a1 + 7) = v4 + 1;
      if ( *(_BYTE *)(v3 + 11) == 0 )
        *(_BYTE *)(a1 + 4) = 1 - *(_BYTE *)(a1 + 4);
      if ( *(_BYTE *)(a1 + 4) != 0 )
        *(_WORD *)(a1 + 14) = 2;
      else
        *(_WORD *)(a1 + 14) = 0;
      sub_800258F0(a1, 2u);
      *(_BYTE *)(a1 + 138) = 1;
      *(_BYTE *)(a1 + 140) = 0;
      goto LABEL_8;
    case 1:
LABEL_8:
      v5 = *(_BYTE *)(a1 + 7);
      v6 = *(__int16 *)(a1 + 14);
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 238) = 16;
      *(_WORD *)(a1 + 240) = 16;
      *(_BYTE *)(a1 + 50) = 43;
      *(_DWORD *)(a1 + 104) = 0;
      *(_DWORD *)(a1 + 108) = 0;
      *(_BYTE *)(a1 + 7) = v5 + 1;
      v7 = &dword_800E671C[v6];
      *(_WORD *)(a1 + 106) = *(_WORD *)v7;
      *(_WORD *)(a1 + 110) = *((_WORD *)v7 + 1);
      v8 = &dword_800E6728[4 * v6];
      *(_DWORD *)(a1 + 112) = *v8 << 8;
      *(_DWORD *)(a1 + 120) = v8[1] << 8;
      *(_DWORD *)(a1 + 116) = v8[2] << 8;
      *(_DWORD *)(a1 + 124) = v8[3] << 8;
      *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800E6718[*(unsigned __int8 *)(a1 + 140)];
      sub_800268BC(a1, off_800E8220);
      sub_800BB2A4(a1, 29);
      break;
    case 2:
      v9 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 12) = --v9;
      if ( v9 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 141) = 18;
        sub_8002B450(3, 3);
        sub_80024104(a1, 290);
        sub_8002425C(a1, 288);
      }
      break;
    case 3:
      v10 = *(_DWORD *)(a1 + 108);
      v11 = *(_DWORD *)(a1 + 116);
      v12 = *(_DWORD *)(a1 + 112);
      *(_BYTE *)(a1 + 1) = 1;
      v13 = v11;
      *(_DWORD *)(a1 + 108) = v10 + v11;
      v14 = *(_DWORD *)(a1 + 120);
      v15 = v12 + v14;
      *(_DWORD *)(a1 + 116) = v13 + *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 112) = v15;
      v16 = v14 >= 0;
      v17 = dword_800E6758 << 8;
      if ( !v16 && v15 < -256 * dword_800E6758 )
      {
        *(_DWORD *)(a1 + 112) = -256 * dword_800E6758;
        *(_DWORD *)(a1 + 120) = 0;
      }
      if ( *(int *)(a1 + 120) > 0 && v17 < *(_DWORD *)(a1 + 112) )
      {
        *(_DWORD *)(a1 + 112) = v17;
        *(_DWORD *)(a1 + 120) = 0;
      }
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      if ( *(_BYTE *)(a1 + 141) == 0 )
        JUMPOUT(0x800E56CC);
      --*(_BYTE *)(a1 + 141);
      sub_800E56A8(v17);
      break;
    case 4:
      sub_800E4224(a1);
      break;
    default:
      return;
  }
}

