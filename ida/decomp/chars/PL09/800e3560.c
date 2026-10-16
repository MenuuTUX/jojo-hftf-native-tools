// sub_800E3560
int __fastcall sub_800E3560(int a1)
{
  int v2; // $s2
  _BYTE *v3; // $s4
  int result; // $v0
  int v5; // $s1
  char v6; // $v1
  int *v7; // $a1
  __int16 v8; // $v0
  int v9; // $v1
  __int16 v10; // $a0
  __int16 v11; // $v0
  __int16 v12; // $a0
  int v13; // $v1
  int v14; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 380);
  v3 = (_BYTE *)(a1 + 136);
  if ( (unsigned __int16)(*(_WORD *)(v2 + 106) + 480) - *(unsigned __int16 *)(a1 + 106) >= 961 )
  {
    *(_BYTE *)(a1 + 5) = 2;
    return 2;
  }
  sub_80026A04(a1);
  v5 = *(unsigned __int8 *)(a1 + 7);
  if ( v5 == 1 )
  {
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    *(_BYTE *)(a1 + 7) = 2;
    *(_WORD *)(a1 + 238) = 72;
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 240) = 124;
    sub_80024104(a1, 295);
    sub_800BB2A4(a1, 30);
    *(_BYTE *)(a1 + 11) = *(__int16 *)(a1 + 106) < *(__int16 *)(v2 + 106);
    sub_800268BC(a1, (int)off_800E73C4);
    goto LABEL_40;
  }
  if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
  {
    if ( v5 != 2 )
    {
      if ( v5 != 3 )
        goto LABEL_50;
LABEL_48:
      if ( *(char *)(a1 + 77) == -1 )
        *(_BYTE *)(a1 + 5) = 2;
      goto LABEL_50;
    }
LABEL_40:
    v14 = *(char *)(a1 + 77);
    switch ( v14 )
    {
      case 1:
        *(_BYTE *)(a1 + 77) = 0;
        return sub_800BB2A4(a1, 26);
      case 2:
        *(_BYTE *)(a1 + 77) = 0;
        return sub_800BB2A4(a1, 27);
      case 3:
        *(_BYTE *)(a1 + 77) = 0;
        return sub_800BB2A4(a1, 28);
      case 4:
        *(_BYTE *)(a1 + 77) = 0;
        return sub_800BB2A4(a1, 29);
      default:
        break;
    }
    goto LABEL_48;
  }
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      if ( *(_BYTE *)(a1 + 8) == 1 )
      {
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          v10 = *(_WORD *)(a1 + 118);
          --*(_WORD *)(a1 + 12);
          *(_WORD *)(a1 + 106) += v10;
          *(_WORD *)(a1 + 118) = -v10;
        }
        else if ( *(_WORD *)(a1 + 14) != 0 )
        {
          v11 = *(_WORD *)(a1 + 106);
          v12 = *(_WORD *)(a1 + 122);
          --*(_WORD *)(a1 + 14);
          *(_WORD *)(a1 + 106) = v11 + v12;
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 0;
          sub_80024104(a1, 298);
          v13 = *(unsigned __int8 *)(a1 + 3);
          if ( v13 == 13 )
          {
            sub_800BB2A4(a1, 16);
          }
          else if ( *(unsigned __int8 *)(a1 + 3) >= 0xEu )
          {
            if ( v13 == 14 )
              sub_800BB2A4(a1, 18);
          }
          else if ( v13 == 12 )
          {
            sub_800BB2A4(a1, 17);
          }
        }
      }
      goto LABEL_50;
    }
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    if ( *(__int16 *)(v2 + 106) + 160 < *(__int16 *)(a1 + 106) )
    {
      if ( sub_800E4770(a1) == 0 || *(_DWORD *)(a1 + 264) == 0 )
        goto LABEL_50;
      ++*(_BYTE *)(a1 + 8);
      sub_8002B450(7, 2);
      *(_BYTE *)(a1 + 7) = 3;
      *(_WORD *)(a1 + 240) = 127;
      *(_WORD *)(a1 + 238) = 111;
      v8 = *(_WORD *)(a1 + 110);
      v9 = *(unsigned __int8 *)(a1 + 262);
      *(_WORD *)(a1 + 256) = 0;
      *(_WORD *)(a1 + 110) = v8 + 64;
      *(_BYTE *)(a1 + 11) = v9 == 0;
      v7 = (int *)off_800E7308;
    }
    else
    {
      v6 = *(_BYTE *)(a1 + 8) + 1;
      ++*(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 8) = v6;
      v7 = (int *)off_800E73C0;
    }
    sub_800268BC(a1, (int)v7);
  }
LABEL_50:
  result = *(unsigned __int8 *)(a1 + 7);
  *v3 = result;
  return result;
}

