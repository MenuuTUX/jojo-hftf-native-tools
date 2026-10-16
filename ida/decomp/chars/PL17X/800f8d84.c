// sub_800F8D84
int __fastcall sub_800F8D84(int a1)
{
  int result; // $v0
  int v2; // $s0
  int v3; // $s1
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  __int16 *v7; // $v0
  int v8; // $v0
  int v9; // $v1
  int v10; // $v0
  int v11; // $v1
  int v12; // $v0
  int v13; // $a0
  int v14; // $v0
  int v15; // $v0

  v2 = a1;
  v3 = *(_DWORD *)(a1 + 128);
  if ( result != 0 )
    return result;
  v4 = *(unsigned __int8 *)(a1 + 6);
  v5 = v4 != 0;
  v6 = v4 + 1;
  if ( v5 )
  {
    if ( *(__int16 *)(a1 + 110) >= 35 )
    {
      if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100 )
      {
        if ( sub_800FA8D8(a1) == 0 && *(_BYTE *)(v2 + 313) == 0 )
        {
          if ( *(_BYTE *)(v2 + 11) != 0 )
            v15 = *(_DWORD *)(v2 + 104) - *(_DWORD *)(v2 + 112);
          else
            v15 = *(_DWORD *)(v2 + 104) + *(_DWORD *)(v2 + 112);
          *(_DWORD *)(v2 + 104) = v15;
          *(_DWORD *)(v2 + 108) += *(_DWORD *)(v2 + 116);
          return sub_80026A04(v2);
        }
        a1 = v2;
      }
    }
    else
    {
      *(_WORD *)(a1 + 110) = 35;
      v14 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 3);
      a1 = v2;
      if ( v14 != 0 )
        *(_DWORD *)(v14 + 128) = v2;
    }
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 2u);
  }
  *(_BYTE *)(a1 + 6) = v6;
  sub_800BB2A4(a1, *((_BYTE *)&dword_800FCC00 + *(unsigned __int8 *)(a1 + 4) - 1));
  sub_800258F0(v2, 2u);
  v7 = (__int16 *)((char *)dword_8005A300 + ((4 * (unsigned __int8)(16 * *(_BYTE *)(v2 + 4) + 0x80)) | 2));
  *(_DWORD *)(v2 + 112) = SLOWORD(dword_8005A300[(unsigned __int8)(16 * *(_BYTE *)(v2 + 4) + 0x80)]) << 8;
  *(_DWORD *)(v2 + 116) = *v7 << 8;
  switch ( sub_80025BF8() & 7 )
  {
    case 1:
      v8 = *(_DWORD *)(v2 + 112);
      v9 = 0x10000;
      goto LABEL_8;
    case 2:
      v10 = *(_DWORD *)(v2 + 116);
      v11 = 0x10000;
      goto LABEL_10;
    case 3:
      v12 = 0x10000;
      goto LABEL_12;
    case 5:
      v8 = *(_DWORD *)(v2 + 112);
      v9 = -65536;
LABEL_8:
      *(_DWORD *)(v2 + 112) = v8 + v9;
      break;
    case 6:
      v10 = *(_DWORD *)(v2 + 116);
      v11 = -65536;
LABEL_10:
      *(_DWORD *)(v2 + 116) = v10 + v11;
      break;
    case 7:
      v12 = -65536;
LABEL_12:
      v13 = *(_DWORD *)(v2 + 116) + v12;
      *(_DWORD *)(v2 + 112) += v12;
      *(_DWORD *)(v2 + 116) = v13;
      break;
    default:
      break;
  }
  result = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 2, 1);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = v2;
  return result;
}

