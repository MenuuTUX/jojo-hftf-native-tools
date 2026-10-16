// sub_80050920
void sub_80050920()
{
  int v0; // $v1

  EnterCriticalSection();
  SysDeqIntRP();
  sub_800509D0(2, &dword_8006364C);
  v0 = dword_80063644;
  *(_DWORD *)dword_80063644 = -2;
  *(int *)((char *)&I_MASK + v0 - 528486512) |= 1u;
  ChangeClearRCnt();
  ExitCriticalSection();
}

