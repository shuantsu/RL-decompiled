/* class_141cf4258::vf8 @ 0x14097d710
 * name: class_141cf4258::vf8 (vtable); C name class_141cf4258__vf8
 * 70 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097d719 sub_1403b2430
 *   0x14097d72a sub_140984180
 * tail calls:
 *   sub_140984070
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf4258 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141cf4258 vtable_141cf4258 [code]
 * interface:
 *   signature: void class_141cf4258__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf4258; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x80_32, f0xac_32, f0xd0_32 */

// 0x14097d710 class_141cf4258__vf8 (70 bytes)
// likely: that there is no result (heuristic)
void class_141cf4258__vf8(struct class_141cf4258 *this)
{
    sub_1403b2430(this);
    if (this->f0xd0_32 == 0) {
        sub_140984180(this);
    }
    if ((int32_t)this->f0x70_32 >= 1) {
        if (this->f0x80_32 == this->f0xac_32) {
            sub_140984070(this); return;
        }
    }
    return;
}
