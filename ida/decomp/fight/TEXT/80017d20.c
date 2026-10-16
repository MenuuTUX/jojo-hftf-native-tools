// sub_80017D20
int sub_80017D20()
{
  int result; // $v0
  _BYTE v1[8]; // [sp+18h] [-8h] BYREF

  result = -2147155968;
  switch ( byte_80079230 )
  {
    case 1:
      result = sub_80017648();
      break;
    case 3:
      if ( word_8007928C[28 * (unsigned __int8)byte_80079289] == 512 )
        sub_80018FEC();
      result = 1024;
      if ( word_8007928C[28 * (unsigned __int8)byte_80079289] == 1024 )
        result = sub_800193A8();
      break;
    case 4:
      if ( (sub_80049F38() & 0x20) != 0 && sub_80049BC8(-1, (int)v1) == 5 )
        sub_80049824(byte_80079232, (int)&dword_80079210, 6u, (int)sub_8001824C, -1);
      goto LABEL_20;
    case 5:
      if ( word_8007928C[28 * (unsigned __int8)byte_80079289] == 512 )
        sub_80018FEC();
      if ( word_8007928C[28 * (unsigned __int8)byte_80079289] == 1024 )
        sub_800193A8();
      if ( byte_80079247 == 0 || (result = 3, byte_80079250 != 0) )
      {
        if ( byte_8007923B != 0 && byte_8007923C == 0 )
        {
          byte_8007923B = 0;
          sub_80018E70((int)byte_80079208);
        }
LABEL_20:
        result = (unsigned __int16)++word_8007924A < 0x1E1u;
        if ( (unsigned __int16)word_8007924A >= 0x1E1u )
        {
          word_8007924A = 0;
          ++byte_8007924F;
          result = sub_80018EE8(byte_80079208);
        }
      }
      else
      {
        byte_80079245 = 0;
        byte_80079244 = 0;
        byte_80079230 = 3;
      }
      break;
    default:
      return result;
  }
  return result;
}

