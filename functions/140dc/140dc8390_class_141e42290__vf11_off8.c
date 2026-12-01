/* class_141e42290::vf11_off8 @ 0x140dc8390
 * name: class_141e42290::vf11_off8 (vtable); C name class_141e42290__vf11_off8
 * 35 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc8399 GetFocus (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e42290 (slot 11 of its table at +0x8, overrides sub_14028edf0)
 * vtable slots:
 *   slot 11 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i8@rax class_141e42290__vf11_off8(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42290::vf30_off8 at 0x140dcbfc1, through class_141c4b9c0::vf11
 * virtual caller (likely): class_141e42290::vf16_off8 at 0x140dcfdc5, through class_141c4b9c0::vf11
 * virtual caller (likely): class_141e42290::vf2 at 0x140dcffbb, through class_141e42290::vf11_off8
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x140dc8390 class_141e42290__vf11_off8 (35 bytes)
// likely: the result (heuristic)
int8_t class_141e42290__vf11_off8(struct class_141c4b9c0 *this)
{
    uint64_t v1;

    v1 = GetFocus() /* likely */;
    return v1 == *(uint64_u *)((void *)this + 184);
}
