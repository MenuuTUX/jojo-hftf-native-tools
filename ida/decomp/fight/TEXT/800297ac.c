// sub_800297AC
int sub_800297AC()
{
  int v0; // $v0
  unsigned int v1; // $v0
  unsigned int v2; // $v1
  __int16 v3; // $a2
  bool v4; // dc
  int v5; // $v0
  int result; // $v0

  sub_80025280();
  if ( byte_8006D2D1 != 9 || word_8005AFEC != 0 )
  {
    dword_80066D60 = 0x400000;
    v0 = 20905984;
  }
  else
  {
    dword_80066D60 = -6291456;
    v0 = 11534336;
  }
  dword_80066D64 = v0;
  byte_8008EBCF = 0;
  byte_8008EBCE = 0;
  byte_8008EBCD = 0;
  byte_8008EBCC = 0;
  byte_8008EBCB = 0;
  byte_8008EBCA = 0;
  byte_8008EBC9 = 0;
  byte_8008EBC8 = 0;
  byte_8008EBD0 = 0;
  word_8005AFFA = 0;
  word_8005AFF8 = 0;
  word_8005AFF6 = 0;
  word_8005AFF4 = 0;
  dword_8005AFF0 = 0;
  word_8005AFEC = 0;
  word_8005AFEA = 0;
  word_8005AFE6 = 0;
  word_8005AFE4 = 0;
  word_8005AFE8 = 0;
  word_8005AFE2 = 0;
  v1 = (unsigned __int8)a112b1b1bba22b2[(unsigned __int8)byte_8006D2D1];
  v2 = v1 >> 4;
  v3 = v1 & 0xF;
  v4 = v1 >> 4 != 3;
  v5 = 20971520;
  if ( !v4 )
    v5 = 11534336;
  dword_80066CE8 = v5;
  *(_DWORD *)byte_80066D4C = v5;
  dword_80066D20 = (int)dword_8010B800;
  byte_80066CDF = 48;
  word_80066D1C = 16 * v2;
  word_80066D1E = 16 * v3;
  byte_80066D28 = 6;
  *(_DWORD *)byte_80066D50 = 0;
  dword_80066CEC = 0;
  word_80066D24 = 432;
  sub_8002B4E4((int)&dword_80066CD8, (int)dword_8008EBD8);
  switch ( byte_8006D2D1 )
  {
    case 9:
    case 17:
    case 19:
    case 20:
    case 22:
      dword_80066DB8 = (int)&unk_8010C800;
      byte_80066D77 = 56;
      word_80066DB4 = 32;
      word_80066DB6 = 32;
      byte_80066DC0 = 6;
      *(_DWORD *)byte_80066DE8 = 0;
      dword_80066D84 = 0;
      word_80066DBC = 432;
      sub_8002B4E4((int)byte_80066D70, (int)dword_800921D8);
      break;
    default:
      break;
  }
  dword_80066D30 = 0x20000;
  dword_80066D2C = 0;
  result = 128;
  if ( byte_8006D2D1 == 32 )
    byte_80066D29 = 0x80;
  return result;
}

