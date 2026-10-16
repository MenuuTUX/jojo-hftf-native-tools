// sub_800DFE50
int __fastcall sub_800DFE50(char *a1)
{
  int v1; // $v1
  char v2; // $v0
  int v3; // $v1
  int v4; // $v0
  bool v5; // dc
  int v6; // $v0
  int result; // $v0
  int v8; // $v1
  int v9; // $v1

  v1 = a1[5];
  if ( v1 == 18 )
  {
    if ( (dword_80066730 & 0x1000000) == 0 )
    {
      if ( a1[12] == 0 )
      {
        v2 = 15;
        goto LABEL_25;
      }
      v2 = 5;
      if ( a1[12] != 15 )
        goto LABEL_25;
      a1[5] = 0;
    }
LABEL_50:
    result = (unsigned __int8)a1[5];
    a1[18] = result;
    return result;
  }
  if ( v1 == 23 )
  {
    if ( (dword_80066730 & 0x200000) != 0 )
      goto LABEL_50;
    v3 = a1[12];
    if ( v3 == 11 )
    {
      v2 = 14;
      goto LABEL_25;
    }
    if ( v3 == 14 )
    {
      a1[5] = 11;
      goto LABEL_50;
    }
    v4 = dword_80066730 & 4;
    if ( v3 != 5 )
    {
      if ( v3 != 18 )
      {
        v2 = 18;
        if ( dword_80066730 == 0 )
          v2 = 5;
        goto LABEL_25;
      }
      v4 = dword_80066730 & 4;
    }
    v5 = v4 != 0;
    v2 = 24;
    if ( v5 )
    {
LABEL_25:
      a1[5] = v2;
      goto LABEL_50;
    }
    v6 = dword_80066730 & 0x8000;
LABEL_29:
    v5 = v6 != 0;
    v2 = 25;
    if ( !v5 )
      v2 = 17;
    goto LABEL_25;
  }
  result = 25;
  if ( v1 == 24 )
  {
    if ( (dword_80066730 & 4) != 0 )
      goto LABEL_50;
    v8 = a1[12];
    if ( v8 == 6 )
    {
      v2 = 19;
      goto LABEL_25;
    }
    if ( v8 == 18 || v8 == 23 )
    {
      v6 = dword_80066730 & 0x8000;
      goto LABEL_29;
    }
    if ( v8 != 17 && v8 != 25 || (dword_80066730 & 0x200000) == 0 )
      goto LABEL_50;
LABEL_48:
    a1[5] = 23;
    goto LABEL_50;
  }
  if ( v1 == 25 )
  {
    result = dword_80066730 & 0x8000;
    if ( (dword_80066730 & 0x8000) == 0 )
    {
      v9 = a1[12];
      result = 10;
      if ( v9 == 27 )
      {
        v2 = 10;
        goto LABEL_25;
      }
      if ( v9 == 10 )
      {
        a1[18] = 27;
        a1[5] = 0;
        return result;
      }
      v2 = 17;
      if ( v9 == 5 || v9 == 18 || v9 == 24 )
        goto LABEL_25;
      if ( v9 == 23 )
      {
        v2 = 17;
        goto LABEL_25;
      }
      if ( v9 != 17 )
        goto LABEL_50;
      if ( (dword_80066730 & 4) != 0 )
      {
        a1[5] = 24;
        goto LABEL_50;
      }
      goto LABEL_48;
    }
  }
  return result;
}

