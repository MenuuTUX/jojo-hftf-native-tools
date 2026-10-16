// sub_80051220
int __fastcall sub_80051220(int a1)
{
  int result; // $v0

  result = 1;
  if ( (dword_80063690 & 1) == 0 )
    return 0;
  dword_800636A4 = 0;
  dword_800636A8 = 0;
  dword_8009906C = 0;
  dword_80063694 = 0;
  dword_80063698 = a1;
  return result;
}

