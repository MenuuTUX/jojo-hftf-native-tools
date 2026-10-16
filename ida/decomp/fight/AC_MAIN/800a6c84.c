// sub_800A6C84
int __fastcall sub_800A6C84(int a1, unsigned __int8 *a2)
{
  int v2; // $v1
  int result; // $v0

  v2 = *a2;
  if ( v2 == 7 )
    return 1;
  if ( v2 != 5 )
    return 0;
  switch ( byte_80066CA5[0] )
  {
    case 0xB:
      return 1;
    case 0xE:
      return 1;
    case 0xF:
      return 1;
    case 0x14:
      return 1;
    case 0x16:
      return 1;
    case 0x17:
      return 1;
    case 0x18:
      return 1;
    default:
      break;
  }
  result = 0;
  if ( byte_80066CA5[0] == 25 )
    return 1;
  return result;
}

