// f
void f()
{
  __int16 v0; // $v1
  int v1; // $v1
  bool v2; // dc
  int v3; // $v1
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1

  sub_80010FD8();
  byte_80066C77 = 0;
  ++word_800739B2;
  if ( byte_80066C69 == 0 )
  {
    v0 = word_80066746;
    if ( (unsigned __int16)word_80066746 < 0x270Fu && (unsigned __int8)++byte_80066742 >= 0x3Cu )
    {
      byte_80066742 = 0;
      if ( (unsigned __int8)++byte_80066743 >= 0x3Cu )
      {
        byte_80066743 = 0;
        if ( (unsigned __int8)++byte_80066744 >= 0x3Cu )
        {
          ++word_80066746;
          byte_80066744 = 0;
          byte_80066C77 = (unsigned __int16)(v0 + 1) == 40;
        }
      }
    }
  }
  if ( byte_80066C77 != 0 )
  {
    v1 = dword_80066730;
    if ( (dword_80066730 & 0x1000000) == 0 )
    {
      dword_80066730 |= 0x1000000u;
      dword_80066734 |= 0x1000000u;
      v1 |= 0x1000000u;
    }
    v2 = (v1 & 0x200000) != 0;
    v3 = v1 | 0x200000;
    if ( !v2 )
    {
      dword_80066730 = v3;
      dword_80066734 |= 0x200000u;
    }
    v4 = dword_80066730;
    v5 = dword_80066730 & 4;
    if ( (dword_80066730 & 0x8000) == 0 )
    {
      dword_80066734 |= 0x8000u;
      v4 = dword_80066730 | 0x8000;
      dword_80066730 = v4;
      v5 = v4 & 4;
    }
    v6 = v4 | 4;
    if ( v5 == 0 )
    {
      dword_80066730 = v6;
      dword_80066734 |= 4u;
    }
    byte_80066C77 = 0;
  }
}

