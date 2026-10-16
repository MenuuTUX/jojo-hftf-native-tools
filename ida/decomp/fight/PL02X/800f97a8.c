// sub_800F97A8
char *__fastcall sub_800F97A8(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  int *v6; // $a1
  int v8; // $v1

  v2 = (unsigned __int8)a1[7];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    v8 = (char)a1[77];
    if ( v8 == 2 )
    {
      sub_8002B450(5, 2);
      a1[77] = 0;
      sub_800FB7E8((int)a1, 4, 0);
      v8 = (char)a1[77];
    }
    if ( v8 == -1 )
      sub_800C1F38((int)a1);
    return (char *)sub_80026A04((int)a1);
  }
  else
  {
    v5 = (unsigned __int8)a1[519];
    a1[7] = v4;
    a1[356] = 1;
    if ( v5 != 0 )
    {
      if ( v5 == 1 )
      {
        sub_800BB2A4((int)a1, 68);
        v6 = (int *)off_801023B4;
      }
      else
      {
        sub_800BB2A4((int)a1, 69);
        v6 = (int *)off_801023B8;
      }
    }
    else
    {
      sub_800BB2A4((int)a1, 46);
      v6 = (int *)off_801023A4;
    }
    sub_800268BC((int)a1, (int)v6);
    return sub_800BB30C((int)a1);
  }
}

