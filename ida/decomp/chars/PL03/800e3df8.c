// sub_800E3DF8
int __fastcall sub_800E3DF8(_BYTE *a1)
{
  int result; // $v0

  result = -2146566144;
  switch ( a1[8] )
  {
    case 0:
      sub_800268BC((int)a1, *((_DWORD *)&off_800ED5D8 + (unsigned __int8)a1[519] + 9));
      sub_800BB2A4((int)a1, 42);
      sub_800E3C84((int)a1);
      a1[184] = 0x80;
      result = 128;
      break;
    case 1:
      result = sub_800E3D38(a1);
      break;
    case 2:
      result = sub_800E3DA0((int)a1);
      break;
    case 3:
      sub_80026A04((int)a1);
      sub_800BB648(a1);
      if ( (char)a1[77] == -1 || (result = (unsigned __int8)a1[313], a1[313] != 0) )
      {
        ++a1[8];
        sub_80024104((int)a1, 109);
        sub_800E7728(a1, 0);
        result = (unsigned __int8)a1[313];
        if ( a1[313] != 0 )
          result = sub_800268BC((int)a1, *((_DWORD *)&off_800ED5D8 + (unsigned __int8)a1[519] + 12));
      }
      break;
    case 4:
      sub_80026A04((int)a1);
      result = sub_800E7754(a1);
      if ( result != 0 )
        result = sub_800E77A8(a1);
      break;
    default:
      return result;
  }
  return result;
}

