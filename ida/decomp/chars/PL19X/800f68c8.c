// sub_800F68C8
int __fastcall sub_800F68C8(int a1)
{
  char v2; // $a2
  int result; // $v0
  int v4; // $v1

  v2 = *(_BYTE *)(a1 + 7);
  switch ( v2 )
  {
    case 0:
      *(_BYTE *)(a1 + 7) = 1;
      sub_800BB2A4(a1, 32);
      sub_800268BC(a1, (int)off_800F98B8);
      result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 6);
      if ( result != 0 )
        *(_DWORD *)(result + 128) = a1;
      return result;
    case 1:
      if ( *(unsigned __int8 *)(a1 + 77) != 128 )
      {
        v4 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 7) = v2 + 1;
        if ( v4 != 0 )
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
    case 2:
      if ( *(unsigned __int8 *)(a1 + 77) != 129 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        sub_80024104(a1, 292);
        *(_DWORD *)(a1 + 116) = 0x80000;
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 124) = -32768;
        return -32768;
      }
LABEL_16:
      sub_800B428C((_DWORD *)a1);
      return sub_80026A04(a1);
    case 3:
      if ( *(int *)(a1 + 116) <= 196607 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        return sub_800268BC(a1, (int)off_800F9870);
      }
      goto LABEL_16;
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

