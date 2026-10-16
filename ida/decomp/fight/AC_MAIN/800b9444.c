// sub_800B9444
_DWORD *__fastcall sub_800B9444(int a1, int a2)
{
  int *v3; // $s2
  int v4; // $a0
  int v5; // $s1
  char v6; // $s0
  char v7; // $s0
  _DWORD *result; // $v0

  v3 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v4 = v3[17];
  v5 = *(_DWORD *)(4 * *((unsigned __int8 *)v3 + 122) + dword_800DE008);
  v6 = 0;
  switch ( *(_BYTE *)(v4 + 320) )
  {
    case 0:
      v6 = 0;
      break;
    case 1:
      v6 = 1;
      break;
    case 2:
      v6 = 2;
      break;
    case 3:
      v6 = 3;
      break;
    case 4:
      v6 = 4;
      break;
    case 5:
      v6 = 5;
      break;
    case 6:
      v6 = 6;
      break;
    case 7:
      v6 = 7;
      break;
    case 8:
      v6 = 8;
      break;
    case 9:
      v6 = 9;
      break;
    case 0xA:
      v6 = 10;
      break;
    default:
      break;
  }
  if ( HIBYTE(dword_800D0880[17 * *(char *)(v4 + 310) + 8]) != 0 )
    v7 = *(_BYTE *)(4 * v6 + (sub_80025BF8() & 3) + v5 + 44);
  else
    v7 = *(_BYTE *)(v5 + 4 * v6 + (sub_80025BF8() & 3));
  *(_BYTE *)(a2 + 7) = v7;
  result = (_DWORD *)(4 * v7 + dword_800DE00C);
  *(_DWORD *)a2 = *result;
  *((_BYTE *)v3 + 134) = v7;
  return result;
}

