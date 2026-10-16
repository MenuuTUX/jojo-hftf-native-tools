// sub_80045CFC
int __fastcall sub_80045CFC(int *a1)
{
  int v2; // $v0
  int result; // $v0
  bool v4; // dc
  int card_event; // $v1
  int v6; // $v1

  switch ( *a1 )
  {
    case 0:
      dword_8009878C = 0;
      dword_80098790 = 0;
      dword_80098788 = 0;
      dword_80098798 = 0;
      dword_80098794 = 0;
      ++*a1;
      goto LABEL_3;
    case 1:
LABEL_3:
      UserFuncOpen((int)sub_80045978);
      v2 = 10;
      goto LABEL_33;
    case 10:
      if ( dword_800987B4 == 1 )
        return 1;
      if ( dword_800987B4 >= 2 )
      {
        if ( dword_800987B4 != 3 )
          return 1;
        dword_80098798 = 1;
        dword_800987BC |= 1 << dword_800987C0;
        clr_card_event();
        card_clear();
        v2 = 21;
      }
      else
      {
        result = 1;
        if ( dword_800987B4 != 0 )
          return result;
        v2 = 30;
      }
      goto LABEL_33;
    case 21:
      if ( chk_card_event_x() == 0 )
        return 0;
      get_card_event_x();
      *a1 = 30;
LABEL_13:
      clr_card_event();
      card_load();
      v2 = *a1 + 1;
      goto LABEL_33;
    case 30:
      goto LABEL_13;
    case 31:
      v4 = chk_card_event() == 0;
      result = 0;
      if ( v4 )
        return result;
      card_event = get_card_event();
      dword_80098794 = card_event;
      if ( card_event == 1 )
      {
        ++dword_8009878C;
        v2 = 30;
        if ( dword_8009878C >= 17 )
        {
LABEL_29:
          dword_800987B4 = sub_80047424(dword_80098794);
          return 1;
        }
        goto LABEL_33;
      }
      if ( card_event >= 2 )
      {
        if ( card_event == 2 )
        {
          *a1 = 1;
          return 0;
        }
        if ( card_event != 4 )
          goto LABEL_29;
        clr_card_event();
        card_info();
        v2 = 50;
LABEL_33:
        *a1 = v2;
        return 0;
      }
      if ( card_event != 0 )
        goto LABEL_29;
      v6 = 0;
      if ( dword_80098798 != 0 )
        v6 = 3;
      dword_800987B4 = v6;
      return 1;
    case 50:
      v4 = chk_card_event() == 0;
      result = 0;
      if ( v4 )
        return result;
      dword_80098794 = get_card_event();
      v2 = 1;
      if ( dword_80098794 != 0 )
        goto LABEL_33;
      dword_800987B4 = 4;
      return 1;
    default:
      return 0;
  }
}

