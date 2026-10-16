// sub_800DFCB4
int __fastcall sub_800DFCB4(char *a1)
{
  int v2; // $v1
  int v3; // $v1
  char v4; // $v0
  int result; // $v0
  int v6; // $v0

  if ( (*((_WORD *)a1 + 8) & 0x2000) != 0 )
  {
    ++a1[10];
    if ( sub_800DFDF0() == 0 )
    {
      if ( a1[10] >= 14 )
        a1[10] = 0;
      goto LABEL_16;
    }
    v2 = a1[10];
    if ( v2 < 14 )
    {
      if ( v2 == 7 )
        a1[10] = 9;
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  if ( (*((_WORD *)a1 + 8) & 0x8000) == 0 )
    goto LABEL_17;
  --a1[10];
  if ( sub_800DFDF0() == 0 )
  {
    if ( a1[10] < 0 )
      a1[10] = 13;
    goto LABEL_16;
  }
  v3 = a1[10];
  v4 = 13;
  if ( v3 < 6 )
    goto LABEL_15;
  if ( v3 < 9 )
  {
LABEL_14:
    v4 = 6;
LABEL_15:
    a1[10] = v4;
  }
LABEL_16:
  sub_80024408(0x140u, *a1);
LABEL_17:
  result = (unsigned __int16)sub_800E0138() & (*a1 + 1);
  if ( result != 0 )
  {
    v6 = (unsigned __int8)a1[2];
    a1[4] = 1;
    result = v6 + 1;
    a1[2] = result;
  }
  return result;
}

