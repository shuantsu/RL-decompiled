/* class_141c7a0e0::vf9 @ 0x14091a380
 * name: class_141c7a0e0::vf9 (vtable); C name class_141c7a0e0__vf9
 * 58 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091a389 sub_1403a7810
 *   0x14091a3a7 (indirect)
 * tail calls:
 *   sub_14098d6d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e18 g_1423b8e18 read 4
 * class: class_141c7a0e0 (slot 9, overrides sub_1403a7810; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 *   slot 9 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: void class_141c7a0e0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x14091a380 class_141c7a0e0__vf9 (58 bytes)
// likely: that there is no result (heuristic)
void class_141c7a0e0__vf9(struct class_141c7a0e0 *this)
{
    sub_1403a7810(this);
    if (*(uint32_u *)&g_1423b8e18 == 0 && !((this->f0x10_32 >> 9) & 1)) {
        this->vt->vf79(this) /* likely */;
    }
    sub_14098d6d0(this); return;
}
