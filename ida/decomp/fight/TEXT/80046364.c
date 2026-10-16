// sub_80046364
int __fastcall sub_80046364(int a1, int a2, int a3)
{
  if ( dword_800987C4 >= 0 )
  {
    if ( dword_800987B0 <= 0 )
    {
      if ( (a3 & 0x7F) != 0 )
      {
        printf("Access Denied. : invalid data size align\n");
      }
      else
      {
        if ( (a2 & 0x7F) == 0 )
        {
          dword_800987B0 = 6;
          dword_800987B4 = 0;
          dword_800987B8 = 0;
          dword_800987C8 = a2;
          dword_800987D0 = a1;
          dword_800987CC = a3;
          UserFuncOpen((int)sub_8004641C);
          return 1;
        }
        printf("Access Denied. : invalid offset value align\n");
      }
    }
    else
    {
      printf("Access Denied. : event multiple open\n");
    }
  }
  else
  {
    printf("Access Denied. : file not open.\n");
  }
  return 0;
}

