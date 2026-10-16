// sub_80050C4C
int sub_80050C4C()
{
  int v1; // $v1
  _DWORD *v2; // $v1
  _DWORD *v3; // $v1

  if ( dword_800636CC != 0 )
  {
    dword_800636D0 = 1;
    sub_80053EE0();
    dword_800636D0 = 0;
    return 0;
  }
  else
  {
    ++dword_80063694;
    v1 = sub_80051270();
    if ( v1 != 0 )
    {
      if ( v1 == 1 )
      {
        dword_80063690 = 65;
        if ( dword_8006369C != 0 )
        {
          sub_80051220(dword_80063698);
          dword_80063690 = 2;
          --dword_8006369C;
        }
        v2 = (_DWORD *)dword_80063644;
        *(__int16 *)((char *)&JOY_CTRL + dword_80063640 - 528486464) = 0;
        *v2 = -129;
        *(int *)((char *)&I_MASK + (_DWORD)v2 - 528486512) &= ~0x80u;
      }
      else
      {
        v3 = (_DWORD *)dword_80063644;
        *(__int16 *)((char *)&JOY_CTRL + dword_80063640 - 528486464) = 0;
        *v3 = -129;
        *(int *)((char *)&I_MASK + (_DWORD)v3 - 528486512) &= ~0x80u;
        dword_80063690 = 33;
      }
      dword_80063694 = 0;
      SysDeqIntRP();
    }
    return 0;
  }
}

