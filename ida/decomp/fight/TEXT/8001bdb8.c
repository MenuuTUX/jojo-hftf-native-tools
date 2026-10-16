// sub_8001BDB8
int sub_8001BDB8()
{
  unsigned __int8 v0; // $a0

  switch ( byte_800A36CC[off_80059B9C + 2146814264] )
  {
    case 9:
      v0 = 1;
      break;
    case 10:
      v0 = 2;
      break;
    case 18:
      v0 = 3;
      break;
    case 29:
      v0 = 4;
      break;
    default:
      v0 = 0;
      break;
  }
  return sub_8001BE38(v0);
}

