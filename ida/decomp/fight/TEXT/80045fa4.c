// sub_80045FA4
int __fastcall sub_80045FA4(int a1, char *a2, int a3)
{
  int v5; // $s2
  int v7; // $v0
  int v8; // $v0
  int v9; // [sp+10h] [-8h] BYREF

  v5 = 0;
  if ( dword_800987C4 < 0 )
  {
    sub_80047524(a1, (int)dword_800987D4);
    strcat((char *)dword_800987D4, a2);
    dword_800987C0 = a1;
    while ( 1 )
    {
      open();
      if ( v7 >= 0 )
      {
        close();
        clr_card_event();
        open();
        dword_800987C4 = v8;
        return 0;
      }
      dword_80098808 = sub_80046C64(0);
      if ( dword_800987B0 <= 0 )
      {
        dword_800987B0 = 2;
        dword_800987B4 = 0;
        dword_800987B8 = 0;
        dword_800987C0 = a1;
        UserFuncOpen((int)sub_80045CFC);
      }
      else
      {
        printf("Access Denied. : event multiple open\n");
      }
      sub_80046C78(0, nullptr, &v9);
      sub_80046C64(dword_80098808);
      if ( v9 != 3 )
      {
        if ( v9 != 2 )
          break;
        if ( ++v5 >= 5 )
          break;
      }
    }
    if ( v9 == 0 )
      return 5;
    return v9;
  }
  else
  {
    printf("Access Denied. : file already open.\n");
    return -1;
  }
}

