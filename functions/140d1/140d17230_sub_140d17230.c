/* sub_140d17230 @ 0x140d17230
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1724d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e191b8 g_141e191b8 stored
 * destructor of class_141e1ae70 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e1ae70 slot 0, class_141e1dbd8 slot 0, class_141e1e918 slot 0, class_141e1edc8 slot 0, class_141e1f898 slot 0, class_141e1fb48 slot 0
 * vtable slots:
 *   slot 0 of 0x141e1ae70 vtable_141e1ae70 [code]
 *   slot 0 of 0x141e1dbd8 vtable_141e1dbd8 [code]
 *   slot 0 of 0x141e1e918 vtable_141e1e918 [code]
 *   slot 0 of 0x141e1edc8 vtable_141e1edc8 [code]
 *   slot 0 of 0x141e1f898 vtable_141e1f898 [code]
 *   slot 0 of 0x141e1fb48 vtable_141e1fb48 [code]
 * interface:
 *   signature: i64@rax sub_140d17230(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d23880 at 0x140d2395d, through class_141e1ae70::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d23fd0 at 0x140d240a4, through class_141e1fb48::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d241d0 at 0x140d2429d, through class_141e1edc8::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d242d0 at 0x140d243a5, through class_141e1e918::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d243e0 at 0x140d244b4, through class_141e1f898::vf0 (vf0_deleting_dtor)
 */
struct class_141e191b8; /* likely: a class, its layout is in types.h */

// 0x140d17230 sub_140d17230 (43 bytes)
// likely: the result (heuristic)
struct class_141e191b8 *sub_140d17230(struct class_141e191b8 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141e191b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
