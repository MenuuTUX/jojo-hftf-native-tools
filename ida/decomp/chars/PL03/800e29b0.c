// sub_800E29B0
int __fastcall sub_800E29B0(int a1)
{
  int v2; // $s1
  int result; // $v0
  unsigned __int16 v4; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) & 0x7F )
  {
    case 0:
      result = sub_800E2524(a1);
      break;
    case 1:
      result = 131;
      if ( *(_BYTE *)(v2 + 506) != 7 )
        goto LABEL_6;
      result = sub_800E2584(a1);
      break;
    case 2:
      result = 131;
      if ( *(_BYTE *)(v2 + 506) == 7 )
        result = sub_800E2674(a1);
      else
LABEL_6:
        *(_BYTE *)(a1 + 8) = -125;
      break;
    case 3:
      if ( sub_800E2B90(a1, 1) << 24 != 0 )
        v4 = 24;
      else
        v4 = 23;
      sub_800B4AD0(a1, v4);
      result = 132;
      if ( *(_BYTE *)(v2 + 506) == 7 )
      {
        *(_BYTE *)(a1 + 8) = 4;
        result = 4;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = -124;
      }
      break;
    case 4:
      if ( *(_BYTE *)(v2 + 506) != 7 )
        *(_BYTE *)(a1 + 8) = -124;
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        result = sub_800AF7EC(a1);
      break;
    default:
      return result;
  }
  return result;
}

