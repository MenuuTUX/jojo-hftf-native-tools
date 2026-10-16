// sub_80011334
void __fastcall sub_80011334(char a1, unsigned __int8 a2)
{
  _UNKNOWN **v2; // $a0

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        if ( a2 != 0 )
          sub_8001E2C4();
        v2 = (_UNKNOWN **)&loc_800DF0CC;
        break;
      case 2:
        if ( a2 != 0 )
          sub_8001E2C4();
        v2 = (_UNKNOWN **)&loc_800DF95C;
        break;
      case 3:
        if ( a2 != 0 )
          sub_8001E2C4();
        v2 = (_UNKNOWN **)&loc_800E0350;
        break;
      default:
        return;
    }
  }
  else
  {
    if ( a2 != 0 )
      sub_8001E29C();
    v2 = jpt_800E4CE8;
  }
  sub_800109F0((int)v2);
}

