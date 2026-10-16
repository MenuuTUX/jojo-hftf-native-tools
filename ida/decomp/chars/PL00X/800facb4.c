// sub_800FACB4
void __fastcall sub_800FACB4(int a1, int a2, int a3, int a4)
{
  int v5; // $s3
  int v6; // $a1
  unsigned __int16 *v7; // $s1
  char v8; // $v0
  char v9; // $a0
  char v10; // $v0
  int v11; // $v0
  int v12; // $v0
  int v13; // $v1
  int v14; // $v1
  char v15; // $v0
  unsigned __int16 v16; // $v1
  int v17; // $v1
  int v18; // $v1
  int v19; // $v0
  char v20; // $v0
  char v21; // $v0

  v5 = *(_DWORD *)(a1 + 368);
  v6 = *(_DWORD *)(a1 + 380);
  v7 = (unsigned __int16 *)(a1 + 396);
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_800FB4D0(a1, v6);
      *(_BYTE *)(a1 + 263) = 60;
      *v7 = 0;
      v8 = *((_BYTE *)dword_800FD614 + *(unsigned __int8 *)(a1 + 519));
      *(_WORD *)(a1 + 14) = 0;
      *(_WORD *)(a1 + 12) = v8;
      sub_800268BC(a1, (int)off_80101414);
      return;
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v9 = *(_BYTE *)(a1 + 310);
        v10 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v10 + 1;
        v11 = sub_80025548(v9 + 4, 0, 3);
        if ( v11 != 0 )
        {
          *(_DWORD *)(v11 + 128) = a1;
          *(_WORD *)(v11 + 12) = *(char *)(a1 + 78);
        }
        sub_80024104(a1, 289);
        *(_DWORD *)(a1 + 112) = dword_800FD380[0];
        v12 = dword_800FD384;
        v13 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 120) = v12;
        if ( v13 != 0 )
        {
          v14 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v14;
        }
        sub_800BC074(a1, 59, 74);
        sub_800BB530(a1, 1u);
      }
      goto LABEL_33;
    case 2:
      if ( *v7 >= 0x79u )
      {
        *(_BYTE *)(a1 + 604) = 60;
        v15 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 603) = 4;
        *(_BYTE *)(a1 + 7) = v15 + 1;
      }
      goto LABEL_11;
    case 3:
LABEL_11:
      if ( (*(_WORD *)(a1 + 470) & 0x40) != 0 )
        goto LABEL_32;
      v16 = *v7 + 1;
      *v7 = v16;
      if ( v16 < 0x12Cu && (v16 & 7) == 7 )
        sub_80029714((unsigned __int8 *)a1, 0xDu, 6);
      sub_800FAEA8();
      return;
    case 4:
      --*(_WORD *)(a1 + 12);
      if ( *(char *)(a1 + 12) < 0 || sub_800FB4F4(a1, v6, 80, a4) != 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        *(_DWORD *)(a1 + 112) = dword_800FD3A4;
        v17 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 120) = dword_800FD3A8;
        if ( v17 != 0 )
        {
          v18 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v18;
        }
        v19 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 2);
        if ( v19 != 0 )
          *(_DWORD *)(v19 + 128) = a1;
        sub_80024104(a1, 290);
        sub_800268BC(a1, off_8010141C);
      }
      goto LABEL_23;
    case 5:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v20 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v20 + 1;
      }
LABEL_23:
      sub_800BB648((_DWORD *)a1);
      goto LABEL_28;
    case 6:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v21 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v21 + 1;
        *(_BYTE *)(v5 + 543) = 1;
      }
LABEL_28:
      sub_80026A04(a1);
      if ( *(_WORD *)(a1 + 14) != 0 )
        *(_BYTE *)(a1 + 316) = 0;
      break;
    case 7:
      if ( sub_800B46A4(a1) == 0 )
      {
        if ( *(char *)(a1 + 77) == -1 )
LABEL_32:
          sub_800C1F38(a1);
        else
LABEL_33:
          sub_80026A04(a1);
      }
      break;
    default:
      return;
  }
}

