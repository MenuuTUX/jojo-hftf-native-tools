// sub_80046E90
int __fastcall sub_80046E90(int a1, char *a2)
{
  int v4; // $s4
  int v5; // $s2
  int result; // $v0
  int v7; // $s0
  int v8; // $v0
  int v10; // $v0
  int card_event_x; // $v1
  int v12; // $s0
  char v13[32]; // [sp+10h] [-28h] BYREF
  int v14; // [sp+30h] [-8h]

  v4 = 0;
  v5 = 0;
  v14 = 0;
  if ( dword_800987B0 != 0 )
  {
    printf("Access Denied. : system busy\n");
    return -1;
  }
  sub_80047524(a1, (int)v13);
  strcat(v13, a2);
  v7 = 0;
  dword_800987BC |= 1 << a1;
  do
  {
    open();
    ++v7;
    if ( v8 >= 0 )
    {
      close();
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            clr_card_event();
            erase();
            v14 = v10;
            if ( v10 == 1 )
              return 0;
            card_event_x = get_card_event_x();
            v14 = card_event_x;
            if ( card_event_x != 1 )
              break;
            v12 = 0;
            do
            {
              ++v12;
              clr_card_event();
              card_info();
              v14 = get_card_event_x();
            }
            while ( v12 < 2 );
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
            if ( dword_800987B0 != 0 || dword_800987B8 != 0 )
            {
              while ( dword_800987B8 == 0 )
                ;
              dword_800987B8 = 0;
              v14 = dword_800987A4;
            }
            ++v5;
            sub_80046C64(dword_80098808);
            if ( v5 >= 4 )
              return 2;
          }
          if ( card_event_x >= 2 )
            break;
          v5 = 0;
          if ( card_event_x == 0 )
          {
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
            if ( dword_800987B0 != 0 || dword_800987B8 != 0 )
            {
              while ( dword_800987B8 == 0 )
                ;
              dword_800987B8 = 0;
              v14 = dword_800987A4;
            }
            sub_80046C64(dword_80098808);
            result = v14;
            if ( v14 != 4 )
              return 0;
            return result;
          }
          ++v4;
LABEL_49:
          if ( v4 >= 4 )
            return sub_80047424(v14);
        }
        v5 = 0;
        if ( card_event_x != 4 )
        {
          ++v4;
          goto LABEL_49;
        }
        v4 = 0;
        clr_card_event();
        card_clear();
        get_card_event_x();
      }
    }
  }
  while ( v7 < 4 );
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
  if ( dword_800987B0 != 0 || dword_800987B8 != 0 )
  {
    while ( dword_800987B8 == 0 )
      ;
    dword_800987B8 = 0;
    v14 = dword_800987A4;
  }
  sub_80046C64(dword_80098808);
  if ( v14 == 0 || v14 == 3 )
    return 5;
  return v14;
}

