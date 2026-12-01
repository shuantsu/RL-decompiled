/* class_141e4b820::vf5 @ 0x14031db80
 * name: class_141e4b820::vf5 (vtable); C name class_141e4b820__vf5
 * 106 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031dbe0 sub_14031ffa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141e4b820 (slot 5, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 5 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 5 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: void class_141e4b820__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b820; /* likely: a class, its layout is in types.h */

struct s_14031ffa0_1; /* likely: accessed elsewhere (types.h) */

// 0x14031db80 class_141e4b820__vf5 (106 bytes)
// likely: that there is no result (heuristic)
void class_141e4b820__vf5(struct class_141e4b820 *this, struct s_14031ffa0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    sub_14031ffa0(this, a2, a3, a4, a5, a6, a7, a8, 0, a9, a10, a11);
    return;
}
