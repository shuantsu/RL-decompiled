/* sub_14190c930 @ 0x14190c930
 * 126 bytes, 4 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14190c930(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0x248_64, f0x250_64, f0x278_64, f0x368_64, f0x370_64, f0x380_32, f0x4f8_64, f0x500_64 */

// 0x14190c930 sub_14190c930 (126 bytes)
// likely: that there is no result (heuristic)
void sub_14190c930(struct class_1420a2590 *this)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    if ((uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4) == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = this->f0x278_64 + (v2 << 1);
            *(uint16_u *)v3 = *(uint16_u *)v3 & 0xfffc;
            v4 = (uint32_t)v2 + 1;
            v2 = v4;
        } while (v4 < (uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4));
        v1 = v4;
    }
    this->f0x370_64 = this->f0x368_64;
    this->f0x380_32 = 0;
    this->f0x500_64 = this->f0x4f8_64;
    this->vt->vf93(this, this->f0x84_32, v1) /* likely */; return;
}
