// sub_800DFB38
// write access to const memory has been detected, the output may be wrong!
char *__fastcall sub_800DFB38(char *a1)
{
  char v2; // $v0
  char v3; // $v0
  char v4; // $v1
  char v5; // $v0
  unsigned __int8 v6; // $v0

  if ( (*((_WORD *)a1 + 8) & 0x2000) != 0 )
  {
    v2 = a1[8] + 1;
    a1[8] = v2;
    if ( v2 >= 4 )
    {
      a1[8] = 3;
      goto LABEL_8;
    }
  }
  else
  {
    if ( (*((_WORD *)a1 + 8) & 0x8000) == 0 )
      goto LABEL_8;
    v3 = a1[8] - 1;
    a1[8] = v3;
    if ( v3 < 0 )
    {
      a1[8] = 0;
      goto LABEL_8;
    }
  }
  sub_80024408(0x140u, *a1);
LABEL_8:
  if ( ((unsigned __int16)sub_800E0138() & (*a1 + 1)) != 0 )
  {
    v4 = *a1 + 0x80;
    ++a1[2];
    v5 = 0x80;
    byte_800E2F94 = v4;
  }
  else
  {
    v6 = *a1;
    a1[2] = 4;
    byte_800E2F94 = v6 + 0x80;
    v5 = 1;
  }
  a1[4] = v5;
  return sub_80024408(0x141u, *a1);
}

