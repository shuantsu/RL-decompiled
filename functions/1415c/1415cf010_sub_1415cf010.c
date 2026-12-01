/* sub_1415cf010 @ 0x1415cf010
 * 163 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cf07c sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415cf010(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cf010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf010_0) == 80, "");

// 0x1415cf010 sub_1415cf010 (163 bytes)
// likely: the result (heuristic)
uint64_t sub_1415cf010(struct s_1415cf010_0 *a1, uint64_t a2, double a3)
{
    double v1, v2, v3, v4;
    uint64_t v5;
    uint128_t v6;

    v1 = a1->f0x40_f64;
    if (!f64_unordered(v1, 0.0) && !f64_lessgreater(v1, 0.0)) {
        v2 = a1->f0x48_f64;
        if (!f64_unordered(v2, 0.0) && !f64_lessgreater(v2, 0.0)) {
            a1->f0x40_64 = 0;
            a1->f0x48_64 = 0;
            return 0;
        }
    }
    v3 = a1->f0x48_f64;
    v4 = v1 * v1;
    v5 = sqrt(v3 * v3 + v4, v4, /*out xmm0*/ &v6) /* likely */;
    a1->f0x40_f64 = v1 * a3 / as_f64((uint64_t)v6);
    a1->f0x48_f64 = v3 * a3 / as_f64((uint64_t)v6);
    return v5;
}
