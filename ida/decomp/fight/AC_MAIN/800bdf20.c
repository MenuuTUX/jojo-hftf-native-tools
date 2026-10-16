// sub_800BDF20
int __fastcall sub_800BDF20(unsigned __int8 *a1)
{
  int result; // $v0

  if ( a1[8] == 0 )
  {
    result = a1[8] + 1;
    if ( a1[361] != 0 )
      return result;
    a1[8] = result;
    sub_800BCC04((int)a1, 83);
  }
  if ( a1[8] == 1 )
  {
    result = a1[361];
    if ( a1[361] == 0 )
    {
      result = a1[325] - 1;
      if ( (char)a1[325] <= 0 )
      {
        a1[8] = 2;
        return 2;
      }
      else
      {
        a1[325] = result;
      }
    }
  }
  else
  {
    result = a1[361];
    if ( a1[361] == 0 )
    {
      if ( sub_800BF1E0((int)a1, 8) != 0 )
        return sub_800AF7EC((int)a1);
      else
        return sub_80026A04((int)a1);
    }
  }
  return result;
}

