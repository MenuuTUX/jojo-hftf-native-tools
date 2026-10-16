// sub_80051AD8
int __fastcall sub_80051AD8(char a1)
{
  int v1; // $a0

  if ( dword_800636A8 == 9 )
  {
    dword_8009906C = dword_80099064 + 1;
  }
  else if ( dword_800636A8 == 10 )
  {
    if ( dword_8009906C >= 3 )
    {
      sub_80053D20(0, dword_80099050, dword_8009906C - 2, (int)&byte_80099054);
      v1 = dword_8009906C;
      dword_8009906C = 2;
      dword_800636A8 = dword_800636A8 - 2 + v1;
      dword_800636A4 = dword_800636A4 - 2 + v1;
    }
  }
  else if ( dword_800636A8 >= 11 )
  {
    *(_BYTE *)(dword_800636A8 + dword_80099050 - 11) = a1;
  }
  return 0;
}

