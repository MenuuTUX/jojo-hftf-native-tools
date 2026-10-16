// sub_80051D94
int sub_80051D94()
{
  int v0; // $a0

  if ( dword_800636A8 == 9 )
  {
    dword_8009906C = dword_80099064 + 1;
  }
  else if ( dword_800636A8 == 10 && dword_8009906C >= 3 )
  {
    sub_80053D20(1, dword_80099050 + 1, dword_8009906C - 2, (int)&byte_80099054);
    v0 = dword_8009906C;
    dword_8009906C = 2;
    dword_800636A8 = dword_800636A8 - 2 + v0;
    dword_800636A4 = dword_800636A4 - 2 + v0;
  }
  return 0;
}

