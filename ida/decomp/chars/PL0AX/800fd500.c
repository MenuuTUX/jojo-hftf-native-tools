// sub_800FD500
int __fastcall sub_800FD500(int a1)
{
  int v2; // $s1
  __int16 v3; // $a0
  int result; // $v0
  int v5; // $v0
  int v6; // $v1
  int v7; // $v1
  __int16 v8; // $v0
  __int16 v9; // $v1
  int v10; // $v1
  int v11; // $v0
  int v12; // $v0
  int v13; // $v1
  char v14; // $v0
  __int16 v15; // $v1
  int v16; // $v1
  int v17; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = HIWORD(dword_80066CE8);
  if ( byte_80066CA2 != 0 )
  {
    result = *(unsigned __int8 *)(a1 + 6);
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      v5 = *(unsigned __int16 *)(v2 + 106);
      v6 = *(unsigned __int16 *)(a1 + 122);
      *(_WORD *)(a1 + 106) = v5;
      result = v5 + v6;
      *(_WORD *)(a1 + 106) = result;
    }
    return result;
  }
  v7 = *(unsigned __int8 *)(a1 + 6);
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    if ( *(_BYTE *)(v2 + 517) == 0 || *(_BYTE *)(v2 + 6) != 0 )
    {
LABEL_39:
      v17 = a1;
      goto LABEL_40;
    }
    v8 = *(_WORD *)(v2 + 106);
    v9 = *(_WORD *)(a1 + 122);
    *(_WORD *)(a1 + 106) = v8;
    *(_WORD *)(a1 + 106) = v8 + v9;
    result = -2146435072;
    if ( *(_BYTE *)(v2 + 77) != 1 )
      return result;
    sub_800268BC(a1, off_80102958);
    ++*(_BYTE *)(a1 + 6);
    sub_80024104(v2, 296);
    goto LABEL_32;
  }
  switch ( v7 )
  {
    case 1:
      v10 = *(unsigned __int8 *)(a1 + 313);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      if ( v10 == 3 || v10 == 5 )
      {
        v11 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 6) = 3;
        if ( v11 != 0 )
        {
          *(_DWORD *)(a1 + 112) = -196608;
          v12 = 4096;
        }
        else
        {
          *(_DWORD *)(a1 + 112) = 196608;
          v12 = -4096;
        }
        *(_DWORD *)(a1 + 120) = v12;
        *(_DWORD *)(a1 + 116) = 0x20000;
        *(_DWORD *)(a1 + 124) = -16384;
        *(_DWORD *)(a1 + 12) = 27;
        return 27;
      }
      if ( v10 != 0 )
      {
        v13 = *(_DWORD *)(a1 + 264);
        *(_BYTE *)(a1 + 6) = 4;
        *(_WORD *)(a1 + 14) = 8;
        *(_WORD *)(a1 + 12) = 12;
        result = *(unsigned __int16 *)(v13 + 106);
        *(_WORD *)(a1 + 106) = result;
        return result;
      }
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        if ( *(__int16 *)(a1 + 106) >= v3 + 336 )
        {
          *(_WORD *)(a1 + 106) = v3 + 336;
          v14 = *(_BYTE *)(a1 + 6);
          v15 = 336;
          goto LABEL_23;
        }
      }
      else if ( v3 + 48 >= *(__int16 *)(a1 + 106) )
      {
        *(_WORD *)(a1 + 106) = v3 + 48;
        v14 = *(_BYTE *)(a1 + 6);
        v15 = 48;
LABEL_23:
        *(_WORD *)(a1 + 114) = v15;
        *(_BYTE *)(a1 + 6) = v14 + 1;
      }
      break;
    case 2:
      v16 = *(char *)(a1 + 77);
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + *(_WORD *)(a1 + 114);
      v17 = a1;
      if ( v16 == -1 )
      {
LABEL_40:
        *(_BYTE *)(v17 + 5) = *(_BYTE *)(a1 + 5) + 1;
        return sub_80025A50(v17, 2u);
      }
      *(_BYTE *)(a1 + 1) = *(_BYTE *)(a1 + 1) == 0;
      sub_80026A04(a1);
      break;
    case 3:
      sub_800B428C((_DWORD *)a1);
      break;
    default:
      break;
  }
LABEL_32:
  result = (unsigned int)*(unsigned __int8 *)(a1 + 6) - 3 < 2;
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 6) - 3 < 2 )
  {
    if ( *(_WORD *)(a1 + 14) != 0 )
      --*(_WORD *)(a1 + 14);
    else
      *(_BYTE *)(a1 + 1) = *(_BYTE *)(a1 + 1) == 0;
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
      goto LABEL_39;
  }
  return result;
}

