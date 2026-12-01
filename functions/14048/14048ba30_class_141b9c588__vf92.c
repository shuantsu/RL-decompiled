/* class_141b9c588::vf92 @ 0x14048ba30
 * name: class_141b9c588::vf92 (vtable); C name class_141b9c588__vf92
 * 90 bytes, 9 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048ba54 sub_1405d5570
 * tail calls:
 *   sub_14086f180
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b9c588 (slot 92, overrides class_141b9c288::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c588__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c588; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_8, f0xa0_8, f0x170_32 */

// 0x14048ba30 class_141b9c588__vf92 (90 bytes)
// likely: that there is no result (heuristic)
void class_141b9c588__vf92(struct class_141b9c588 *this)
{
    void *v1;

    if ((this->f0xa0_8 & 1) != 0 && (this->f0x98_8 & 1) != 0) {
        if (*(uint32_u *)&g_1423c1728 != 0) {
            return;
        }
        sub_1405d5570(this);
    }
    if (*(uint32_u *)&g_1423c1728 != 0 || this->f0x170_32 != 0) {
        return;
    }
    v1 = (void *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    sub_14086f180(v1, this); return;
}
