// sub_800A2CAC
int __fastcall sub_800A2CAC(_WORD *a1)
{
  int v2; // $v0
  bool v3; // dc
  __int16 v4; // $v0
  int result; // $v0
  __int16 v6; // $v0

  v2 = (unsigned __int16)a1[3];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    if ( sub_800280B0() != 0 )
    {
      v6 = a1[2];
      a1[3] = 0;
      a1[8] = 300;
      a1[2] = v6 + 1;
    }
    return ((int (__fastcall *)(_WORD *))loc_800A304C)(a1);
  }
  else
  {
    a1[3] = v4;
    a1[4] = 0;
    byte_8006D1E0 = 0;
    sub_80024E14();
    sub_8001EE6C();
    sub_80027E64();
    sub_8001D750(&byte_800A36C8);
    result = 1;
    if ( byte_80066C6E == 0 )
    {
      byte_80066C6E = 1;
      return sub_800103D0(0, 0, 0, 0);
    }
  }
  return result;
}

