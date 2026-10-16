// sub_80046558
int __fastcall sub_80046558(int a1, char *a2, int a3, int a4, int a5)
{
  if ( dword_800987B0 <= 0 )
  {
    if ( dword_800987C4 < 0 )
    {
      if ( (a5 & 0x7F) != 0 )
      {
        printf("Access Denied. : invalid data size align\n");
      }
      else
      {
        if ( (a4 & 0x7F) == 0 )
        {
          sub_80047524(a1, (int)dword_800987D4);
          strcat((char *)dword_800987D4, a2);
          dword_800987B0 = 3;
          dword_800987B4 = 0;
          dword_800987B8 = 0;
          dword_800987C8 = a4;
          dword_800987D0 = a3;
          dword_800987CC = a5;
          dword_800987C0 = a1;
          UserFuncOpen((int)sub_80046670);
          return 1;
        }
        printf("Access Denied. : invalid offset value align\n");
      }
    }
    else
    {
      printf("Access Denied. : file already open.\n");
    }
  }
  else
  {
    printf("Access Denied. : system busy\n");
  }
  return 0;
}

