// sub_8002C69C
void __fastcall sub_8002C69C(int a1)
{
  int v2; // $v1
  SVECTOR r; // [sp+10h] [-50h] BYREF
  MATRIX m; // [sp+40h] [-20h] BYREF

  r.vx = *(_WORD *)(a1 + 196) & 0xFFF;
  r.vy = *(_WORD *)(a1 + 198) & 0xFFF;
  r.vz = *(_WORD *)(a1 + 200) & 0xFFF;
  m.t[0] = *(__int16 *)(a1 + 106) - 192;
  v2 = *(__int16 *)(a1 + 110);
  m.t[2] = 544;
  m.t[1] = 128 - v2;
  RotMatrix(&r, &m);
  ScaleMatrixL(&m, (VECTOR *)(a1 + 184));
  SetRotMatrix(&m);
  SetTransMatrix(&m);
}

