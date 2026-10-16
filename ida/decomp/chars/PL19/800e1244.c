// sub_800E1244
int __fastcall sub_800E1244(int a1)
{
  int v2; // $a3
  int v3; // $v0
  int *v4; // $a1
  int result; // $v0
  int v6; // $v1
  char v7; // $a0
  int v8; // $v0
  int v9; // $v1

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = v2 + 1;
    *(_DWORD *)(a1 + 12) = 30;
    *(_DWORD *)(a1 + 264) = 0;
    sub_80024104(a1, 266);
    sub_800BC074(a1, 68, 33);
    sub_800BB530(a1, 1u);
    v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 18);
    if ( v3 != 0 )
      *(_DWORD *)(v3 + 128) = a1;
    sub_800BB2A4(a1, 33);
    v4 = (int *)off_800E40A4;
    return sub_800268BC(a1, (int)v4);
  }
  switch ( v2 )
  {
    case 1:
      result = 2;
      if ( *(_DWORD *)(a1 + 264) != 0 )
      {
        *(_BYTE *)(a1 + 7) = 2;
        *(_DWORD *)(a1 + 264) = 0;
        return result;
      }
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      return sub_800AF7EC(a1);
    case 2:
      v6 = *(unsigned __int8 *)(a1 + 77);
      if ( v6 == 128 )
      {
        v7 = *(_BYTE *)(a1 + 310);
        *(_BYTE *)(a1 + 7) = v2 + 1;
        v8 = sub_80025548(v7 + 4, 0, 6);
        if ( v8 != 0 )
          *(_DWORD *)(v8 + 128) = a1;
        sub_800BB2A4(a1, 34);
        v4 = (int *)off_800E40AC;
        return sub_800268BC(a1, (int)v4);
      }
      if ( (char)v6 != -1 )
        return sub_80026A04(a1);
      return sub_800AF7EC(a1);
    case 3:
      if ( *(unsigned __int8 *)(a1 + 77) != 128 )
      {
        v9 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 7) = v2 + 1;
        if ( v9 != 0 )
          result = 0x20000;
        else
          result = -131072;
        *(_DWORD *)(a1 + 112) = result;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        return result;
      }
      return sub_80026A04(a1);
    case 4:
      if ( *(unsigned __int8 *)(a1 + 77) != 129 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        sub_80024104(a1, 292);
        *(_DWORD *)(a1 + 116) = 786432;
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 124) = -32768;
        return -32768;
      }
LABEL_30:
      sub_800B428C((_DWORD *)a1);
      return sub_80026A04(a1);
    case 5:
      if ( *(int *)(a1 + 116) <= 196607 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        v4 = (int *)off_800E4070;
        return sub_800268BC(a1, (int)v4);
      }
      goto LABEL_30;
    default:
      break;
  }
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}

