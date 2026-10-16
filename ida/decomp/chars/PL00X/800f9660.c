// sub_800F9660
void __fastcall sub_800F9660(int a1)
{
  _WORD *v2; // $s1
  char v3; // $v0
  int v4; // $v1
  int v5; // $a2
  unsigned __int8 v6; // $a0
  int v7; // $v0
  int v8; // $v1
  char v9; // $v0
  char v10; // $v0
  int v11; // $v1
  char v12; // $v0

  v2 = (_WORD *)(a1 + 396);
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 7);
      *(_DWORD *)(a1 + 12) = 15;
      *(_BYTE *)(a1 + 7) = v3 + 1;
      *v2 = 60;
      v4 = *(_DWORD *)(a1 + 116);
      *(int *)(a1 + 112) /= 16;
      *(_DWORD *)(a1 + 120) = 0;
      v5 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 116) = v4 / 8;
      *(_DWORD *)(a1 + 124) = v5 / 16;
      sub_80024104(a1, 277);
      sub_800BB2A4(a1, 53);
      sub_800BB30C(a1);
      sub_800268BC(a1, *((_DWORD *)&off_80101354 + aEfgh6789_0[*(unsigned __int8 *)(a1 + 519) + 8]));
      return;
    case 1:
      if ( *(unsigned __int8 *)(a1 + 77) != 128 )
      {
        v6 = *(_BYTE *)(a1 + 310) + 4;
        ++*(_BYTE *)(a1 + 7);
        v7 = sub_80025548(v6, 0, 4);
        if ( v7 != 0 )
        {
          *(_DWORD *)(v7 + 128) = a1;
          *(_BYTE *)(v7 + 4) = 0;
        }
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 4);
        if ( v8 != 0 )
        {
          *(_DWORD *)(v8 + 128) = a1;
          *(_BYTE *)(v8 + 4) = 1;
        }
      }
      goto LABEL_21;
    case 2:
      sub_800B428C((_DWORD *)a1);
      if ( sub_800B2738(a1) )
      {
        sub_80024104(a1, 278);
        sub_800244D4(a1);
        *(_WORD *)(a1 + 110) = 35;
        v9 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 14) = 1;
        *(_BYTE *)(a1 + 7) = v9 + 1;
        sub_800B4AD0(a1, 0x10u);
      }
      else
      {
        --*v2;
        --*(_WORD *)(a1 + 12);
        if ( *(char *)(a1 + 12) >= 0 && *v2 != 0 )
        {
          if ( (*(_WORD *)(a1 + 470) & 0xB0) != 0 )
            *(_WORD *)(a1 + 12) = 15;
        }
        else
        {
          sub_80024104(a1, 534);
          *(_WORD *)(a1 + 14) = 1;
          v10 = *(_BYTE *)(a1 + 7);
          *(_DWORD *)(a1 + 116) = -145408;
          *(_DWORD *)(a1 + 124) = -32768;
          *(_BYTE *)(a1 + 7) = v10 + 1;
          sub_800B4AD0(a1, 0xBu);
        }
        if ( *(char *)(a1 + 77) == -1 )
        {
          v11 = *(char *)(a1 + 78);
          *(_BYTE *)(a1 + 77) = 0;
          sub_800BB2A4(a1, aEfgh6789_0[v11 + 4]);
        }
LABEL_21:
        sub_80026A04(a1);
      }
      break;
    case 3:
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      if ( sub_800B2738(a1) )
      {
        *(_WORD *)(a1 + 110) = 35;
        v12 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 14) = 1;
        *(_BYTE *)(a1 + 7) = v12 + 1;
        sub_800244D4(a1);
        sub_800B4AD0(a1, 0x10u);
      }
      return;
    case 4:
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_21;
      sub_800C1F38(a1);
      break;
    default:
      return;
  }
}

