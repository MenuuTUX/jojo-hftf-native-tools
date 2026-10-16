// sub_800AE1B8
char *sub_800AE1B8()
{
  int *v0; // $s0
  int v1; // $s4
  int v2; // $s2
  char *v3; // $v1

  v0 = &dword_800CDD50[228 * ((byte_80066CA2 + 1) & 1)];
  v1 = v0[95];
  v2 = v0[96];
  if ( byte_80066CA2 != 0 )
  {
    sub_8002C73C(1);
    byte_8006D301 = 0;
    sub_8001729C(3, 0);
    sub_8001729C(5, 10);
  }
  byte_80066CA0[*((char *)v0 + 310) + 19] = 0;
  v3 = &byte_80066CA0[*(char *)(v2 + 310)];
  if ( (unsigned int)(unsigned __int8)v3[19] - 2 < 2 )
    v3[19] = 0;
  byte_80066CA2 = 0;
  *(_BYTE *)(v2 + 342) = 0;
  *(_BYTE *)(v1 + 342) = 0;
  byte_800CD3D1 = 0;
  byte_800CDEB9 = 0;
  byte_800CD761 = 0;
  byte_800CE249 = 0;
  return byte_800CD268;
}

