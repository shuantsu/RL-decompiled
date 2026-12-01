/* class_141f1c4b0::vf6 @ 0x1410288d0
 * name: class_141f1c4b0::vf6 (vtable); C name class_141f1c4b0__vf6
 * 88 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14102d800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * class: class_141f1c4b0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f1c4b0 vtable_141f1c4b0 [code]
 * interface:
 *   signature: void class_141f1c4b0__vf6(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x2f4_32, f0x2fd_8, f0x2fe_8 */

// 0x1410288d0 class_141f1c4b0__vf6 (88 bytes)
// likely: that there is no result (heuristic)
void class_141f1c4b0__vf6(struct class_141f1c4b0 *this, int32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = *(uint32_u *)&g_14238fe74;
    this->f0x2fe_8 = this->f0x2fe_8 & 0xfe;
    this->f0x2fd_8 = this->f0x2fd_8 & 0x3f;
    this->f0x2fe_8 = this->f0x2fe_8 | a3;
    this->f0x2fd_8 = this->f0x2fd_8 | 0x40;
    this->f0x2f4_32 = (int64_t)(v1 * a2) / 1000;
    sub_14102d800(5, this); return;
}
