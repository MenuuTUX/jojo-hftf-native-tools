// DsPosToInt
int DsPosToInt(DslLOC *p)
{
  return 75 * (60 * (10 * (p->minute >> 4) + (p->minute & 0xF)) + 10 * (p->second >> 4) + (p->second & 0xF))
       + 10 * (p->sector >> 4)
       + (p->sector & 0xF)
       - 150;
}

