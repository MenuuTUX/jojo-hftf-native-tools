// sub_800FA8E4
void __fastcall sub_800FA8E4(int a1, int a2, int a3, int a4)
{
  int v5; // $v1
  int v6; // $a0
  int v7; // $a1
  unsigned __int16 *v8; // $s1
  int *v9; // $a1
  char v10; // $a0
  char v11; // $v0
  int v12; // $v0
  int v13; // $v0
  int v14; // $v1
  int v15; // $v1
  char v16; // $v0
  unsigned __int16 v17; // $v1
  __int16 v18; // $v0
  int v19; // $v1
  int v20; // $v1
  int v21; // $v0
  char v22; // $v0

  v5 = *(unsigned __int8 *)(a1 + 7);
  v6 = *(_DWORD *)(a1 + 368);
  v7 = *(_DWORD *)(a1 + 380);
  v8 = (unsigned __int16 *)(a1 + 396);
  switch ( v5 )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_800FB4D0(a1, v7);
      *v8 = 0;
      *(_WORD *)(a1 + 12) = 4;
      *(_WORD *)(a1 + 14) = 0;
      v9 = (int *)off_8010147C;
      goto LABEL_22;
    case 1:
      if ( *(_BYTE *)(a1 + 77) == 0 )
        goto LABEL_23;
      v10 = *(_BYTE *)(a1 + 310);
      v11 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 7) = v11 + 1;
      v12 = sub_80025548(v10 + 4, 0, 3);
      if ( v12 != 0 )
      {
        *(_DWORD *)(v12 + 128) = a1;
        *(_WORD *)(v12 + 12) = *(char *)(a1 + 78);
      }
      sub_80024104(a1, 289);
      *(_DWORD *)(a1 + 112) = dword_800FD380[0];
      v13 = dword_800FD384;
      v14 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 120) = v13;
      if ( v14 != 0 )
      {
        v15 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 120) = v15;
      }
      sub_800BC074(a1, 59, 74);
      sub_800BB530(a1, 1u);
      return;
    case 2:
      if ( *v8 >= 0x1E1u )
      {
        *(_BYTE *)(a1 + 604) = 60;
        v16 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 603) = 4;
        *(_BYTE *)(a1 + 7) = v16 + 1;
      }
      goto LABEL_11;
    case 3:
LABEL_11:
      if ( (*(_WORD *)(a1 + 470) & 0x40) != 0 )
      {
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)a1 = 0;
        *(_BYTE *)(a1 + 517) = 0;
        *(_BYTE *)(v6 + 517) = 0;
        *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
      }
      else
      {
        v17 = *v8 + 1;
        *v8 = v17;
        if ( v17 < 0x12Cu && (v17 & 7) == 7 )
          sub_80029714((unsigned __int8 *)a1, 0xDu, 6);
        if ( (*(_WORD *)(a1 + 460) & 0xB0) != 0 && *v8 < 0x1FFu )
        {
LABEL_23:
          sub_80026A04(a1);
        }
        else
        {
          *(_BYTE *)(a1 + 7) = 4;
          sub_80029714((unsigned __int8 *)a1, 0, 1);
          sub_80024104(a1, 278);
          if ( *v8 >= 0x1E0u )
          {
            *(_BYTE *)(a1 + 519) = 3;
            *(_WORD *)(a1 + 14) = 1;
          }
          else
          {
            *(_BYTE *)(a1 + 519) = 2;
          }
          sub_800BB2A4(a1, *((_BYTE *)&dword_800FD60C + *(unsigned __int8 *)(a1 + 519)));
          sub_800BB30C(a1);
          v9 = (int *)off_80101480;
LABEL_22:
          sub_800268BC(a1, (int)v9);
        }
      }
      return;
    case 4:
      v18 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v18;
      if ( v18 < 0 || sub_800FB4F4(a1, v7, 80, a4) != 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        *(_DWORD *)(a1 + 112) = dword_800FD3A4;
        v19 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 120) = dword_800FD3A8;
        if ( v19 != 0 )
        {
          v20 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v20;
        }
        sub_80024104(a1, 290);
        sub_800268BC(a1, off_80101484);
        v21 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 2);
        if ( v21 != 0 )
          *(_DWORD *)(v21 + 128) = a1;
      }
      goto LABEL_32;
    case 5:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v22 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v22 + 1;
      }
LABEL_32:
      sub_800BB648((_DWORD *)a1);
      sub_80026A04(a1);
      if ( *(_WORD *)(a1 + 14) != 0 )
        *(_BYTE *)(a1 + 316) = 0;
      break;
    case 6:
      sub_800FB51C(a1);
      break;
    case 7:
      sub_800FB56C(a1);
      break;
    default:
      return;
  }
}

