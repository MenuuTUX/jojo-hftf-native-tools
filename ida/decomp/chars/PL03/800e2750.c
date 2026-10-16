// sub_800E2750
int __fastcall sub_800E2750(int a1)
{
  int result; // $v0
  unsigned __int16 v3; // $a1

  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      result = sub_800E2524(a1);
      break;
    case 1:
      if ( sub_800B09DC(a1) != 0 )
        goto LABEL_10;
      if ( sub_800B0160(a1) )
        goto LABEL_12;
      result = sub_800E2584(a1);
      break;
    case 2:
      if ( sub_800B09DC(a1) != 0 )
        goto LABEL_10;
      if ( sub_800B0160(a1) )
        goto LABEL_12;
      result = sub_800E2674(a1);
      break;
    case 3:
      if ( sub_800B09DC(a1) != 0 )
      {
LABEL_10:
        result = sub_800B0C58(a1);
      }
      else if ( sub_800B0160(a1) )
      {
LABEL_12:
        result = sub_800B01D8(a1);
      }
      else
      {
        if ( sub_800E2B90(a1, 1) << 24 != 0 )
          v3 = 24;
        else
          v3 = 23;
        sub_800B4AD0(a1, v3);
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      break;
    case 4:
      result = sub_800B46A4(a1);
      if ( result == 0 )
      {
        sub_80026A04(a1);
        sub_800BB648((_DWORD *)a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
          result = sub_800AF7EC(a1);
      }
      break;
    default:
      return result;
  }
  return result;
}

