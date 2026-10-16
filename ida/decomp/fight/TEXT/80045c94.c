// sub_80045C94
int __fastcall sub_80045C94(int a1)
{
  if ( dword_800987B0 > 0 )
  {
    printf("Access Denied. : event multiple open\n");
    return 0;
  }
  else
  {
    dword_800987B0 = 2;
    dword_800987B4 = 0;
    dword_800987B8 = 0;
    dword_800987C0 = a1;
    UserFuncOpen((int)sub_80045CFC);
    return 1;
  }
}

