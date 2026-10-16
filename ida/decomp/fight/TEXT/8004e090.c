// sub_8004E090
int sub_8004E090()
{
  int v0; // $v1

  dword_800635B8 = 0;
  EnterCriticalSection();
  SysDeqIntRP();
  SysEnqIntRP();
  v0 = dword_800635E0;
  *(_DWORD *)dword_800635E0 = -2;
  *(int *)((char *)&I_MASK + v0 - 528486512) |= 1u;
  ChangeClearRCnt();
  ExitCriticalSection();
  dword_80063584(dword_800635B4);
  dword_80063584(dword_800635B4 + 240);
  dword_80098D9C = 0;
  dword_80098D98 = 0;
  dword_800635B8 = 1;
  return 1;
}

