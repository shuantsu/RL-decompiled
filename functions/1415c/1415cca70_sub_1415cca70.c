/* sub_1415cca70 @ 0x1415cca70
 * 246 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ccae2 sub_1415c8b10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f64@xmm0 sub_1415cca70(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2, f64 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cca70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cca70_0) == 112, "");

// 0x1415cca70 sub_1415cca70 (246 bytes)
// likely: the result (heuristic)
double sub_1415cca70(struct s_1415cca70_0 *a1, uint64_t a2, double a3, double a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint128_t v7;
    double v8, v9, v10, v11, v12;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a1->f0x48_64;
    local_58 = 0;
    local_38 = 0;
    v2 = a1->f0x40_64;
    local_48 = v1;
    v3 = a1->f0x58_64;
    local_68 = v2;
    v4 = a1->f0x50_64;
    local_40 = v3;
    v5 = a1->f0x68_64;
    local_60 = v4;
    v6 = a1->f0x60_64;
    local_30 = v5;
    v7 = a5;
    local_50 = v6;
    sub_1415c8b10(&local_68, v7) /* likely */;
    v8 = as_f64(local_68) * a3;
    v9 = as_f64(local_30) * a4 + as_f64(a7);
    v10 = as_f64(local_60) * a3;
    v11 = as_f64(local_48) * a4;
    v12 = as_f64(local_40) * a4;
    a1->f0x60_f64 = as_f64(local_50) * a3 + as_f64(a6);
    a1->f0x68_f64 = v9;
    a1->f0x40_f64 = v8;
    a1->f0x48_f64 = v11;
    a1->f0x50_f64 = v10;
    a1->f0x58_f64 = v12;
    return v11;
}
