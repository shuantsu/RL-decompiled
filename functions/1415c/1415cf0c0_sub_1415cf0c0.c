/* sub_1415cf0c0 @ 0x1415cf0c0
 * 113 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cf0f3 sqrt (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f64@xmm0 sub_1415cf0c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cf0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf0c0_0) == 88, "");

// 0x1415cf0c0 sub_1415cf0c0 (113 bytes)
// likely: the result (heuristic)
double sub_1415cf0c0(struct s_1415cf0c0_0 *a1, void *a2)
{
    double v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x48_f64;
    v2 = a1->f0x40_f64;
    v3 = a1->f0x50_f64;
    v4 = v1 * v1;
    v5 = v3 * v3;
    v6 = as_f64((uint64_t)sqrt(v2 * v2 + v4 + v5, v4, v5) /* likely */);
    *(double_u *)a2 = v6;
    v7 = a1->f0x48_f64;
    a1->f0x40_f64 = a1->f0x40_f64 / v6;
    v8 = v7 / *(double_u *)a2;
    v9 = a1->f0x50_f64;
    a1->f0x48_f64 = v8;
    a1->f0x50_f64 = v9 / *(double_u *)a2;
    return v8;
}
