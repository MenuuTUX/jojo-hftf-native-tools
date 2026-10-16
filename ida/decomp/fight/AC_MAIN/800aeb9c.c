// sub_800AEB9C
int sub_800AEB9C()
{
  int v0; // $s2
  int result; // $v0
  int v2; // $s3
  int v3; // $a0
  int *v4; // $a1
  int *v5; // $a1

  v0 = dword_800CDEC0;
  result = byte_80066CC4;
  v2 = dword_800CE250;
  if ( byte_80066CC4 == 0 )
  {
    if ( byte_800CDF4B == 0 )
    {
      if ( byte_800CE2DB == 0 )
        return sub_800AEF1C((int)dword_800CDD50, (int)&dword_800CE0E0);
      result = 12;
      if ( byte_800CE2DB == 1 )
      {
        if ( byte_800CE217 == 6 )
        {
          sub_800AEEBC((int)dword_800CDD50, (int)&dword_800CE0E0);
          sub_800AEEBC((int)&dword_800CE0E0, (int)dword_800CDD50);
LABEL_40:
          result = (unsigned __int8)byte_800CE2D6;
          *(_BYTE *)(v2 + 502) = byte_800CE2D6;
          return result;
        }
        sub_800AEF1C((int)dword_800CDD50, dword_800CE250);
LABEL_27:
        result = *(unsigned __int8 *)(v2 + 502);
        byte_800CE2D6 = *(_BYTE *)(v2 + 502);
        return result;
      }
      if ( byte_800CDF4A == 12 )
        return result;
      sub_800AEF1C((int)dword_800CDD50, (int)&dword_800CE0E0);
      v3 = v2;
LABEL_45:
      v5 = dword_800CDD50;
      return sub_800AEEBC(v3, (int)v5);
    }
    if ( byte_800CDF4B == 1 )
    {
      if ( byte_800CE2DB == 0 )
      {
        if ( byte_800CDE87 != 6 )
        {
          sub_800AEF1C(dword_800CDEC0, (int)&dword_800CE0E0);
          result = *(unsigned __int8 *)(v0 + 502);
          byte_800CDF46 = *(_BYTE *)(v0 + 502);
          return result;
        }
        v4 = &dword_800CE0E0;
        goto LABEL_23;
      }
      if ( byte_800CE2DB != 1 )
      {
        result = 6;
        if ( byte_800CDF4A == 12 )
          return result;
        if ( byte_800CDE87 == 6 )
        {
          sub_800AEF1C((int)dword_800CDD50, (int)&dword_800CE0E0);
          v3 = v2;
          v5 = dword_800CDD50;
          *(_BYTE *)(v0 + 502) = byte_800CDF46;
        }
        else
        {
          sub_800AEF1C(dword_800CDEC0, (int)&dword_800CE0E0);
          v3 = v2;
          v5 = (int *)v0;
        }
        return sub_800AEEBC(v3, (int)v5);
      }
      if ( byte_800CDE87 != 6 )
      {
        if ( byte_800CE217 != 6 )
        {
          sub_800AEF1C(dword_800CDEC0, dword_800CE250);
          byte_800CDF46 = *(_BYTE *)(v0 + 502);
          goto LABEL_27;
        }
        if ( byte_800CDE87 != 6 )
        {
LABEL_24:
          result = 6;
          if ( byte_800CE217 != 6 )
            return result;
          sub_800AEF1C(dword_800CDEC0, (int)&dword_800CE0E0);
          goto LABEL_40;
        }
      }
      if ( byte_800CE217 != 6 )
      {
        if ( byte_800CDE87 == 6 )
        {
          v4 = (int *)dword_800CE250;
LABEL_23:
          sub_800AEF1C((int)dword_800CDD50, (int)v4);
          result = (unsigned __int8)byte_800CDF46;
          *(_BYTE *)(v0 + 502) = byte_800CDF46;
          return result;
        }
        goto LABEL_24;
      }
LABEL_39:
      sub_800AEF1C((int)dword_800CDD50, (int)&dword_800CE0E0);
      *(_BYTE *)(v0 + 502) = byte_800CDF46;
      goto LABEL_40;
    }
    if ( byte_800CE2DB != 0 )
    {
      result = 12;
      if ( byte_800CE2DB != 1 )
      {
        if ( byte_800CDF4A == 12 )
          return result;
        sub_800AEF1C((int)dword_800CDD50, (int)&dword_800CE0E0);
        sub_800AEEBC(v0, (int)&dword_800CE0E0);
        v3 = v2;
        goto LABEL_45;
      }
      if ( byte_800CDE87 == 6 )
        goto LABEL_38;
      if ( byte_800CE217 != 6 )
      {
        sub_800AEF1C((int)dword_800CDD50, dword_800CE250);
        v3 = v0;
        v5 = &dword_800CE0E0;
        return sub_800AEEBC(v3, (int)v5);
      }
      if ( byte_800CDE87 == 6 )
      {
LABEL_38:
        result = byte_800CE217;
        if ( byte_800CE217 != 6 )
          return result;
        goto LABEL_39;
      }
      sub_800AEF1C((int)dword_800CDD50, (int)&dword_800CE0E0);
      v3 = v0;
      v5 = &dword_800CE0E0;
      *(_BYTE *)(v2 + 502) = byte_800CE2D6;
    }
    else
    {
      sub_800AEF1C((int)dword_800CDD50, (int)&dword_800CE0E0);
      v3 = v0;
      v5 = &dword_800CE0E0;
    }
    return sub_800AEEBC(v3, (int)v5);
  }
  return result;
}

