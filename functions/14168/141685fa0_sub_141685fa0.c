/* sub_141685fa0 @ 0x141685fa0
 * 40 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141685fb0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141685fa0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141685fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685fa0_0) == 48, "");

// 0x141685fa0 sub_141685fa0 (40 bytes)
// likely: the result (heuristic)
float sub_141685fa0(struct s_141685fa0_0 *a1)
{
    void *v1;
    float v2;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = as_f32((uint32_t)VCALL(v1, 3)(v1) /* likely */) * 1000.0f;
    return v2;
}
