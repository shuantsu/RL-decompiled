/* class_141b81f00::vf79 @ 0x1403f5d80
 * name: class_141b81f00::vf79 (vtable); C name class_141b81f00__vf79
 * 44 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f5d91 sub_1403f5fb0
 * tail calls:
 *   sub_1403f5db0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 2 loads from read-only memory folded
 * class: class_141b81f00 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141b81f00 vtable_141b81f00 [code]
 * interface:
 *   signature: void class_141b81f00__vf79(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f5fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403f5db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403f5d80 class_141b81f00__vf79 (44 bytes)
// likely: that there is no result (heuristic)
void class_141b81f00__vf79(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1403f5db0_0 *v1;

    v1 = (struct s_1403f5db0_0 *)a6;
    sub_1403f5fb0(a7, 0.0003f);
    sub_1403f5db0(v1, 0.0001f); return;
}
