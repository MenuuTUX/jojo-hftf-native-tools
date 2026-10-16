// SetSprt16
void SetSprt16(SPRT_16 *p)
{
  HIBYTE(p->tag) = 3;
  p->code = 124;
}

