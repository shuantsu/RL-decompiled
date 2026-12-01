/* sub_14144e120 @ 0x14144e120
 * 288 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144e162 sub_1414502d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144e120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144e120_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e120_1) == 16, "");

struct s_14144e120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14144e120_1 * */
    uint64_t f0x28_64; /* struct s_14144e120_1 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e120_0) == 72, "");

// 0x14144e120 sub_14144e120 (288 bytes)
// likely: the result (heuristic)
struct s_14144e120_0 *sub_14144e120(struct s_14144e120_0 *a1, struct s_14144e120_1 *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    int64_t v5, v8;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = (uint64_t)a2;
    v1 = sub_1414502d0(a2, a4);
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x30_64 = 0;
    if ((int64_t)v1 > -1) {
        v2 = a2->f0x8_64;
        if (v1 >= v2) {
            v1 = v2 - 1;
        }
        a1->f0x30_64 = v1;
    } else {
        a1->f0x30_64 = 0;
    }
    a1->f0x38_64 = (uint64_t)a3;
    a1->f0x40_64 = 0;
    v3 = a1->f0x30_64;
    if ((int64_t)v3 < 0) {
        return a1;
    }
    if (v3 >= a2->f0x8_64) {
        return a1;
    }
    v4 = a2->f0x0_64 + v3 * 24;
    v5 = *(uint64_u *)v4;
    if (a4 < v5 || a4 > (int64_t)(v5 - 1 + *(uint64_u *)(v4 + 8))) {
        v6 = a2->f0x0_64 + a1->f0x30_64 * 24;
        if (a4 > *(int64_u *)v6) {
            v7 = *(uint64_u *)v6;
            a1->f0x40_64 = v7;
            a1->f0x40_64 = *(uint64_u *)(a2->f0x0_64 + a1->f0x30_64 * 24 + 8) + v7;
            v8 = a1->f0x30_64;
            if (v8 < (int64_t)a2->f0x8_64) {
                a1->f0x30_64 = v8 + 1;
            }
        }
    } else {
        a1->f0x40_64 = *(uint64_u *)(a2->f0x0_64 + a1->f0x30_64 * 24);
    }
    return a1;
}
