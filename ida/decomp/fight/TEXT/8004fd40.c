// PadInitDirect
void PadInitDirect(unsigned __int8 *pad1, unsigned __int8 *pad2)
{
  int *v4; // $s0
  int v5; // $t0
  int *v6; // $a0
  int *v7; // $a3
  int *v8; // $a2
  _BYTE *v9; // $v0
  _BYTE *v10; // $a1
  int v11; // $v1

  dword_800635B8 = 0;
  dword_800635CC = 0;
  sub_800503A0();
  v4 = dword_80098E48;
  dword_80063580 = sub_8004FF08;
  dword_80063584 = sub_8004FEA0;
  dword_80063588 = (int (__fastcall *)(_DWORD, _DWORD))sub_8005000C;
  dword_8006358C = sub_800500C8;
  dword_80063590 = (int)sub_80050344;
  dword_80063594 = (int (__fastcall *)(_DWORD))sub_8005037C;
  dword_800635B4 = (int)dword_80098E48;
  dword_800635A4 = sub_8004FFFC;
  bzero(dword_80098E48, 480);
  v5 = 0;
  v6 = dword_80098E88;
  v7 = dword_80098E00;
  v8 = dword_80098DB8;
  dword_80098E78 = (int)pad1;
  dword_80098F68 = (int)pad2;
  do
  {
    v9 = (_BYTE *)*(v6 - 4);
    v10 = (char *)v4 + 93;
    *(v6 - 13) = 0;
    *(v6 - 12) = (int)v4;
    *v9 = -1;
    v11 = 5;
    *(_BYTE *)(*(v6 - 4) + 1) = 0;
    *(v6 - 1) = (int)v8;
    *v6 = (int)v7;
    do
    {
      *v10 = -1;
      --v11;
      ++v10;
    }
    while ( v11 >= 0 );
    v7 = (int *)((char *)v7 + 35);
    v8 = (int *)((char *)v8 + 35);
    ++v5;
    v6 += 60;
    v4 += 60;
  }
  while ( v5 < 2 );
  sub_8004DE58();
  dword_800635B8 = 1;
}

