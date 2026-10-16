// sub_800E4520
void __fastcall sub_800E4520(int a1)
{
  _BYTE *v2; // $s1
  int v3; // $a0
  char v4; // $v0
  int v5; // $v1
  unsigned __int8 v6; // $a2
  char v7; // $v0
  int v8; // $v0
  unsigned __int8 v9; // $a2
  int v10; // $v0
  char v11; // $a1
  char v12; // $v0

  v2 = (_BYTE *)(a1 + 396);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v3 = *(_DWORD *)(a1 + 380);
      *(_DWORD *)(a1 + 108) = 2293760;
      v4 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      if ( *(_BYTE *)(v3 + 517) != 0 && *(_BYTE *)(v3 + 507) != 0 )
        v3 = *(_DWORD *)(a1 + 384);
      *(_BYTE *)(a1 + 11) = *(__int16 *)(v3 + 106) >= *(__int16 *)(a1 + 106);
      sub_800E6E20(a1, *(unsigned __int8 *)(a1 + 519));
      break;
    case 1:
      if ( sub_800E6E54(a1, *(unsigned __int8 *)(a1 + 519)) != 0 )
      {
        v5 = *(unsigned __int8 *)(a1 + 519);
        ++*(_BYTE *)(a1 + 8);
        v6 = *((_BYTE *)&dword_800EA430 + v5);
        v7 = *((_BYTE *)&dword_800EA434 + v5);
        v2[3] = 0;
        v2[4] = v7;
        v2[2] = v6;
        *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800EA414 + v6);
        v8 = *(unsigned __int8 *)(a1 + 519);
        *(_WORD *)(a1 + 14) = 0;
        sub_800268BC(a1, (int)*(&off_800ED374 + v8));
        sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 70);
        sub_800BB30C(a1);
        sub_800E72F0(a1, 8, *(unsigned __int8 *)(a1 + 519));
        sub_80024104(a1, 277);
      }
      break;
    case 2:
      if ( *(_BYTE *)(a1 + 77) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        goto LABEL_14;
      }
      sub_80026A04(a1);
      break;
    case 3:
LABEL_14:
      sub_80026A04(a1);
      v9 = v2[2];
      v10 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v10;
      if ( v10 << 16 == 0 )
      {
        v11 = *((_BYTE *)dword_800EA428 + v9) + *(_WORD *)(a1 + 14);
        *(_WORD *)(a1 + 14) = 1 - *(_WORD *)(a1 + 14);
        *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800EA414 + v9);
        sub_800BB2A4(a1, v11 + 73);
      }
      v12 = v2[4] - 1;
      v2[4] = v12;
      if ( v12 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        v2[2] = -1;
        sub_800268BC(a1, (int)off_800ED398);
      }
      break;
    case 4:
      nullsub_50(a1);
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
        sub_800E4120(a1);
      break;
    default:
      return;
  }
}

