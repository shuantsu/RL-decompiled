/* sub_1415b6a40 @ 0x1415b6a40
 * 52 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b6a50 sub_1415b2e50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_1415b6a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415b2e50_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1415b6a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint64_t f0x80_64; double f0x80_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6a40_0) == 136, "");

// 0x1415b6a40 sub_1415b6a40 (52 bytes)
// likely: the result (heuristic)
double sub_1415b6a40(struct s_1415b6a40_0 *a1, void *a2)
{
    double v1;

    sub_1415b2e50(a1);
    v1 = a1->f0x80_f64 * 0.05;
    *(double_u *)a2 = v1;
    return v1;
}
