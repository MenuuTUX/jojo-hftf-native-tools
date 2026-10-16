// sub_800ABEC0
int __fastcall sub_800ABEC0(int a1, int a2)
{
  int v2; // $s4
  int v4; // $s0
  int v5; // $s1
  char v6; // $v1
  int v7; // $v1
  int v8; // $a0
  int v9; // $v1
  int result; // $v0
  bool v11; // dc
  int v12; // $a0
  int v13; // $v0

  v2 = a1;
  v4 = *(_DWORD *)(a2 + 372);
  v5 = *(_DWORD *)(a2 + 376);
  if ( *(_BYTE *)(a1 + 26) == 2 )
  {
    sub_800BC654(a2, 27);
    a1 = v2;
  }
  v6 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(v2 + 313) = 3;
  *(_DWORD *)(v2 + 264) = a2;
  *(_BYTE *)(v5 + 262) = v6;
  *(_BYTE *)(v4 + 262) = v6;
  *(_DWORD *)(v5 + 264) = v2;
  *(_DWORD *)(v4 + 264) = v2;
  *(_BYTE *)(v5 + 521) = 1;
  *(_BYTE *)(v4 + 521) = 1;
  *(_BYTE *)(a2 + 523) = 1;
  sub_800AB064(a1, a2);
  v7 = *(char *)(a2 + 311);
  if ( v7 == 7 && *(_BYTE *)(a2 + 314) != 0
    || v7 == 19 && *(_BYTE *)(a2 + 314) == 0
    || (v8 = v2, v7 == 25) && *(_BYTE *)(a2 + 314) == 0 && *(_BYTE *)(a2 + 361) == 0 )
  {
    v9 = *(_DWORD *)(a2 + 300);
    *(_BYTE *)(a2 + 337) = *(_BYTE *)(v2 + 324);
    (*(void (__fastcall **)(int))(v9 + 92))(a2);
    v8 = v2;
  }
  sub_800AB2E0(v8, a2);
  sub_800AD7D8(v2, a2);
  *(_BYTE *)(a2 + 327) = 3;
  sub_800C6F04(a2);
  *(_BYTE *)(v5 + 522) = 14;
  *(_BYTE *)(v4 + 522) = 14;
  *(_BYTE *)(v5 + 335) = 0;
  *(_BYTE *)(v4 + 335) = 0;
  *(_BYTE *)(v4 + 11) = *(_BYTE *)(v2 + 11) ^ 1;
  if ( *(_BYTE *)(a2 + 507) != 0 )
  {
    if ( *(_BYTE *)(a2 + 507) == 1 )
    {
      v11 = sub_800AC1AC(v2, a2) != 0;
      result = 12;
      if ( v11 )
        return result;
      *(_BYTE *)(v5 + 506) = 12;
      *(_BYTE *)(v4 + 506) = 12;
      *(_WORD *)(v4 + 5) = 1;
      *(_WORD *)(v4 + 7) = 1;
      *(_WORD *)(v5 + 5) = 1;
      *(_WORD *)(v5 + 7) = 1;
      *(_BYTE *)(v5 + 11) = *(_BYTE *)(v2 + 11) ^ 1;
      v12 = v2;
      if ( *(_WORD *)(a2 + 110) != 35 )
        return sub_800AC6D4(v12, a2);
    }
    else
    {
      result = sub_800AC1AC(v2, a2);
      if ( result != 0 )
        return result;
      *(_BYTE *)(v5 + 11) = *(_BYTE *)(v2 + 11) ^ 1;
      v13 = *(__int16 *)(v5 + 110);
      *(_BYTE *)(v5 + 506) = 12;
      *(_WORD *)(v5 + 5) = 1;
      *(_BYTE *)(v5 + 7) = 1;
      *(_BYTE *)(v5 + 8) = 0;
      if ( v13 != 35 )
      {
        if ( *(_WORD *)(v4 + 110) != 35 )
        {
          *(_BYTE *)(v4 + 506) = 12;
          *(_WORD *)(v4 + 5) = 1;
          *(_WORD *)(v4 + 7) = 1;
        }
        v12 = v2;
        return sub_800AC6D4(v12, a2);
      }
      if ( *(_WORD *)(v4 + 110) == 35 )
      {
        *(_BYTE *)(v4 + 506) = 12;
        *(_WORD *)(v4 + 5) = 1;
        *(_WORD *)(v4 + 7) = 1;
      }
    }
    return sub_800AC46C(v2, a2);
  }
  *(_BYTE *)(v5 + 506) = 12;
  *(_BYTE *)(v4 + 506) = 12;
  *(_BYTE *)(v4 + 5) = 1;
  *(_BYTE *)(v4 + 6) = 0;
  *(_BYTE *)(v4 + 7) = 1;
  *(_BYTE *)(v4 + 8) = 0;
  *(_BYTE *)(v5 + 5) = 1;
  *(_BYTE *)(v5 + 6) = 0;
  *(_BYTE *)(v5 + 7) = 1;
  *(_BYTE *)(v5 + 8) = 0;
  if ( *(_WORD *)(a2 + 110) == 35 )
    return sub_800AC2D8(v2, a2);
  else
    return sub_800AC620(v2, a2);
}

