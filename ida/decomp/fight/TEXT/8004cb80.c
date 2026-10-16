// DsIntToPos
DslLOC *DsIntToPos(int i, DslLOC *p)
{
  int v2; // $a0

  v2 = i + 150;
  p->sector = 16 * (v2 % 75 / 10) + v2 % 75 % 10;
  p->second = 16 * (v2 / 75 % 60 / 10) + v2 / 75 % 60 % 10;
  p->minute = 16 * (v2 / 75 / 60 / 10) + v2 / 75 / 60 % 10;
  return p;
}

