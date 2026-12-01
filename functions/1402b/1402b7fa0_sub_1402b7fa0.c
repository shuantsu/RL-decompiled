/* sub_1402b7fa0 @ 0x1402b7fa0
 * 90 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b7fbc fmodf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402b7fa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b7fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    union { uint32_t f0x318_32; float f0x318_f32; };
    union { uint32_t f0x31c_32; float f0x31c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b7fa0_0) == 800, "");

// 0x1402b7fa0 sub_1402b7fa0 (90 bytes)
// likely: the result (heuristic)
uint64_t sub_1402b7fa0(struct s_1402b7fa0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = fmodf(a1->f0x31c_f32 + a1->f0x318_f32, 6.2831855f, /*out xmm0*/ &v2) /* likely */;
    if (-3.1415927f > as_f32((uint32_t)v2)) {
        return v1;
    }
    return v1;
}
