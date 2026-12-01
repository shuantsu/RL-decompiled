/* sub_14046b1f0 @ 0x14046b1f0
 * 66 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046b20d sub_140468a00
 *   0x14046b21f sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 * destructor of class_141b98500 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b98500 slot 7, class_141bd2b60 slot 7
 * vtable slots:
 *   slot 7 of 0x141b98500 vtable_141b98500 [code]
 *   slot 7 of 0x141bd2b60 vtable_141bd2b60 [code]
 * interface:
 *   signature: i64@rax sub_14046b1f0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b984c0; /* likely: a class, its layout is in types.h */

// 0x14046b1f0 sub_14046b1f0 (66 bytes)
// likely: the result (heuristic)
struct class_141b984c0 *sub_14046b1f0(struct class_141b984c0 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141b984c0;
    sub_140468a00((void *)a1 + 16);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
