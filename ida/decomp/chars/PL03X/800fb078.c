// sub_800FB078
char *__fastcall sub_800FB078(_BYTE *a1)
{
  char *result; // $v0
  int v3; // $v0

  result = (char *)-2146500608;
  switch ( a1[8] )
  {
    case 0:
      result = (char *)sub_800FA94C((int)a1);
      break;
    case 1:
      result = sub_800FAA10(a1);
      break;
    case 2:
      result = (char *)sub_800FAAA8((int)a1);
      break;
    case 3:
      v3 = sub_800FAC14((int)a1);
      result = sub_800FACAC((int)a1, v3);
      break;
    case 4:
      result = (char *)sub_800FADF4((int)a1);
      break;
    case 0x10:
      a1[516] = 1;
      result = (char *)sub_800FA630((int)a1);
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

