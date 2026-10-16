// sub_800A2774
int sub_800A2774()
{
  int v0; // $v0
  int v1; // $v0
  int result; // $v0

  dword_80066CB4[2] = 0;
  if ( byte_800A30CD == 0 )
  {
    v0 = 8;
LABEL_7:
    dword_80066CB4[2] = v0;
    goto LABEL_8;
  }
  if ( byte_800A30CD == 1 || byte_800A30CD == 2 )
  {
    dword_80066CB4[2] = byte_800A30CD;
    goto LABEL_8;
  }
  v0 = 4;
  if ( byte_800A30CD == 3 )
    goto LABEL_7;
LABEL_8:
  if ( byte_800A30CE == 1 )
  {
    v1 = dword_80066CB4[2] | 0x10;
  }
  else
  {
    if ( byte_800A30CE != 2 )
      goto LABEL_13;
    v1 = dword_80066CB4[2] | 0x100;
  }
  dword_80066CB4[2] = v1;
LABEL_13:
  if ( byte_800A30CF == 1 )
    dword_80066CB4[2] |= 0x20u;
  if ( byte_800A30D0 == 1 )
    dword_80066CB4[2] |= 0x40u;
  result = byte_800A30D1;
  if ( byte_800A30D1 == 1 )
  {
    result = dword_80066CB4[2] | 0x80;
    dword_80066CB4[2] |= 0x80u;
  }
  return result;
}

