// _SsSndCrescendo
int __fastcall SsSndCrescendo(int a1, __int16 a2)
{
  int *v2; // $t0
  int v3; // $a3
  int v6; // $s2
  int v7; // $v1
  int v8; // $a2
  int v9; // $v0
  int v10; // $v0
  int v11; // $lo
  int v12; // $s0
  __int16 v13; // $v0
  __int16 v14; // $s3
  int v15; // $s1
  int v16; // $s0
  int v17; // $a0
  __int16 v18; // $a0
  __int16 v19; // $a0
  unsigned __int16 v21; // [sp+10h] [-8h] BYREF
  unsigned __int16 v22[3]; // [sp+12h] [-6h] BYREF

  v2 = &dword_80097478[(__int16)a1];
  v3 = 176 * a2;
  v6 = *v2 + v3;
  v7 = *(_DWORD *)(v6 + 156);
  v8 = *(_DWORD *)(v6 + 160) + 1;
  *(_DWORD *)(v6 + 160) = v8;
  if ( v7 < v8 )
  {
    v9 = v3 + *v2;
LABEL_21:
    *(_DWORD *)(v9 + 152) &= ~0x10u;
LABEL_22:
    v18 = a2 << 8;
    goto LABEL_23;
  }
  v10 = *(__int16 *)(v6 + 72) * v8;
  v11 = v10 / v7;
  if ( v7 == -1 && v10 == 0x80000000 )
    _break(6u, 0);
  v12 = v11 - *(__int16 *)(v6 + 74);
  v13 = a2 << 8;
  if ( v11 == *(__int16 *)(v6 + 74) )
    goto LABEL_22;
  v14 = a1 | v13;
  *(_WORD *)(v6 + 74) = v11;
  sub_80041C7C(a1 | v13, &v21, v22);
  v15 = v21 + v12;
  if ( v15 >= 128 )
    v15 = 127;
  if ( v15 < 0 )
    v15 = 0;
  v16 = v22[0] + v12;
  if ( v16 >= 128 )
    v16 = 127;
  if ( v16 < 0 )
    v16 = 0;
  sub_80041710(v14, v15, v16);
  if ( v15 == 127 )
  {
    v17 = a1 << 16;
    if ( v16 == 127 )
    {
LABEL_20:
      v9 = 176 * a2 + *(int *)((char *)dword_80097478 + (v17 >> 14));
      goto LABEL_21;
    }
  }
  v18 = a2 << 8;
  if ( v15 != 0 )
  {
LABEL_23:
    v19 = a1 | v18;
    return sub_80041C7C(v19, (_WORD *)(v6 + 92), (_WORD *)(v6 + 94));
  }
  v19 = a1 | v18;
  if ( v16 == 0 )
  {
    v17 = a1 << 16;
    goto LABEL_20;
  }
  return sub_80041C7C(v19, (_WORD *)(v6 + 92), (_WORD *)(v6 + 94));
}

