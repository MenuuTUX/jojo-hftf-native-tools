// sub_800A1D68
int sub_800A1D68()
{
  int *v0; // $t0
  int *v1; // $a1
  int v2; // $v0
  int result; // $v0
  int v4; // $v0
  bool v5; // dc

  v0 = &dword_800CDD50[228 * byte_8006D2EB];
  v1 = &dword_800CDD50[228 * (byte_8006D2EB ^ 1)];
  if ( byte_800A30C8 == 0 )
  {
    byte_800A30C8 = *(_BYTE *)(*(int *)((char *)&dword_800CE210 + (_DWORD)v1 + 2146639648) + 54) != 0;
    goto LABEL_10;
  }
  if ( byte_800A30C8 == 1 )
  {
    if ( *(_BYTE *)(*(int *)((char *)&dword_800CE210 + (_DWORD)v1 + 2146639648) + 54) != 0 )
      goto LABEL_10;
    ++byte_800A30C8;
  }
  else if ( *(_BYTE *)(*(int *)((char *)&dword_800CE210 + (_DWORD)v1 + 2146639648) + 54) == 0 )
  {
    v2 = (unsigned __int8)byte_800A30C9-- - 1;
    if ( v2 << 24 == 0 )
    {
      byte_800A30C8 = 0;
      *(__int16 *)((char *)&word_800CE24C + (_DWORD)v1 + 2146639648) = 144;
      *(__int16 *)((char *)&word_800CE24A + (_DWORD)v1 + 2146639648) = 144;
    }
LABEL_10:
    result = 1;
    if ( byte_800A30CA != 0 )
    {
      if ( byte_800A30CA == 1 )
      {
        result = (unsigned __int8)byte_80066CA2;
        if ( byte_80066CA2 == 0 )
        {
          v4 = (unsigned __int8)byte_800A30CB-- - 1;
          v5 = v4 << 24 != 0;
          result = 10;
          if ( !v5 )
          {
            byte_800A30CA = 0;
            *(_BYTE *)(*(int *)((char *)&dword_800CDE80[536660140] + (_DWORD)v0) + 34) = 10;
            *(_BYTE *)(*(int *)((char *)&dword_800CDE80[536660140] + (_DWORD)v0) + 33) = 104;
            return 104;
          }
        }
      }
    }
    else
    {
      result = 1;
      if ( *(_BYTE *)(*(int *)((char *)&dword_800CDE80[536660140] + (_DWORD)v0) + 34) == 0 )
      {
        byte_800A30CA = 1;
        byte_800A30CB = 120;
        return 120;
      }
    }
    return result;
  }
  byte_800A30C9 = 40;
  goto LABEL_10;
}

