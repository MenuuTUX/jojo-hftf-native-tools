// sub_80031208
int sub_80031208()
{
  int v0; // $v1
  bool v1; // dc
  int v2; // $v1
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1
  char v6; // $v0

  if ( byte_800959C0 == 1 )
    goto LABEL_14;
  if ( (unsigned __int8)byte_800959C0 < 2u )
  {
    if ( byte_800959C0 == 0 )
      goto LABEL_17;
LABEL_7:
    byte_800959C0 = 4;
    v0 = dword_80066730;
    if ( (dword_80066730 & 0x1000000) == 0 )
    {
      dword_80066730 |= 0x1000000u;
      dword_80066734 |= 0x1000000u;
LABEL_9:
      v0 = dword_80066730;
    }
    v1 = (v0 & 0x200000) != 0;
    v2 = v0 | 0x200000;
    if ( !v1 )
    {
      dword_80066730 = v2;
      dword_80066734 |= 0x200000u;
    }
    goto LABEL_12;
  }
  if ( byte_800959C0 != 2 )
  {
    if ( byte_800959C0 == 3 )
      goto LABEL_9;
    goto LABEL_7;
  }
LABEL_12:
  v3 = dword_80066730;
  v4 = dword_80066730 & 4;
  if ( (dword_80066730 & 0x8000) == 0 )
  {
    dword_80066730 |= 0x8000u;
    dword_80066734 |= 0x8000u;
LABEL_14:
    v3 = dword_80066730;
    v4 = dword_80066730 & 4;
  }
  if ( v4 == 0 )
  {
    dword_80066730 = v3 | 4;
    dword_80066734 |= 4u;
  }
LABEL_17:
  if ( byte_800959C0 == 1 )
  {
    v5 = off_8005B988;
    v6 = 24;
  }
  else if ( (unsigned __int8)byte_800959C0 >= 2u )
  {
    if ( byte_800959C0 == 2 )
    {
      v5 = off_8005B988;
      v6 = 25;
    }
    else
    {
      if ( byte_800959C0 != 3 )
        goto LABEL_28;
      v5 = off_8005B988;
      v6 = 26;
    }
  }
  else
  {
    if ( byte_800959C0 != 0 )
    {
LABEL_28:
      v5 = off_8005B988;
      v6 = 27;
      goto LABEL_29;
    }
    v5 = off_8005B988;
    v6 = 30;
  }
LABEL_29:
  byte_80077EB6[v5 + 2146992488] = v6;
  return sub_80015BBC(off_8005B988);
}

