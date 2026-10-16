// sub_800F91A8
void __fastcall sub_800F91A8(int a1)
{
  _WORD *v2; // $a1
  char v3; // $v1
  int *v4; // $a1
  unsigned __int8 v5; // $a0
  int v6; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $a0
  char v12; // $v0

  v2 = (_WORD *)(a1 + 396);
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 8;
      *(_WORD *)(a1 + 14) = 0;
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 7) = v3 + 1;
      *v2 = 60;
      sub_800FB4D0(a1, v2);
      *(_WORD *)(a1 + 616) = 1;
      sub_80024104(a1, 277);
      sub_800BB2A4(a1, 30);
      sub_800BB30C(a1);
      v4 = *((int **)&off_80101354 + *((unsigned __int8 *)&dword_800FD5B8 + *(unsigned __int8 *)(a1 + 519)));
      goto LABEL_19;
    case 1:
      if ( *(unsigned __int8 *)(a1 + 77) != 128 )
      {
        v5 = *(_BYTE *)(a1 + 310) + 4;
        ++*(_BYTE *)(a1 + 7);
        v6 = sub_80025548(v5, 0, 4);
        if ( v6 != 0 )
        {
          *(_DWORD *)(v6 + 128) = a1;
          *(_BYTE *)(v6 + 4) = 0;
        }
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 4);
        if ( v7 != 0 )
        {
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 4) = 1;
        }
        v8 = dword_800FD5BC[*(unsigned __int8 *)(a1 + 519)];
        v9 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 112) = v8;
        if ( v9 != 0 )
          *(_DWORD *)(a1 + 112) = -v8;
      }
      v11 = a1;
      goto LABEL_24;
    case 2:
      --*v2;
      --*(_WORD *)(a1 + 12);
      if ( *(char *)(a1 + 12) >= 0 && *v2 != 0 )
      {
        if ( (*(_WORD *)(a1 + 470) & 0xB0) != 0 )
          *(_WORD *)(a1 + 12) = 12;
        if ( *(char *)(a1 + 77) == -1 )
        {
          v10 = *(char *)(a1 + 78);
          *(_BYTE *)(a1 + 77) = 0;
          sub_800BB2A4(a1, *((_BYTE *)&dword_800FD5B4 + v10));
        }
        v11 = a1;
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
LABEL_24:
        sub_80026A04(v11);
      }
      else
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800BB2A4(a1, 88);
      }
      break;
    case 3:
      v12 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 14) = 1;
      *(_BYTE *)(a1 + 543) = 1;
      *(_BYTE *)(a1 + 7) = v12 + 1;
      sub_80024104(a1, 278);
      v4 = (int *)off_801013D8;
LABEL_19:
      sub_800268BC(a1, (int)v4);
      return;
    case 4:
      if ( sub_800B46A4(a1) != 0 )
        return;
      v11 = a1;
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_24;
      sub_800C1F38(a1);
      break;
    default:
      return;
  }
}

