// sub_80046228
int __fastcall sub_80046228(int *a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  int v5; // $v0
  bool v6; // dc
  int card_event; // $a0

  v2 = *a1;
  if ( *a1 == 10 )
  {
    do
LABEL_8:
      lseek();
    while ( v4 != dword_800987C8 );
    clr_card_event();
    do
      read();
    while ( v5 != 0 );
    *a1 = 30;
    return 0;
  }
  if ( *a1 < 11 )
  {
    result = 0;
    if ( v2 != 0 )
      return result;
    dword_80062FE0 = 0;
    *a1 = 10;
    goto LABEL_8;
  }
  result = 0;
  if ( v2 == 30 )
  {
    v6 = chk_card_event() == 0;
    result = 0;
    if ( !v6 )
    {
      card_event = get_card_event();
      if ( card_event != 0 )
      {
        if ( ++dword_80062FE0 < 4 )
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

