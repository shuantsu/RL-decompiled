/* sub_140d17200 @ 0x140d17200
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1721d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e191b8 g_141e191b8 stored
 * destructor of class_141e1a280 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e1a280 slot 0, class_141e1a440 slot 0, class_141e1ad58 slot 0, class_141e1afe8 slot 0, class_141e1b1e8 slot 0, class_141e1c9a0 slot 0, class_141e1ce00 slot 0, class_141e1d9b8 slot 0, … (9 in all)
 * vtable slots:
 *   slot 0 of 0x141e1a280 vtable_141e1a280 [code]
 *   slot 0 of 0x141e1a440 vtable_141e1a440 [code]
 *   slot 0 of 0x141e1ad58 vtable_141e1ad58 [code]
 *   slot 0 of 0x141e1afe8 vtable_141e1afe8 [code]
 *   slot 0 of 0x141e1b1e8 vtable_141e1b1e8 [code]
 *   slot 0 of 0x141e1c9a0 vtable_141e1c9a0 [code]
 *   slot 0 of 0x141e1ce00 vtable_141e1ce00 [code]
 *   slot 0 of 0x141e1d9b8 vtable_141e1d9b8 [code]
 *   slot 0 of 0x141e20090 vtable_141e20090 [code]
 * interface:
 *   signature: i64@rax sub_140d17200(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d235b0 at 0x140d23669, through class_141e1d9b8::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d236a0 at 0x140d23759, through class_141e1c9a0::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d23790 at 0x140d2384a, through class_141e1afe8::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d23ee0 at 0x140d23f99, through class_141e1a440::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d246c0 at 0x140d24779, through class_141e20090::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d24ca0 at 0x140d24d5c, through class_141e1ce00::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d24f60 at 0x140d25019, through class_141e1ad58::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d25050 at 0x140d25113, through class_141e1b1e8::vf0 (vf0_deleting_dtor)
 * virtual callers: 1 more (xrefs --function)
 */
struct class_141e191b8; /* likely: a class, its layout is in types.h */

// 0x140d17200 sub_140d17200 (43 bytes)
// likely: the result (heuristic)
struct class_141e191b8 *sub_140d17200(struct class_141e191b8 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141e191b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
