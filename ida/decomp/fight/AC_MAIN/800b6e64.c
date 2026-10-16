// sub_800B6E64
int __fastcall sub_800B6E64(int a1, int a2)
{
  int *v3; // $s2
  bool v4; // dc
  int result; // $v0
  char v6; // $v0
  int v7; // $v1
  __int16 v8; // $v1
  _BYTE v9[8]; // [sp+10h] [-8h] BYREF

  v3 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7260(a1, a2);
  *((_WORD *)v3 + 56) = *(char *)(dword_800DAD08 + 2);
  sub_800B7210(a1);
  if ( sub_800B993C((_BYTE *)a1, v9, *(_BYTE *)(dword_800DAD08 + 1)) != 0 )
  {
    v4 = sub_800BAE00(a1, 0, 0) == 0;
    result = 0;
    if ( v4 )
      return result;
    v6 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 528) = 0;
    *(_BYTE *)(a1 + 520) = v6;
    (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)(a1 + 300) + 104))(a1, v9[0]);
  }
  else
  {
    *((_BYTE *)v3 + 117) = 9;
    *((_WORD *)v3 + 56) = 0;
    v7 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 528) = 1;
    if ( v7 != 0 )
    {
      if ( *((_WORD *)v3 + 50) != 0 )
        *((_WORD *)v3 + 49) = 1;
      sub_800C36F4(a1);
      sub_800C3EF8(a1);
    }
    else
    {
      sub_800B09DC(a1);
      sub_800B0ABC(a1);
    }
  }
  v8 = *(unsigned __int8 *)(a1 + 506);
  *(_WORD *)(a1 + 470) = 0;
  *(_WORD *)(a1 + 460) = 0;
  *((_WORD *)v3 + 49) = v8;
  return 1;
}

