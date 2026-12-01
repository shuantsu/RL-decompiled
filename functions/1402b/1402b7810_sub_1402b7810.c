/* sub_1402b7810 @ 0x1402b7810
 * 90 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b782c fmodf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402b7810(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b7810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    union { uint32_t f0x318_32; float f0x318_f32; };
    union { uint32_t f0x31c_32; float f0x31c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b7810_0) == 800, "");

// 0x1402b7810 sub_1402b7810 (90 bytes)
// likely: that there is no result (heuristic)
void sub_1402b7810(struct s_1402b7810_0 *a1)
{
    float v1;

    v1 = as_f32((uint32_t)fmodf(a1->f0x318_f32 - a1->f0x31c_f32, 6.2831855f) /* likely */);
    if (-3.1415927f > v1) {
        return;
    }
    return;
}
