// sub_800B57C8
int __fastcall sub_800B57C8(int a1)
{
  int v1; // $s1
  int *v2; // $s0
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0
  int v6; // $v0
  char v7; // $v0
  int v8; // $v1
  int result; // $v0
  int v10; // $v0

  v1 = a1;
  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v3 = *((unsigned __int8 *)v2 + 133);
  v4 = v3 == 0;
  v5 = v3 - 1;
  if ( !v4 )
    *((_BYTE *)v2 + 133) = v5;
  v6 = *((unsigned __int8 *)v2 + 119);
  v4 = v6 == 0;
  v7 = v6 - 1;
  if ( !v4 )
    *((_BYTE *)v2 + 119) = v7;
  v8 = *((unsigned __int8 *)v2 + 81);
  if ( v8 == 1 )
    goto LABEL_14;
  result = 2;
  if ( *((unsigned __int8 *)v2 + 81) >= 2u )
  {
    if ( v8 == 2 )
    {
      result = sub_800B8F80(a1);
      if ( result == 0 )
      {
        result = sub_800B8B9C(v1);
        if ( result == 0 )
        {
          result = sub_800B8D38(v1);
          if ( result == 0 )
            return sub_800B7CD8(v1);
        }
      }
    }
  }
  else
  {
    result = 35;
    if ( *((_BYTE *)v2 + 81) == 0 && *(_WORD *)(a1 + 110) == 35 )
    {
      result = *(unsigned __int8 *)(a1 + 506);
      if ( *(_BYTE *)(a1 + 506) == 0 )
      {
        do
        {
          *((_BYTE *)v2 + 81) = 1;
          *((_BYTE *)v2 + 83) = 0;
          *((_BYTE *)v2 + 82) = 0;
          *((_WORD *)v2 + 18) = 0;
          *((_BYTE *)v2 + 38) = 0;
          sub_800B9254(a1, (int)(v2 + 8));
LABEL_14:
          v10 = sub_800B9178(v1);
          a1 = v1;
        }
        while ( v10 != 0 );
        return sub_800B5C1C(v1, (int)(v2 + 8));
      }
    }
  }
  return result;
}

