// sub_800DFD58
int __fastcall sub_800DFD58(char *a1, int a2, char a3)
{
  int v3; // $t0
  int v4; // $v1
  int v5; // $a1
  int v6; // $v0
  int v7; // $v0
  int result; // $v0
  bool v9; // dc

  v4 = a1[5];
  if ( v4 == 18 )
  {
    v5 = dword_80066730;
    if ( (dword_80066730 & 0x1000000) != 0 )
      goto LABEL_46;
    v4 = a1[12];
    if ( a1[12] == 0 )
    {
      v6 = 15;
      goto LABEL_26;
    }
    v6 = 5;
    if ( v4 == 15 )
    {
      a1[5] = 0;
      goto LABEL_46;
    }
    if ( v4 != 5 )
      goto LABEL_26;
    v6 = 23;
    if ( (dword_80066730 & 0x200000) != 0 )
      goto LABEL_26;
    v6 = 24;
    if ( (dword_80066730 & 4) != 0 )
      goto LABEL_26;
    v6 = 25;
    if ( (dword_80066730 & 0x8000) != 0 )
      goto LABEL_26;
  }
  if ( v4 == v3 )
  {
    v5 = dword_80066730;
    a3 = 11;
    if ( (dword_80066730 & 0x200000) == 0 )
    {
      v4 = a1[12];
      v6 = 14;
      if ( v4 == 11 )
        goto LABEL_26;
      if ( v4 != 18 )
      {
        if ( v4 == 17 || v4 == 25 || v4 == 24 )
        {
          v4 = 0x1000000;
          v6 = 18;
          if ( (dword_80066730 & 0x1000000) == 0 )
            v6 = 5;
          goto LABEL_26;
        }
        goto LABEL_46;
      }
      v6 = 24;
      if ( (dword_80066730 & 4) == 0 )
      {
        v7 = dword_80066730 & 0x8000;
        goto LABEL_31;
      }
      while ( 1 )
      {
LABEL_26:
        if ( v4 == v6 )
          goto LABEL_45;
        a3 = 5;
        if ( v4 != 5 && v4 != 18 && v4 != v3 )
          break;
        v7 = dword_80066730 & 0x8000;
LABEL_31:
        v9 = v7 != 0;
        v6 = 25;
        if ( !v9 )
          v6 = 17;
      }
      if ( v4 != 17 && v4 != 25 )
        goto LABEL_46;
      if ( (v5 & 0x200000) != 0 )
      {
        if ( (v5 & 0x1000000) == 0 )
        {
LABEL_45:
          a1[5] = a3;
          goto LABEL_46;
        }
      }
      else if ( (v5 & 0x1000000) == 0 )
      {
        a1[5] = 5;
        goto LABEL_46;
      }
      a1[5] = 18;
    }
LABEL_46:
    result = (unsigned __int8)a1[5];
    a1[18] = result;
    return result;
  }
  result = 25;
  if ( v4 == 24 )
  {
    v5 = dword_80066730;
    a3 = 6;
    if ( (dword_80066730 & 4) == 0 )
    {
      v4 = a1[12];
      v6 = 19;
      if ( v4 == 6 )
        v6 = 19;
      goto LABEL_26;
    }
    goto LABEL_46;
  }
  if ( v4 == 25 )
  {
    result = dword_80066730 & 0x8000;
    if ( (dword_80066730 & 0x8000) == 0 )
    {
      if ( a1[12] == 27 )
        result = 10;
      a1[18] = 27;
      a1[5] = 0;
    }
  }
  return result;
}

