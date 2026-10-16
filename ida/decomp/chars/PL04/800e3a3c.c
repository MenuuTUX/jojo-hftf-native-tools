// sub_800E3A3C
int __fastcall sub_800E3A3C(_BYTE *a1)
{
  int v1; // $s0
  char v2; // $v0
  int *v3; // $a1
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  char v7; // $v0
  int result; // $v0
  int v9; // $v1
  int v10; // $v0
  int v11; // $v0
  char v12; // $a1

  v1 = (int)a1;
  v2 = a1[404] - 1;
  a1[404] = v2;
  if ( v2 == 0 )
  {
    ++a1[7];
    v3 = (int *)off_800EAFD8;
LABEL_8:
    sub_800268BC((int)a1, (int)v3);
    return (int)sub_80024104(v1, 310);
  }
  v4 = (unsigned __int8)a1[406];
  v5 = v4 == 0;
  v6 = v4 - 1;
  if ( !v5 )
    a1[406] = v6;
  sub_80026A04((int)a1);
  if ( (*(_WORD *)(v1 + 470) & 0xB0) == 0 )
  {
    v7 = *(_BYTE *)(v1 + 408) - 1;
    *(_BYTE *)(v1 + 408) = v7;
    a1 = (_BYTE *)v1;
    if ( v7 == 0 )
    {
      ++*(_BYTE *)(v1 + 7);
      v3 = (int *)off_800EAFD8;
      goto LABEL_8;
    }
  }
  v9 = *(char *)(v1 + 77);
  result = 2;
  if ( v9 == 1 )
  {
    v10 = *(unsigned __int8 *)(v1 + 406);
    *(_BYTE *)(v1 + 77) = 0;
    if ( v10 != 0 )
    {
      LOBYTE(v11) = *(_BYTE *)(v1 + 400) + 1;
      v12 = v11 & 1 | 0x42;
    }
    else
    {
      v11 = (unsigned __int8)(*(_BYTE *)(v1 + 400) + 1);
      v12 = v11 & 1 | 0x44;
    }
    *(_BYTE *)(v1 + 400) = v11;
    sub_800BB2A4(v1, v12);
    v9 = *(char *)(v1 + 77);
    result = 2;
  }
  if ( v9 == 2 )
    *(_BYTE *)(v1 + 77) = 0;
  return result;
}

