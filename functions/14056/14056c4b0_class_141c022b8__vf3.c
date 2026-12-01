/* class_141c022b8::vf3 @ 0x14056c4b0
 * name: class_141c022b8::vf3 (vtable); C name class_141c022b8__vf3
 * 93 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056c502 sub_140558310
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c022b8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141c022b8 vtable_141c022b8 [code]
 * interface:
 *   signature: void class_141c022b8__vf3(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140558310_2; /* likely: accessed elsewhere (types.h) */

struct s_140558310_1; /* likely: accessed elsewhere (types.h) */

struct s_140558310_0; /* likely: accessed elsewhere (types.h) */

// 0x14056c4b0 class_141c022b8__vf3 (93 bytes)
// likely: that there is no result (heuristic)
void class_141c022b8__vf3(uint64_t a1, struct s_140558310_0 *a2, struct s_140558310_1 *a3, struct s_140558310_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    sub_140558310(a2, a3, a4, a5, a6, 0, 0, a7, 0, a8) /* likely */;
    return;
}
