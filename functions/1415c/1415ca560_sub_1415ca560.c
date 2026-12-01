/* sub_1415ca560 @ 0x1415ca560
 * 302 bytes, 4 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ca5c8 sqrt (import)
 *   0x1415ca63f sub_1415ca370
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ca560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ca370_3; /* likely: accessed elsewhere (types.h) */

struct s_1415ca560_1 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca560_1) == 24, "");

struct s_1415ca560_2 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca560_2) == 24, "");

struct s_1415ca560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca560_0) == 128, "");

// 0x1415ca560 sub_1415ca560 (302 bytes)
// likely: that there is no result (heuristic)
void sub_1415ca560(struct s_1415ca560_0 *a1, struct s_1415ca560_1 *a2, struct s_1415ca560_2 *a3, struct s_1415ca370_3 *a4)
{
    double v1, v2, v3, v4, v5, v6;
    struct s_1415ca560_0 *v7;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x0_f64 - a3->f0x0_f64;
    v2 = a2->f0x8_f64 - a3->f0x8_f64;
    v3 = a2->f0x10_f64 - a3->f0x10_f64;
    v4 = v1 * v1;
    v5 = v3 * v3;
    v6 = as_f64((uint64_t)sqrt(v2 * v2 + v4 + v5, v4, v5) /* likely */);
    local_d8 = as_u64(v1 / v6);
    local_d0 = as_u64(v2 / v6);
    local_c8 = as_u64(v3 / v6);
    if (a1 == NULL) {
        v7 = NULL;
    } else {
        *(uint128_u *)a1 = local_b8;
        *(uint128_u *)((void *)a1 + 16) = local_a8;
        *(uint128_u *)((void *)a1 + 32) = local_98;
        *(uint128_u *)((void *)a1 + 48) = local_88;
        *(uint128_u *)((void *)a1 + 64) = local_78;
        *(uint128_u *)((void *)a1 + 80) = local_68;
        v7 = a1;
    }
    sub_1415ca370(v7, a2, &local_d8, a4);
    a1->f0x60_64 = 0;
    a1->f0x78_64 = 0x3ff0000000000000;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    return;
}
