// sub_800A7DB8
int sub_800A7DB8()
{
  int result; // $v0
  int v1; // $v0
  int *v2; // $s2
  char *v3; // $s3
  int *v4; // $s0
  char *v5; // $s1
  char v6; // $v1

  result = SLOBYTE(dword_80066CB4[3]);
  if ( LOBYTE(dword_80066CB4[3]) == 0 )
    return result;
  v1 = BYTE1(dword_80066CB4[3]) - 1;
  --BYTE1(dword_80066CB4[3]);
  result = v1 << 24;
  if ( result != 0 )
    return result;
  if ( byte_800CD498 == byte_800CD828 )
  {
    v2 = dword_800CDD50;
    if ( (byte_80066C61 & 1) == 0 )
    {
      v2 = &dword_800CE0E0;
      goto LABEL_9;
    }
  }
  else
  {
    v2 = dword_800CDD50;
    if ( (unsigned __int8)byte_800CD828 >= (unsigned int)(unsigned __int8)byte_800CD498 )
    {
      v2 = &dword_800CE0E0;
LABEL_9:
      v3 = &byte_800CD5F8;
      v4 = dword_800CDD50;
      v5 = byte_800CD268;
      goto LABEL_10;
    }
  }
  v3 = byte_800CD268;
  v4 = &dword_800CE0E0;
  v5 = &byte_800CD5F8;
LABEL_10:
  sub_80024104((int)v4, 142);
  LOBYTE(dword_80066CB4[3]) = 0;
  *((_BYTE *)v4 + 263) = 30;
  *((_BYTE *)v2 + 263) = 30;
  v3[263] = 30;
  v5[1] = 0;
  *v5 = 0;
  *((_BYTE *)v4 + 7) = 25;
  *((_BYTE *)v4 + 329) = 8;
  *((_BYTE *)v4 + 1) = 1;
  *((_BYTE *)v4 + 6) = 1;
  *((_BYTE *)v4 + 8) = 0;
  *((_BYTE *)v4 + 330) = 4;
  v5[507] = 0;
  *((_BYTE *)v4 + 507) = 0;
  v5[517] = 0;
  *((_BYTE *)v4 + 517) = 0;
  v6 = *((_BYTE *)v2 + 11);
  *((_BYTE *)v4 + 331) = 0;
  *((_BYTE *)v4 + 263) = 60;
  *((_BYTE *)v4 + 516) = 1;
  *((_BYTE *)v4 + 262) = v6;
  result = 8;
  if ( v5[311] != 8 )
    v5[516] = 0;
  v4[66] = (int)v2;
  *((_BYTE *)v2 + 7) = 1;
  *(_WORD *)(v3 + 7) = 1;
  *((_BYTE *)v2 + 8) = 0;
  v3[10] = 0;
  *((_BYTE *)v2 + 9) = 0;
  v3[10] = 0;
  *((_BYTE *)v2 + 9) = 0;
  return result;
}

