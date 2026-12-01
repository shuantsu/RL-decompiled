/* class_141e42290::vf24_off8 @ 0x140dc68d0
 * name: class_141e42290::vf24_off8 (vtable); C name class_141e42290__vf24_off8
 * 48 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc68de GetCursorPos (import)
 *   0x140dc68f0 ScreenToClient (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e42290 (slot 24 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 24 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i32@rax class_141e42290__vf24_off8(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42290::vf16_off8 at 0x140dcfd43, through class_141c4b9c0::vf24 (vf24__purecall)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x140dc68d0 class_141e42290__vf24_off8 (48 bytes)
// likely: the result (heuristic)
int32_t class_141e42290__vf24_off8(struct class_141c4b9c0 *this)
{
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    GetCursorPos(shadow_0) /* likely */;
    ScreenToClient(*(uint64_u *)((void *)this + 184), shadow_0) /* likely */;
    return shadow_0_4;
}
