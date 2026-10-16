// sub_800FB808
void __fastcall sub_800FB808(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int v4; // $a0
  char v5; // $v0
  char v6; // $v1
  int v7; // $a0
  __int16 v8; // $v0
  int v9; // $v0
  char v10; // $v0
  int *v11; // $v0
  int v12; // $v0
  int v13; // $v1
  int v14; // $v1
  int v15; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = a1 + 396;
  switch ( v2 )
  {
    case 0:
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      v5 = *(_BYTE *)(a1 + 8);
      v6 = *(_BYTE *)(a1 + 186);
      v7 = *(unsigned __int8 *)(a1 + 9);
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 263) = 32;
      *(_BYTE *)(a1 + 8) = v5 + 1;
      *(_BYTE *)(a1 + 176) = v6;
      if ( v7 != 0 )
        *(_BYTE *)(v3 + 263) = 32;
      v8 = 3;
      if ( *(_WORD *)(a1 + 110) == 35 )
        v8 = *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 12) = v8;
      sub_800268BC(a1, *((_DWORD *)&off_80102F14 + 2 * *(__int16 *)(a1 + 12) + *(unsigned __int8 *)(a1 + 9)));
      sub_80024104(a1, 281);
      break;
    case 1:
      sub_80026A04(a1);
      v9 = *(unsigned __int8 *)(a1 + 9);
      *(_BYTE *)(a1 + 263) = 32;
      if ( v9 != 0 )
        *(_BYTE *)(v3 + 263) = 32;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v10 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 77) = 0;
        *(_WORD *)(a1 + 14) = 4;
        *(_BYTE *)(a1 + 8) = v10 + 1;
        sub_800BB530(v3, 1u);
        v11 = &dword_800FFCCC[*(__int16 *)(a1 + 12)];
        sub_800BC074(a1, *(__int16 *)v11, *((_WORD *)v11 + 1));
      }
      break;
    case 2:
      v12 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v12;
      if ( v12 << 16 == 0 )
      {
        sub_800FDC38(a1, *(unsigned __int8 *)(a1 + 12), *(unsigned __int8 *)(a1 + 518));
        if ( *(_WORD *)(a1 + 110) == 35 )
        {
          *(_BYTE *)(a1 + 8) = 32;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 16;
          *(_DWORD *)(a1 + 112) = word_800FFCDC << 8;
          *(_DWORD *)(a1 + 120) = word_800FFCDE << 8;
          *(_DWORD *)(a1 + 116) = word_800FFCE0 << 8;
          v13 = *(unsigned __int8 *)(a1 + 11);
          *(_DWORD *)(a1 + 124) = word_800FFCE2 << 8;
          if ( v13 != 0 )
          {
            v14 = -*(_DWORD *)(a1 + 120);
            *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
            *(_DWORD *)(a1 + 120) = v14;
          }
        }
      }
      break;
    case 16:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      if ( sub_800B2738(a1) )
      {
        *(_BYTE *)(a1 + 8) = 48;
        *(_DWORD *)(a1 + 108) = 2293760;
        v15 = *(__int16 *)(a1 + 12);
        *(_BYTE *)(a1 + 543) = 2;
        goto LABEL_20;
      }
      break;
    case 32:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        v15 = *(__int16 *)(a1 + 12);
        *(_BYTE *)(a1 + 8) = 48;
LABEL_20:
        sub_800268BC(a1, *((_DWORD *)&off_80102F14 + 2 * v15 + *(unsigned __int8 *)(a1 + 9) + 1));
      }
      break;
    case 48:
      if ( *(_BYTE *)(v4 + 16) == 0 )
        ++*(_BYTE *)(a1 + 8);
      break;
    case 49:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        if ( *(_BYTE *)(a1 + 9) != 0 )
        {
          ++*(_BYTE *)(a1 + 8);
          sub_80024104(a1, 109);
          sub_800FCF28(a1, 5);
        }
        else
        {
          sub_800C1F38(a1);
        }
      }
      break;
    case 50:
      if ( sub_800FCF54(a1) != 0 )
        sub_800FCFA8(a1);
      break;
    default:
      return;
  }
}

