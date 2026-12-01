/* class_1420088f8::vf10 @ 0x14136ace0
 * name: class_1420088f8::vf10 (vtable); C name class_1420088f8__vf10
 * 61 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136ad11 sub_1413608f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_1420088f8 (slot 10, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141dfa8e8 vtable_141dfa8e8 [code]
 *   slot 10 of 0x1420088f8 vtable_1420088f8 [code]
 * interface:
 *   signature: i8@rax class_1420088f8__vf10(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413608f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14136ace0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ace0_32) == 4, "");

// 0x14136ace0 class_1420088f8__vf10 (61 bytes)
// likely: the result (heuristic)
int8_t class_1420088f8__vf10(uint64_t a1, uint64_t a2, struct s_1413608f0_0 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14136ace0_32 *v1;

    v1 = (struct s_14136ace0_32 *)a7;
    sub_1413608f0(a3, a5, v1, a4 * v1->f0x0_32 + a8, a6, 0);
    return 1;
}
