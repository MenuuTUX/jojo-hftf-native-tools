// sub_800E28C4
int __fastcall sub_800E28C4(int a1)
{
  int result; // $v0
  unsigned __int16 v3; // $a1

  sub_800BB708(a1);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      result = sub_800E2524(a1);
      break;
    case 1:
      result = sub_800E2584(a1);
      break;
    case 2:
      result = sub_800E2674(a1);
      break;
    case 3:
      if ( sub_800E2B90(a1, 1) << 24 != 0 )
        v3 = 24;
      else
        v3 = 23;
      sub_800B4AD0(a1, v3);
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
      break;
    case 4:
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

