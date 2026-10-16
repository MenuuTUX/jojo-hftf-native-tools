// sub_80037DE0
int __fastcall sub_80037DE0(int a1)
{
  *(_DWORD *)dword_8005C1F8 = a1 | 0x10000000;
  return *(_DWORD *)dword_8005C1F4 & 0xFFFFFF;
}

