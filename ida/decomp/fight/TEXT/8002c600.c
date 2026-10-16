// sub_8002C600
void __fastcall sub_8002C600(int a1)
{
  int v2; // $v0
  SVECTOR r; // [sp+10h] [-50h] BYREF
  MATRIX m; // [sp+40h] [-20h] BYREF

  r.vx = *(_WORD *)(a1 + 104) & 0xFFF;
  r.vy = *(_WORD *)(a1 + 106) & 0xFFF;
  r.vz = *(_WORD *)(a1 + 108) & 0xFFF;
  m.t[0] = -*(__int16 *)(a1 + 110);
  v2 = *(__int16 *)(a1 + 112);
  m.t[2] = 544;
  m.t[1] = -v2;
  RotMatrix(&r, &m);
  ScaleMatrixL(&m, (VECTOR *)(a1 + 92));
  SetRotMatrix(&m);
  SetTransMatrix(&m);
}

