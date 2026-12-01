/* class_141e42290::vf20_off8 @ 0x140dc9a60
 * name: class_141e42290::vf20_off8 (vtable); C name class_141e42290__vf20_off8
 * 59 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc9a71 GetCursorInfo (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e42290 (slot 20 of its table at +0x8, overrides sub_14028edf0)
 * vtable slots:
 *   slot 20 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i32@rax class_141e42290__vf20_off8()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42290::vf15_off8 at 0x140dcf442, through class_141c4b9c0::vf20
 * virtual caller (likely): class_141e42290::vf2 at 0x140dcff66, through class_141e42290::vf20_off8
 */
// 0x140dc9a60 class_141e42290__vf20_off8 (59 bytes)
// likely: the result (heuristic)
int32_t class_141e42290__vf20_off8(void)
{
    uint32_t local_28;
    uint8_t local_24;
    uint64_t local_20;

    local_28 = 24;
    if ((uint32_t)GetCursorInfo(&local_28) /* likely */ == 0 || (local_24 & 1) == 0 || local_20 == 0) {
        return 0;
    }
    return 1;
}
