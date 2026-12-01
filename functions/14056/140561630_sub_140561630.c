/* sub_140561630 @ 0x140561630
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056164d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b0b8 g_141b7b0b8 stored
 * destructor of class_141c01a00 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c01a00 slot 0, class_141d60330 slot 0
 * vtable slots:
 *   slot 0 of 0x141c01a00 vtable_141c01a00 [code]
 *   slot 0 of 0x141d60330 vtable_141d60330 [code]
 * interface:
 *   signature: i64@rax sub_140561630(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b0b8; /* likely: a class, its layout is in types.h */

// 0x140561630 sub_140561630 (43 bytes)
// likely: the result (heuristic)
struct class_141b7b0b8 *sub_140561630(struct class_141b7b0b8 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141b7b0b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
