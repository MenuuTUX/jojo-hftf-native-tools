// sub_80046D94
int __fastcall sub_80046D94(int a1, char *a2, int a3)
{
  int result; // $v0
  int v7; // $a0
  char v8[32]; // [sp+10h] [-20h] BYREF

  if ( dword_800987B0 != 0 )
  {
    printf("Access Denied. : system busy\n");
    return -1;
  }
  else
  {
    sub_80047524(a1, (int)v8);
    strcat(v8, a2);
    dword_800987BC |= 1 << a1;
    v7 = sub_80048550(a1, a2, a3);
    if ( v7 != 0 )
    {
      switch ( v7 )
      {
        case -1:
          return 7;
        case -2:
          return 4;
        case -3:
          return 6;
        default:
          result = 2;
          if ( v7 != 4 )
            return sub_80047424(v7);
          break;
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}

