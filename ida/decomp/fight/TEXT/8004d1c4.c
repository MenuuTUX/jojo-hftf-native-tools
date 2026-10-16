// sub_8004D1C4
int __fastcall sub_8004D1C4(int a1)
{
  int result; // $v0

  result = 1;
  if ( dword_80063538 == 1 )
  {
    if ( a1 != 0 )
    {
      sub_8004B18C();
      sub_80048DAC();
      ER_clear();
      sub_8004B204();
      sub_8004A470(9, 0);
    }
    else
    {
      sub_80049E4C();
    }
    result = dword_80063524 & 1;
    if ( (dword_80063524 & 1) != 0 )
      result = DsDataCallback();
  }
  dword_80063538 = 0;
  return result;
}

