// sub_80010A90
void __noreturn sub_80010A90()
{
  int v0; // $a0
  int v1; // $v1
  _WORD *v2; // $v0

  sub_80010914(1);
  *(_WORD *)(dword_80066294 + 72) = 0;
  while ( 1 )
  {
    v0 = dword_80066294;
    v1 = *(unsigned __int16 *)(dword_80066294 + 72);
    if ( v1 == 1 )
    {
      *(_WORD *)(dword_80066294 + 72) = 2;
      byte_80066E18 = 0;
      *(_WORD *)(v0 + 72) = 3;
    }
    else if ( *(unsigned __int16 *)(dword_80066294 + 72) >= 2u )
    {
      if ( v1 == 3 )
      {
        v2 = (_WORD *)dword_80066294;
        dword_80055E5C = 0;
        byte_80066C65 = 0;
        *(_WORD *)(dword_80066294 + 80) = 0;
        v2[39] = 0;
        v2[38] = 0;
        v2[37] = 0;
        v2[36] = 0;
        byte_80066C68 = 0;
        sub_80011334(0, 1u);
      }
    }
    else if ( *(_WORD *)(dword_80066294 + 72) == 0 )
    {
      dword_80055E5C = 1;
      SetDispMask(1);
      sub_80010BB4();
      sub_80024DC4();
      ++*(_WORD *)(dword_80066294 + 72);
    }
    sub_80010914(1);
  }
}

