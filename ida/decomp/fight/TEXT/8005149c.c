// sub_8005149C
int __fastcall sub_8005149C(int a1, int a2)
{
  int v2; // $v0

  v2 = 1;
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
    v2 = 0;
  }
  if ( v2 == 0 )
    return 0;
  dword_80099060 = -1;
  dword_800991B0 = 1;
  dword_80099070 = sub_80051548;
  dword_80099074 = (int (__fastcall *)(_DWORD))sub_8005158C;
  dword_80099058 = a2;
  dword_80063690 = 2;
  return 1;
}

