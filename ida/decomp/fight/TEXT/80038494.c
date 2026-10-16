// sub_80038494
int __fastcall sub_80038494(int a1)
{
  bool v1; // dc
  int result; // $v0
  int v3; // $s0

  if ( a1 != 0 )
  {
    v3 = (dword_8005C218 - dword_8005C21C) & 0x3F;
    if ( v3 != 0 )
      sub_800380E4();
    if ( (*(_DWORD *)dword_8005C204 & 0x1000000) != 0 || (result = v3, (*(_DWORD *)dword_8005C1F8 & 0x4000000) == 0) )
    {
      result = v3;
      if ( v3 == 0 )
        return 1;
    }
  }
  else
  {
    sub_800385D0();
    while ( dword_8005C218 != dword_8005C21C )
    {
      sub_800380E4();
      v1 = sub_80038604() != 0;
      result = -1;
      if ( v1 )
        return result;
    }
    do
    {
      if ( (*(_DWORD *)dword_8005C204 & 0x1000000) == 0 )
      {
        result = 0;
        if ( (*(_DWORD *)dword_8005C1F8 & 0x4000000) != 0 )
          break;
      }
      v1 = sub_80038604() != 0;
      result = -1;
    }
    while ( !v1 );
  }
  return result;
}

