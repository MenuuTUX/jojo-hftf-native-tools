// sub_800B8168
int __fastcall sub_800B8168(int a1)
{
  int *v2; // $s0
  int v3; // $v1
  int result; // $v0
  bool v5; // dc

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  *((_BYTE *)v2 + 128) = 0;
  v3 = *(char *)(a1 + 311);
  if ( v3 != 6 )
  {
    if ( v3 >= 7 )
    {
      if ( v3 != 15 && v3 != 22 )
        goto LABEL_11;
    }
    else if ( v3 != 4 )
    {
LABEL_11:
      result = 1;
      if ( *(unsigned __int8 *)(a1 + 506) != *((__int16 *)v2 + 49) )
        *((_BYTE *)v2 + 81) = 1;
      return result;
    }
  }
  --*((_WORD *)v2 + 52);
  *(_BYTE *)(a1 + 504) = 1;
  result = *((unsigned __int16 *)v2 + 52);
  if ( *((_WORD *)v2 + 52) != 0 && (v5 = sub_800B90C8(a1), result = 0x2000, v5) )
  {
    *((_BYTE *)v2 + 128) = 1;
    *(_WORD *)(a1 + 460) = 0x2000;
  }
  else
  {
    *((_BYTE *)v2 + 81) = 1;
  }
  return result;
}

