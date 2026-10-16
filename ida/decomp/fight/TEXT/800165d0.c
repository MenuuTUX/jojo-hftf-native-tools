// sub_800165D0
int __fastcall sub_800165D0(unsigned __int16 *a1)
{
  bool v1; // dc
  int result; // $v0
  int v3; // $v0

  if ( byte_80079204 != 0 )
  {
    v3 = a1[1];
    a1[3] = 0;
    a1[2] = 0;
    result = v3 + 1;
    a1[1] = result;
  }
  else
  {
    v1 = sub_80027FF4() == 0;
    result = 1;
    if ( !v1 )
    {
      byte_80079200 = 1;
      sub_80024E14();
      return ((int (*)(void))unk_800A2030)();
    }
  }
  return result;
}

