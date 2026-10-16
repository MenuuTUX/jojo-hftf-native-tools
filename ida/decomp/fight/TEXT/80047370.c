// sub_80047370
int __fastcall sub_80047370(int a1)
{
  int result; // $v0
  int v2; // $s0
  char *v3; // $v0
  int v4; // $s0
  char v5; // [sp+8Fh] [-1h] BYREF

  if ( dword_800987B0 != 0 )
  {
    printf("Access Denied. : system busy\n");
    return -1;
  }
  else
  {
    v2 = 127;
    v3 = &v5;
    do
    {
      *v3 = -1;
      --v2;
      --v3;
    }
    while ( v2 >= 0 );
    v4 = 0;
    while ( 1 )
    {
      clr_card_event();
      new_card();
      card_write();
      ++v4;
      if ( get_card_event_x() != 0 )
        break;
      result = 1;
      if ( v4 >= 15 )
        return result;
    }
    return 0;
  }
}

