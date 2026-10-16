// sub_800B8800
int __fastcall sub_800B8800(_BYTE *a1)
{
  int *v2; // $s1
  int v3; // $v0
  int result; // $v0
  int v5; // $v1

  v2 = &dword_800DAD10[40 * (char)a1[310]];
  if ( (unsigned __int8)a1[506] != *((__int16 *)v2 + 49)
    || !sub_800B90C8((int)a1)
    || (v3 = *((unsigned __int16 *)v2 + 47) - 1, *((_WORD *)v2 + 47) = v3, (result = v3 << 16) == 0) )
  {
    v5 = (unsigned __int8)a1[507];
    a1[528] = 1;
    if ( v5 != 0 )
      sub_800C1F38((int)a1);
    else
      sub_800AF7EC((int)a1);
    *((_BYTE *)v2 + 81) = 1;
    return 1;
  }
  return result;
}

