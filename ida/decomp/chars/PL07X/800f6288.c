// sub_800F6288
int __fastcall sub_800F6288(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  __int16 v6; // $a1
  int result; // $v0
  int v8; // $v0

  v2 = (unsigned __int8)a1[8];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    v5 = (unsigned __int8)a1[555];
    a1[8] = v4;
    if ( v5 != 0 )
    {
      v6 = 268;
      if ( v5 == 1 )
        v6 = 267;
    }
    else
    {
      v6 = 261;
    }
    sub_80024104((int)a1, v6);
    sub_800268BC((int)a1, off_800FB22C);
  }
  sub_80026A04((int)a1);
  result = -1;
  if ( (char)a1[77] == -1 )
  {
    v8 = (unsigned __int8)a1[6];
    a1[8] = 0;
    a1[7] = 0;
    result = v8 + 1;
    a1[6] = result;
  }
  return result;
}

