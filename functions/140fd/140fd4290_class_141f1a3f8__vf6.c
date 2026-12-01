/* class_141f1a3f8::vf6 @ 0x140fd4290
 * name: class_141f1a3f8::vf6 (vtable); C name class_141f1a3f8__vf6
 * 88 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd42a7 sub_140fd3830
 *   0x140fd42c1 sub_140fd3830
 *   0x140fd42dc sub_140fd3830
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a3f8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f1a3f8 vtable_141f1a3f8 [code]
 * interface:
 *   signature: i32@rax class_141f1a3f8__vf6(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a3f8; /* likely: a class, its layout is in types.h */

// 0x140fd4290 class_141f1a3f8__vf6 (88 bytes)
// likely: the result (heuristic)
int32_t class_141f1a3f8__vf6(struct class_141f1a3f8 *this, uint32_t a2, uint32_t a3, uint64_t a4)
{
    if (a2 != 0) {
        return 0;
    }
    if (a3 == 1) {
        sub_140fd3830(this, a4, 3);
        return 0;
    }
    if (a3 == 0) {
        sub_140fd3830(this, a4, 4);
        return 0;
    }
    if (a3 == 2) {
        sub_140fd3830(this, a4, 5);
    }
    return 0;
}
