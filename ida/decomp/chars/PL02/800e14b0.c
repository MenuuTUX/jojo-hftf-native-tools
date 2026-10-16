// sub_800E14B0
int __fastcall sub_800E14B0(_BYTE *a1)
{
  __int16 *v2; // $a1
  int v3; // $v1
  int result; // $v0
  int v5; // $a0
  __int16 v6; // $a1

  if ( a1[8] == 0 )
  {
    if ( (sub_80025BF8() & 1) != 0 || a1[517] != 0 )
    {
      a1[8] = 2;
      v2 = off_800EA630[0];
    }
    else
    {
      a1[8] = 3;
      v2 = (__int16 *)off_800EA678;
    }
    sub_800268BC((int)a1, (int)v2);
  }
  sub_80026A04((int)a1);
  v3 = (unsigned __int8)a1[8];
  if ( v3 == 1 )
    goto LABEL_15;
  result = 3;
  if ( v3 == 2 )
  {
    v5 = (int)a1;
    if ( a1[77] != 1 )
      goto LABEL_15;
    a1[77] = 0;
    v6 = 285;
    goto LABEL_14;
  }
  if ( v3 != 3 )
    return result;
  v5 = (int)a1;
  if ( a1[77] == 1 )
  {
    a1[77] = 0;
    v6 = 284;
LABEL_14:
    sub_80024104(v5, v6);
  }
LABEL_15:
  result = -1;
  if ( (char)a1[77] == -1 )
    return sub_800AF7EC((int)a1);
  return result;
}

