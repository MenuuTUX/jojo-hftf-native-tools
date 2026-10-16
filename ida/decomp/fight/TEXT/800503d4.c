// sub_800503D4
int __fastcall sub_800503D4(int a1)
{
  int v1; // $s0
  int v2; // $v1
  int result; // $v0
  void (__fastcall *v4)(int); // $v0

  v1 = a1;
  if ( **(unsigned __int8 **)(a1 + 60) == 243 )
  {
    if ( *(_BYTE *)(a1 + 232) == 0 )
    {
LABEL_15:
      sub_8004F664(a1, 0);
      return 0;
    }
    if ( *(unsigned __int8 *)(a1 + 70) == 255 )
    {
LABEL_14:
      a1 = v1;
      goto LABEL_15;
    }
    if ( *(_BYTE *)(a1 + 73) == 2 )
      dword_80063584(a1);
  }
  v2 = *(unsigned __int8 *)(v1 + 70);
  if ( v2 == 1 )
  {
    sub_8004F664(v1, 1);
    return 0;
  }
  if ( *(unsigned __int8 *)(v1 + 70) >= 2u )
  {
    if ( v2 != 254 )
    {
      result = 0;
      if ( v2 == 255 )
        return result;
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  result = 0;
  if ( *(_BYTE *)(v1 + 70) == 0 )
    return result;
LABEL_16:
  v4 = *(void (__fastcall **)(int))(v1 + 20);
  if ( v4 != nullptr )
    v4(v1);
  else
    sub_8004EB2C((unsigned __int8 *)v1);
  return 0;
}

