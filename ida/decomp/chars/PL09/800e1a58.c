// sub_800E1A58
int __fastcall sub_800E1A58(int a1, int a2)
{
  int v3; // $a0
  int v4; // $s1
  int result; // $v0
  char v6; // $v0
  int v7; // $v1
  int *v8; // $v1
  int v9; // $a0
  int v10; // $v1
  int v11; // $a0
  int v12; // $v1
  int v13; // $v0
  int v14; // $v1
  int v15; // $a0
  char v16; // $v0
  int *v17; // $a1

  v3 = *(__int16 *)(a1 + 106);
  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 380);
  if ( a2 - 80 >= v3 )
  {
LABEL_27:
    result = 2;
    goto LABEL_28;
  }
  result = 2;
  if ( v3 >= a2 + 464 )
  {
LABEL_28:
    *(_BYTE *)(a1 + 5) = 2;
    return result;
  }
  sub_80026A04(a1);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
      {
        v6 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = 40;
        *(_BYTE *)(a1 + 7) = v6 + 1;
        sub_80024104(a1, 304);
        *(_BYTE *)(a1 + 11) = *(__int16 *)(a1 + 106) < *(__int16 *)(v4 + 106);
        sub_800268BC(a1, (int)off_800E7270);
        goto LABEL_9;
      }
      break;
    case 1:
LABEL_9:
      if ( *(_BYTE *)(a1 + 313) != 0 || BYTE1(dword_80066CA8) != 0 )
      {
        *(_BYTE *)(a1 + 7) = 4;
        *(_BYTE *)(a1 + 8) = 1;
        *(_BYTE *)(a1 + 50) = 12;
        goto LABEL_24;
      }
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_80024104(a1, 296);
        v7 = *(unsigned __int8 *)(a1 + 11);
        *(_WORD *)(a1 + 12) = 60;
        if ( v7 != 0 )
        {
          v11 = *(unsigned __int8 *)(a1 + 4);
          v12 = *((_DWORD *)&loc_800DF034 + 3 * v11 + 1);
          *(_DWORD *)(a1 + 112) = -*((_DWORD *)&loc_800DF034 + 3 * v11);
          v13 = *((_DWORD *)&loc_800DF034 + 3 * v11 + 2);
          *(_DWORD *)(a1 + 120) = -v12;
          result = -v13;
        }
        else
        {
          v8 = (int *)((char *)&loc_800DF034 + 12 * *(unsigned __int8 *)(a1 + 4));
          v9 = *v8;
          v10 = v8[1];
          result = *((_DWORD *)&loc_800DF034 + 3 * *(unsigned __int8 *)(a1 + 4) + 2);
          *(_DWORD *)(a1 + 112) = v9;
          *(_DWORD *)(a1 + 120) = v10;
        }
        *(_DWORD *)(a1 + 116) = result;
      }
      break;
    case 2:
      if ( *(_BYTE *)(a1 + 313) != 0 )
        goto LABEL_23;
      v14 = *(_DWORD *)(a1 + 112);
      v15 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) += v14;
      if ( v14 != v15 )
        *(_DWORD *)(a1 + 112) = v14 + *(_DWORD *)(a1 + 120);
      result = sub_800E4770(a1);
      if ( result != 0 )
      {
        v16 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 8) = 1;
        *(_BYTE *)(a1 + 7) = v16 + 1;
        v17 = (int *)off_800E73A0;
        goto LABEL_25;
      }
      break;
    case 3:
      if ( *(_BYTE *)(a1 + 313) == 0 )
        goto LABEL_26;
LABEL_23:
      *(_BYTE *)(a1 + 7) = 4;
      *(_BYTE *)(a1 + 8) = 1;
LABEL_24:
      v17 = (int *)off_800E72A8;
LABEL_25:
      result = sub_800268BC(a1, (int)v17);
      break;
    case 4:
LABEL_26:
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        goto LABEL_27;
      break;
    default:
      return result;
  }
  return result;
}

