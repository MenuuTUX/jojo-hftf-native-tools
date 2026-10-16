// SsVabOpenHeadSticky
int __fastcall SsVabOpenHeadSticky(int a1, __int16 a2, int a3)
{
  return (__int16)SsVabOpenHeadWithMode(
                    a1,
                    a2,
                    (int (__fastcall *)(unsigned int, int, _DWORD, unsigned __int16 *))sub_80042028,
                    a3);
}

