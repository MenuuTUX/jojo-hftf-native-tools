// sub_8001729C
int __fastcall sub_8001729C(int a1, __int16 a2)
{
  int result; // $v0
  __int16 v3; // $v1

  result = -2146959360;
  switch ( a1 )
  {
    case 1:
      byte_80079236 = 0;
      byte_80079234 = 0;
      byte_80079239 = 0;
      result = sub_80017448((int)byte_80079208, a2);
      break;
    case 2:
      byte_80079239 = 1;
      result = 1;
      break;
    case 3:
      byte_80079239 = 0;
      break;
    case 4:
      byte_80079235 = 5;
      byte_80079236 = 0;
      result = 5;
      break;
    case 5:
      if ( a2 == 0 )
        _break(7u, 0);
      v3 = 28160 / a2;
      result = 1;
      byte_80079236 = 1;
      byte_80079239 = 0;
      goto LABEL_12;
    case 6:
      if ( a2 == 0 )
        _break(7u, 0);
      v3 = 28160 / a2;
      result = 2;
      byte_80079236 = 2;
LABEL_12:
      word_80079240 = v3;
      break;
    default:
      return result;
  }
  return result;
}

