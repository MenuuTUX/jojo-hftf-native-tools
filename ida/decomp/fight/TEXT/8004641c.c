// sub_8004641C
int __fastcall sub_8004641C(int *a1)
{
  int v2; // $v1
  int result; // $v0
  bool v4; // dc
  int card_event; // $a0
  int v6; // $v0
  int v7; // $v0

  v2 = *a1;
  if ( *a1 == 10 )
  {
    do
      lseek();
    while ( v6 != dword_800987C8 );
    clr_card_event();
    do
      write();
    while ( v7 != 0 );
    *a1 = 30;
    return 0;
  }
  if ( *a1 < 11 )
  {
    result = 0;
    if ( v2 != 0 )
      return result;
    dword_80062FE4 = 0;
    *a1 = 10;
    return 0;
  }
  result = 0;
  if ( v2 == 30 )
  {
    v4 = chk_card_event() == 0;
    result = 0;
    if ( !v4 )
    {
      card_event = get_card_event();
      if ( card_event != 0 )
      {
        if ( ++dword_80062FE4 < 4 )
        {
          *a1 = 10;
          return 0;
        }
      }
      else
      {
        card_event = 0;
      }
      dword_800987B4 = sub_80047424(card_event);
      return 1;
    }
  }
  return result;
}

