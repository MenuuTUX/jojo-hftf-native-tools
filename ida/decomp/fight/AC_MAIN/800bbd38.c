// sub_800BBD38
int sub_800BBD38()
{
  int *v0; // $a0
  int v1; // $v1
  int v2; // $v0
  bool v3; // dc
  BOOL v4; // $v0
  int result; // $v0
  char v6; // $v0

  if ( byte_800CDD55 == 2 )
    goto LABEL_19;
  if ( byte_800CE0E5 == 2
    || (*(_DWORD *)&byte_800CDD54 & 0xFFFF00) == 0x10100
    || (*(_DWORD *)&byte_800CE0E4 & 0xFFFF00) == 0x10100 )
  {
    if ( byte_800CDD55 != 2 )
    {
      v0 = dword_800CDD50;
      if ( (*(_DWORD *)&byte_800CDD54 & 0xFFFF00) != 0x10100 )
        goto LABEL_20;
    }
LABEL_19:
    v0 = &dword_800CE0E0;
    goto LABEL_20;
  }
  if ( byte_800CDEB3 != 0 )
  {
    v0 = dword_800CDD50;
    if ( byte_800CDEB5 != 0 )
      goto LABEL_20;
    goto LABEL_19;
  }
  if ( byte_800CE243 != 0 )
  {
    v0 = &dword_800CE0E0;
    if ( byte_800CE245 == 0 )
      v0 = dword_800CDD50;
  }
  else
  {
    v1 = *((char *)dword_800CB980 + (unsigned __int8)byte_800CDF4A);
    v2 = *((char *)dword_800CB980 + (unsigned __int8)byte_800CE2DA);
    v3 = v1 != v2;
    v4 = v2 < v1;
    if ( v3 )
    {
      v0 = dword_800CDD50;
      if ( v4 )
        goto LABEL_20;
      goto LABEL_19;
    }
    v0 = &dword_800CE0E0;
    if ( *((char *)dword_800CB94C + 2 * byte_800CDE87 + (byte_800CDF4B != 0)) >= *((char *)dword_800CB94C
                                                                                 + 2 * byte_800CE217
                                                                                 + (byte_800CE2DB != 0)) )
      v0 = dword_800CDD50;
  }
LABEL_20:
  sub_800BC05C((int)v0);
  if ( byte_800CD463 == 2 )
  {
    if ( byte_800CD7F3 == 2 )
    {
      if ( (unsigned __int8)byte_800CDD82 >= (unsigned int)(unsigned __int8)byte_800CE112 )
      {
        byte_800CD62A = 29;
        byte_800CD29A = 36;
      }
      else
      {
        byte_800CD29A = 29;
        byte_800CD62A = 36;
      }
      byte_800CDD82 = 37;
      byte_800CE112 = 37;
      return 37;
    }
  }
  else if ( byte_800CDE87 != 5 || byte_800CDF4A != 12 )
  {
    if ( byte_800CD3A3 != 0 )
    {
      if ( (unsigned __int8)byte_800CD3A3 == 128 )
        v6 = (byte_800CDD82 + byte_800CD3A3) & 0x7F;
      else
        v6 = byte_800CDD82 - byte_800CD3A3;
    }
    else
    {
      v6 = byte_800CDD82 + 1;
    }
    goto LABEL_34;
  }
  v6 = byte_800CDD82 - 1;
LABEL_34:
  byte_800CD29A = v6;
  if ( byte_800CD7F3 == 2 || byte_800CE217 == 5 && byte_800CE2DA == 12 )
  {
    result = (unsigned __int8)byte_800CE112 - 1;
  }
  else if ( byte_800CD733 != 0 )
  {
    if ( (unsigned __int8)byte_800CD733 == 128 )
      result = (byte_800CE112 + byte_800CD733) & 0x7F;
    else
      result = (unsigned __int8)byte_800CE112 - (unsigned __int8)byte_800CD733;
  }
  else
  {
    result = (unsigned __int8)byte_800CE112 + 1;
  }
  byte_800CD62A = result;
  return result;
}

