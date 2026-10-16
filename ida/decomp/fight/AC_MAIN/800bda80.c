// sub_800BDA80
int __fastcall sub_800BDA80(int a1)
{
  _BYTE *v2; // $s1
  _BYTE *v3; // $s2
  int v4; // $s3
  int v5; // $v1
  char v6; // $a2
  char v7; // $v1
  char v8; // $v0
  int result; // $v0
  char v10; // $v0
  bool v11; // dc

  v2 = *(_BYTE **)(a1 + 380);
  v3 = *(_BYTE **)(a1 + 384);
  v4 = *(_DWORD *)(a1 + 264);
  if ( !sub_800BB784(a1) )
    *(_BYTE *)(a1 + 545) = 1;
  if ( *(_BYTE *)(a1 + 361) == 0 )
    v2[561] = 1;
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_800BF690(a1);
    *(_BYTE *)(a1 + 545) = 1;
    v5 = *(_DWORD *)(v4 + 4) & 0xFFFF00;
    if ( (v5 == 256 || v5 == 131328) && *(_BYTE *)(a1 + 361) == 0 )
    {
      v2[561] = 1;
      v2[597] = 1;
      v2[516] = 0;
      if ( v3[507] != 0 )
      {
        v3[597] = 1;
        v3[516] = 0;
      }
    }
    ++*(_BYTE *)(a1 + 8);
    sub_800BCC04(a1, 25);
  }
  v6 = *(_BYTE *)(a1 + 8);
  if ( v6 == 1 )
  {
    if ( *(char *)(a1 + 325) <= 0 )
    {
      result = *(unsigned __int8 *)(a1 + 361);
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        *(_BYTE *)(a1 + 8) = v6 + 1;
        *(_WORD *)(a1 + 12) = 30;
        *(_WORD *)(a1 + 180) = 0;
        return sub_800BCC04(a1, 70);
      }
    }
    else
    {
      v7 = *((_BYTE *)dword_800CBA3C + *(__int16 *)(a1 + 12));
      v8 = *(_BYTE *)(a1 + 325);
      *(_WORD *)(a1 + 12) = ((unsigned __int8)*(_WORD *)(a1 + 12) + 1) & 0xF;
      *(_BYTE *)(a1 + 325) = v8 - 1;
      result = *(unsigned __int16 *)(a1 + 180) + v7;
      *(_WORD *)(a1 + 180) = result;
    }
    return result;
  }
  if ( v6 != 2 )
  {
    if ( v6 == 3 )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        v10 = *(_BYTE *)(a1 + 11);
        *(_BYTE *)(a1 + 8) = v6 + 1;
        *(_BYTE *)(a1 + 11) = v10 ^ 1;
      }
    }
    else
    {
      if ( v6 == 4 )
      {
        sub_800B428C((_DWORD *)a1);
        sub_80026A04(a1);
LABEL_27:
        v11 = !sub_800B2738(a1);
        result = 5;
        if ( !v11 )
        {
          *(_BYTE *)(a1 + 8) = 5;
          return sub_800BF858(a1);
        }
        return result;
      }
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 545) = 0;
        *(_WORD *)(a1 + 7) = 37;
      }
    }
    return sub_80026A04(a1);
  }
  --*(_WORD *)(a1 + 12);
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( sub_800BF770(a1) != 0 )
  {
    *(_BYTE *)(a1 + 8) = 3;
    sub_800BF7C0(a1);
  }
  result = *(unsigned __int8 *)(a1 + 330);
  if ( *(_BYTE *)(a1 + 330) != 0 )
    goto LABEL_27;
  return result;
}

