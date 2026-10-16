// sub_800281B0
BOOL sub_800281B0()
{
  char *v0; // $v0

  ++*off_8005A930;
  v0 = off_8005A930;
  byte_80073CCB[(_DWORD)off_8005A930 + 2147009336] = 0;
  byte_80073CCA[(_DWORD)v0 + 2147009336] = 0;
  byte_80073CC9[(_DWORD)v0 + 2147009336] = 0;
  byte_80073CD0[(_DWORD)off_8005A930 + 2147009336] = 0;
  byte_80073CD4[(_DWORD)off_8005A930 + 2147009336] = 1;
  byte_8008EBC1 = 0;
  byte_8008EBC2 = 0;
  if ( byte_80066C6C == 0 && *off_8005A92C[0] != 0 || byte_80066C6C == 5 )
  {
    byte_8008EBC0 = 1;
  }
  else
  {
    if ( byte_80066C6C == 3 )
      byte_8008EBC0 = 2;
    else
      byte_8008EBC0 = 0;
    byte_800959ED = 0;
    byte_800959EC = 0;
    byte_800959EB = 0;
    byte_800959EA = 0;
    byte_800959E9 = 0;
    byte_800959E8 = 0;
  }
  if ( byte_8008EBC0 == 2 )
    return sub_8002DC84();
  else
    return sub_8002DBC4();
}

