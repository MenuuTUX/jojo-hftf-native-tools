// sub_800E2F08
int __fastcall sub_800E2F08(int a1)
{
  int result; // $v0
  int v3; // $a0
  char v4; // $a1
  int v5; // $v1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800E7CE8, (_WORD *)(a1 + 688)) == 0 )
    return 0;
  if ( *(_BYTE *)(a1 + 506) == 8 && *(_BYTE *)(a1 + 518) == 1 )
  {
    v3 = a1;
    if ( *(_BYTE *)(a1 + 313) == 0 )
    {
      result = 0;
      if ( *(_BYTE *)(a1 + 320) != 3 )
        return result;
      v3 = a1;
    }
    v4 = 12;
    *(_WORD *)(v3 + 616) = 0;
    *(_BYTE *)(v3 + 518) = 12;
    goto LABEL_11;
  }
  v5 = *(unsigned __int8 *)(a1 + 514);
  *(_WORD *)(a1 + 616) = 1;
  *(_BYTE *)(a1 + 518) = 1;
  if ( v5 == 0 )
  {
    v3 = a1;
    v4 = 1;
LABEL_11:
    sub_800E3370(v3, v4);
  }
  return 1;
}

