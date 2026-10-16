// sub_8001F2E4
int __fastcall sub_8001F2E4(int a1)
{
  int result; // $v0
  _BYTE *v3; // $s0
  int v4; // $s1

  result = (unsigned __int8)byte_80066C6F;
  if ( byte_80066C6F != 0 )
  {
    result = dword_80073B38;
    v3 = (_BYTE *)(dword_80073B38 + 920);
    v4 = 0;
    if ( dword_80073B38 != -920 )
    {
      do
      {
        if ( *v3 != 0 && v3[1] != 0 )
        {
          sub_80020B34(a1, (int)v3);
          sub_8001FF94(a1);
        }
        result = (unsigned __int16)++v4 < 0x18u;
        v3 -= 40;
      }
      while ( (unsigned __int16)v4 < 0x18u );
    }
  }
  return result;
}

