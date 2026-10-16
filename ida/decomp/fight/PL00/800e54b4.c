// sub_800E54B4
void __fastcall sub_800E54B4(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v10; // $a1
  unsigned __int16 *v11; // $s1
  char v12; // $v0
  char v13; // $a0
  char v14; // $v0
  int v15; // $v0
  int v16; // $v0
  int v17; // $v1
  int v18; // $v1
  char v19; // $v0
  unsigned __int16 v20; // $v1

  v10 = *(_DWORD *)(a1 + 380);
  v11 = (unsigned __int16 *)(a1 + 396);
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_800E5CD0(a1);
      *(_BYTE *)(a1 + 263) = 60;
      *v11 = 0;
      v12 = *((_BYTE *)dword_800E7E14 + *(unsigned __int8 *)(a1 + 519));
      *(_WORD *)(a1 + 14) = 0;
      *(_WORD *)(a1 + 12) = v12;
      sub_800268BC(a1, (int)off_800EBC14);
      goto LABEL_20;
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v13 = *(_BYTE *)(a1 + 310);
        v14 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v14 + 1;
        v15 = sub_80025548(v13 + 4, 0, 3);
        if ( v15 != 0 )
        {
          *(_DWORD *)(v15 + 128) = a1;
          *(_WORD *)(v15 + 12) = *(char *)(a1 + 78);
        }
        sub_80024104(a1, 289);
        *(_DWORD *)(a1 + 112) = dword_800E7B80[0];
        v16 = dword_800E7B84;
        v17 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 120) = v16;
        if ( v17 != 0 )
        {
          v18 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v18;
        }
        sub_800BC074(a1, 59, 74);
        sub_800BB530(a1, 1u);
      }
      JUMPOUT(0x800E58F4);
    case 2:
      if ( *v11 >= 0x79u )
      {
        *(_BYTE *)(a1 + 604) = 60;
        v19 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 603) = 4;
        *(_BYTE *)(a1 + 7) = v19 + 1;
      }
      goto LABEL_11;
    case 3:
LABEL_11:
      if ( (*(_WORD *)(a1 + 470) & 0x40) != 0 )
        JUMPOUT(0x800E58E4);
      v20 = *v11 + 1;
      *v11 = v20;
      if ( v20 < 0x12Cu && (v20 & 7) == 7 )
        sub_80029714((unsigned __int8 *)a1, 0xDu, 6);
      sub_800E56A8(a1, v10, a3, a4, a5, a6, a7, a8, a9);
      return;
    case 4:
      JUMPOUT(0x800E5788);
    case 5:
      JUMPOUT(0x800E5858);
    case 6:
      JUMPOUT(0x800E587C);
    case 7:
      JUMPOUT(0x800E58C4);
    default:
LABEL_20:
      JUMPOUT(0x800E58FC);
  }
}

