/* sub_1417d7250 @ 0x1417d7250
 * 443 bytes, 16 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d7393 sub_1417d9840
 *   0x1417d73a6 sub_1417d9840
 *   0x1417d73b8 free (import)
 *   0x1417d73e3 malloc (import)
 *   0x1417d73f9 sub_1417d9840
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d7250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d7250_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417d7250_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d7250_1) == 16, "");

struct s_1417d7250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d7250_0) == 24, "");

// 0x1417d7250 sub_1417d7250 (443 bytes)
// likely: the result (heuristic)
struct s_1417d7250_0 *sub_1417d7250(struct s_1417d7250_0 *a1, struct s_1417d7250_1 *a2)
{
    void *v1, *v2, *v3, *v8, *v10, *v11;
    uint32_t v4, v5;
    int64_t v6, v7;
    uint64_t v9;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = (void *)a2->f0x8_64;
    v2 = (void *)a2->f0x0_64;
    v3 = (void *)a1->f0x0_64;
    v4 = (int64_t)((uint64_t)v1 - (uint64_t)v2) / 72;
    v5 = (int64_t)(a1->f0x8_64 - (uint64_t)v3) / 72;
    if (v4 > v5) {
        if (v3 != NULL) {
            v6 = (int64_t)(a1->f0x10_64 - (uint64_t)v3) / 72;
        } else {
            v6 = 0;
        }
        if (v4 > (uint32_t)v6) {
            if (v3 != NULL) {
                free(v3, v6, v3, v1) /* likely */;
            }
            v7 = a2->f0x8_64 - a2->f0x0_64;
            v8 = (void *)malloc((uint64_t)(uint32_t)(v7 / 72) * 72, (int64_t)mulhi_s64((uint64_t)v7, 0xe38e38e38e38e39) >> 2) /* likely */;
            a1->f0x0_64 = (uint64_t)v8;
            v9 = sub_1417d9840(a1, a2->f0x0_64, a2->f0x8_64, v8);
            a1->f0x8_64 = v9;
            a1->f0x10_64 = v9;
            return a1;
        }
        v10 = v2 + (uint64_t)v5 * 72;
        sub_1417d9840(__noarg, v2, v10, v3);
        sub_1417d9840(__noarg, v10, a2->f0x8_64, a1->f0x8_64);
    } else {
        while (v2 != v1) {
            *(uint128_u *)v3 = *(uint128_u *)v2;
            *(uint128_u *)(v3 + 16) = *(uint128_u *)(v2 + 16);
            *(uint128_u *)(v3 + 32) = *(uint128_u *)(v2 + 32);
            *(uint128_u *)(v3 + 48) = *(uint128_u *)(v2 + 48);
            v11 = v2 + 72;
            *(uint64_u *)(v3 + 64) = *(uint64_u *)(v2 + 64);
            v2 = v11;
            v3 = v3 + 72;
        }
    }
    a1->f0x8_64 = a1->f0x0_64 + (uint64_t)(uint32_t)((int64_t)(a2->f0x8_64 - a2->f0x0_64) / 72) * 72;
    return a1;
}
