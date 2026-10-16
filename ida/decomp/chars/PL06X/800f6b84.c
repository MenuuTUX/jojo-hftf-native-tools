// sub_800F6B84
int __fastcall sub_800F6B84(unsigned __int8 *a1)
{
  int result; // $v0
  int v2; // $v0
  int v3; // $v0
  bool v4; // dc

  result = -2146500608;
  switch ( a1[8] )
  {
    case 0u:
      v2 = a1[8];
      a1[516] = 0;
      a1[597] = 1;
      goto LABEL_5;
    case 1u:
      v3 = a1[556];
      v4 = v3 != 0;
      result = v3 - 1;
      if ( v4 )
      {
        a1[556] = result;
      }
      else
      {
        v2 = a1[8];
LABEL_5:
        result = v2 + 1;
        a1[8] = result;
      }
      break;
    case 3u:
      ++a1[8];
      result = sub_800268BC((int)a1, off_800FF4E0);
      break;
    default:
      return result;
  }
  return result;
}

