// sub_80050AA4
int sub_80050AA4()
{
  int v0; // $v1
  int v1; // $v1
  int v2; // $a3
  int v3; // $v0
  int v4; // $a0
  int result; // $v0
  int v6; // $a0

  if ( dword_80063694 != 0 )
  {
    if ( dword_800991B0 != 17 || (++dword_800636A0, dword_800636A0 >= 3) )
    {
      v1 = dword_80063644;
      v2 = dword_80063640;
      dword_80063690 = 17;
      dword_80063694 = 0;
      *(_DWORD *)dword_80063644 = -129;
      v3 = *(int *)((char *)&I_MASK + v1 - 528486512);
      dword_800636A0 = 0;
      *(int *)((char *)&I_MASK + v1 - 528486512) = v3 & 0xFFFFFF7F;
      *(__int16 *)((char *)&JOY_CTRL + v2 - 528486464) = 0;
      SysDeqIntRP();
      v4 = dword_80063640;
      dword_800636CC = 0;
      *(__int16 *)((char *)&JOY_CTRL + dword_80063640 - 528486464) = 64;
      *(__int16 *)((char *)&JOY_BAUD + v4 - 528486464) = 136;
      *(__int16 *)((char *)&JOY_MODE + v4 - 528486464) = 13;
      *(__int16 *)((char *)&JOY_CTRL + v4 - 528486464) = 0;
      return 0;
    }
    dword_80063690 = dword_800991B0;
    sub_80051220(dword_80063698);
    dword_80063690 = 2;
    *(__int16 *)((char *)&JOY_CTRL + dword_80063640 - 528486464) = 0;
    v0 = dword_80063644;
    *(_DWORD *)dword_80063644 = -129;
    *(int *)((char *)&I_MASK + v0 - 528486512) &= ~0x80u;
    dword_80063694 = 0;
    SysDeqIntRP();
  }
  result = 0;
  if ( (dword_80063690 & 1) == 0 )
  {
    SysDeqIntRP();
    SysEnqIntRP();
    sub_80050C4C();
    v6 = dword_80063644;
    *(_DWORD *)dword_80063644 = -129;
    *(int *)((char *)&I_MASK + v6 - 528486512) |= 0x80u;
    return 0;
  }
  return result;
}

