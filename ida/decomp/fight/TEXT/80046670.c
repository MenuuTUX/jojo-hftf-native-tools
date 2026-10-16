// sub_80046670
int __fastcall sub_80046670(int *a1)
{
  int v2; // $v0
  int result; // $v0
  int v4; // $v0
  bool v5; // dc

  switch ( *a1 )
  {
    case 0:
      dword_80062FE8 = 0;
      UserFuncOpen((int)sub_80045978);
      v2 = 10;
      goto LABEL_12;
    case 10:
      result = 1;
      if ( dword_800987B4 != 0 )
        return result;
      open();
      dword_800987C4 = v4;
      if ( v4 >= 0 )
      {
LABEL_6:
        *a1 = 20;
        UserFuncOpen((int)sub_80046228);
        return 0;
      }
      else
      {
        dword_800987B4 = 5;
        return 1;
      }
    case 11:
      goto LABEL_6;
    case 20:
      if ( dword_800987B4 == 3 )
      {
        clr_card_event();
        card_clear();
        v2 = 22;
LABEL_12:
        *a1 = v2;
        return 0;
      }
      else
      {
        close();
        dword_800987C4 = -1;
        return 1;
      }
    case 22:
      v5 = chk_card_event_x() == 0;
      result = 0;
      if ( v5 )
        return result;
      get_card_event_x();
      v2 = 11;
      goto LABEL_12;
    default:
      return 0;
  }
}

