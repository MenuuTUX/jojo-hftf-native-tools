// sub_800E5878
char *__fastcall sub_800E5878(_BYTE *a1)
{
  char *result; // $v0
  int v3; // $v0

  result = (char *)-2146566144;
  switch ( a1[8] )
  {
    case 0:
      result = (char *)sub_800E514C((int)a1);
      break;
    case 1:
      result = sub_800E5210(a1);
      break;
    case 2:
      result = (char *)sub_800E52A8((int)a1);
      break;
    case 3:
      v3 = sub_800E5414((int)a1);
      result = sub_800E54AC((int)a1, v3);
      break;
    case 4:
      result = (char *)sub_800E55F4((int)a1);
      break;
    case 0x10:
      a1[516] = 1;
      result = (char *)sub_800E4E30((int)a1);
      break;
    case 0x11:
      sub_80026A04((int)a1);
      sub_800B428C(a1);
      result = (char *)sub_800B2738((int)a1);
      if ( result != nullptr )
        result = (char *)sub_800C33D4((int)a1);
      break;
    default:
      return result;
  }
  return result;
}

