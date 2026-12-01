/* sub_1415b6f00 @ 0x1415b6f00
 * 52 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b6f10 sub_1415b2bd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_1415b6f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b6f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint64_t f0x98_64; double f0x98_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6f00_0) == 160, "");

// 0x1415b6f00 sub_1415b6f00 (52 bytes)
// likely: the result (heuristic)
double sub_1415b6f00(struct s_1415b6f00_0 *a1, void *a2)
{
    double v1;

    sub_1415b2bd0(a1);
    v1 = a1->f0x98_f64 * 0.05;
    *(double_u *)a2 = v1;
    return v1;
}
