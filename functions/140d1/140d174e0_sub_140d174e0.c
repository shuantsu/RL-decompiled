/* sub_140d174e0 @ 0x140d174e0
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d174fd sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e191b8 g_141e191b8 stored
 * destructor of class_141e191f8 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e191f8 slot 0, class_141e1a550 slot 0, class_141e1ac78 slot 0, class_141e1b0e8 slot 0
 * vtable slots:
 *   slot 0 of 0x141e191f8 vtable_141e191f8 [code]
 *   slot 0 of 0x141e1a550 vtable_141e1a550 [code]
 *   slot 0 of 0x141e1ac78 vtable_141e1ac78 [code]
 *   slot 0 of 0x141e1b0e8 vtable_141e1b0e8 [code]
 * interface:
 *   signature: i64@rax sub_140d174e0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d24d90 at 0x140d24e1d, through class_141e1ac78::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d24e70 at 0x140d24f27, through class_141e1b0e8::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d25140 at 0x140d251cd, through class_141e1a550::vf0 (vf0_deleting_dtor)
 */
struct class_141e191b8; /* likely: a class, its layout is in types.h */

// 0x140d174e0 sub_140d174e0 (43 bytes)
// likely: the result (heuristic)
struct class_141e191b8 *sub_140d174e0(struct class_141e191b8 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141e191b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
