// sub_80045978
int __fastcall sub_80045978(int *a1)
{
  int v2; // $v1
  int *v3; // $v1
  int v4; // $v0
  bool v5; // dc
  int result; // $v0
  int card_event; // $a0
  int *v8; // $a1
  int v9; // $a2
  int v10; // $a0
  int v11; // $a0

  v2 = *a1;
  if ( *a1 == 10 )
  {
LABEL_9:
    clr_card_event();
    card_info();
    ++*a1;
    return 0;
  }
  if ( *a1 < 11 )
  {
    if ( v2 != 0 )
    {
LABEL_33:
      printf("error");
      return 0;
    }
    dword_80098784 = 0;
    dword_80098780 = 0;
    *a1 = 10;
    v3 = &dword_80098800[dword_800987C0 >> 4];
    v4 = *v3;
    *v3 = 0;
    dword_80062FD8 = v4;
    goto LABEL_9;
  }
  if ( v2 == 11 )
  {
    v5 = chk_card_event() == 0;
    result = 0;
    if ( v5 )
      return result;
    card_event = get_card_event();
    dword_80098784 = card_event;
    v8 = &dword_800987F8[dword_800987C0 >> 4];
    v9 = *v8;
    dword_80062FDC = *v8;
    if ( card_event == 1 )
    {
      if ( ++dword_80098780 >= 17 )
      {
        dword_800987B4 = sub_80047424(1);
        dword_800987F8[dword_800987C0 >> 4] = 0;
        return 1;
      }
    }
    else
    {
      if ( card_event < 2 )
      {
        if ( card_event != 0 )
          goto LABEL_30;
        if ( (dword_800987BC & (1 << dword_800987C0)) == 0 )
          dword_80098784 = 4;
        v11 = dword_80098784;
        *v8 = 0;
LABEL_26:
        dword_800987B4 = sub_80047424(v11);
        return 1;
      }
      if ( card_event != 2 )
      {
        if ( card_event == 4 )
        {
          if ( v9 != 0 || (unsigned int)dword_80062FD8 >= 0x80 )
          {
            v10 = dword_80098784;
            dword_800987F8[dword_800987C0 >> 4] = 1;
            dword_800987B4 = sub_80047424(v10);
            return 1;
          }
          clr_card_event();
          card_clear();
          *a1 = 21;
          return 0;
        }
LABEL_30:
        dword_800987B4 = sub_80047424(dword_80098784);
        dword_800987F8[dword_800987C0 >> 4] = 0;
        return 1;
      }
      ++dword_80098780;
      v11 = 2;
      if ( dword_80098780 >= 3 )
      {
        *v8 = 1;
        goto LABEL_26;
      }
    }
    *a1 = 10;
    return 0;
  }
  if ( v2 != 21 )
    goto LABEL_33;
  v5 = chk_card_event_x() == 0;
  result = 0;
  if ( v5 )
    return result;
  get_card_event_x();
  *a1 = 0;
  return 0;
}

