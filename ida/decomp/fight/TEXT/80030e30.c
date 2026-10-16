// sub_80030E30
int __fastcall sub_80030E30(int a1)
{
  int v2; // $v1
  __int16 v3; // $a0
  int result; // $v0
  char v5; // $v0
  bool v6; // dc
  int v7; // $v1
  char v8; // $v0
  int v9; // $v0

  v2 = *(unsigned __int16 *)(a1 + 10);
  v3 = word_8006CEBE | word_8006CECE;
  if ( *(_WORD *)(a1 + 10) == 0 )
  {
    sub_800311F4();
    sub_80031208();
    ++*(_WORD *)(a1 + 10);
    byte_80077EB9[off_8005B988 + 2146992488] = -16;
    return 240;
  }
  if ( v2 != 1 )
  {
    if ( v2 == 2 )
    {
      v8 = byte_80077EB9[off_8005B988 + 2146992488] - 1;
      byte_80077EB9[off_8005B988 + 2146992488] = v8;
      v6 = v8 != 0;
      result = 29;
      if ( v6 )
        return result;
      byte_80077EB6[off_8005B988 + 2146992488] = 29;
      sub_80015BBC(off_8005B988);
      byte_80077EB9[off_8005B988 + 2146992488] = 120;
    }
    else
    {
      result = v3 & 0x8FF;
      if ( v2 != 3 )
      {
        v9 = *(unsigned __int16 *)(a1 + 8);
        *(_WORD *)(a1 + 10) = 0;
        result = v9 + 1;
        *(_WORD *)(a1 + 8) = result;
        return result;
      }
      if ( (v3 & 0x8FF) == 0 )
        return result;
      sub_8002438C(138);
    }
    result = *(unsigned __int16 *)(a1 + 10) + 1;
    *(_WORD *)(a1 + 10) = result;
    return result;
  }
  v5 = byte_80077EB9[off_8005B988 + 2146992488] - 1;
  byte_80077EB9[off_8005B988 + 2146992488] = v5;
  v6 = v5 == 0;
  result = v3 & 0x40;
  if ( v6 || (v3 & 0x40) != 0 )
  {
    if ( byte_800959C0 != 0 )
    {
      byte_80077EB6[off_8005B988 + 2146992488] = 28;
      sub_80015BBC(off_8005B988);
      v7 = off_8005B988;
      ++*(_WORD *)(a1 + 10);
      byte_80077EB9[v7 + 2146992488] = 120;
      return 120;
    }
    else
    {
      *(_WORD *)(a1 + 10) = 4;
      return 4;
    }
  }
  return result;
}

