/* class_141c38520::vf121 @ 0x1405f86c0
 * name: class_141c38520::vf121 (vtable); C name class_141c38520__vf121
 * 82 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f86d8 sub_1405f8600
 *   0x1405f86fd sub_1405f99b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c38520 (slot 121, overrides sub_1405f8600) [likely]
 * vtable slots:
 *   slot 121 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void class_141c38520__vf121(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38520; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x18c_8 */

// 0x1405f86c0 class_141c38520__vf121 (82 bytes)
// likely: that there is no result (heuristic)
void class_141c38520__vf121(struct class_141c38520 *this, uint64_t a2, uint64_t a3, uint128_t a4)
{
    sub_1405f8600(this);
    if (a2 != 0 && a2 == this->f0x180_64 && (this->f0x18c_8 & 1) != 0) {
        sub_1405f99b0(this, 0.0, a4);
    }
    return;
}
