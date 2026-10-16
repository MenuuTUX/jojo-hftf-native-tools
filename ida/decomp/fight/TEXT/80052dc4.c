// sub_80052DC4
int __fastcall sub_80052DC4(int a1)
{
  int v1; // $v0

  v1 = 1;
  if ( (dword_80063690 & 1) != 0 )
  {
    dword_800636A4 = 0;
    dword_800636A8 = 0;
    dword_8009906C = 0;
    dword_80063694 = 0;
    dword_80063698 = a1;
  }
  else
  {
    v1 = 0;
  }
  if ( v1 == 0 )
    return 0;
  dword_80099068 = 1;
  dword_800991B0 = 7;
  dword_80099070 = sub_80052D44;
  dword_80099074 = (int (__fastcall *)(_DWORD))sub_800517A8;
  dword_80063690 = 2;
  return 1;
}

