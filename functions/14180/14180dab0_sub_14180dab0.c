/* sub_14180dab0 @ 0x14180dab0
 * 339 bytes, 14 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180db51 sub_14180dd00
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180dab0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180dab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14180dab0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180dab0_3) == 56, "");

struct s_14180dab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180dab0_0) == 24, "");

// 0x14180dab0 sub_14180dab0 (339 bytes)
// likely: that there is no result (heuristic)
void sub_14180dab0(struct s_14180dab0_0 *a1, void *a2, uint32_t a3, struct s_14180dab0_3 *a4)
{
    bool v1;
    uint64_t v2, v3, v8;
    uint32_t v4, v5;
    int64_t v6;
    void *v7, *v9, *v10, *v11;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a3;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        v4 = (int64_t)(a1->f0x10_64 - v3) / 56;
    } else {
        v4 = 0;
    }
    v5 = (uint32_t)((int64_t)(a1->f0x8_64 - v3) / 56) + a3;
    if (v4 < v5) {
        v6 = (int64_t)((uint64_t)a2 - v3) / 56;
        sub_14180dd00(a1, v5 << 1);
        a2 = (void *)(v6 * 56 + a1->f0x0_64);
    }
    v7 = a2 - 56;
    v8 = v2 * 56;
    v9 = (void *)(a1->f0x8_64 - 56);
    v10 = v9 + v8;
    while (v9 != v7) {
        *(uint128_u *)v10 = *(uint128_u *)v9;
        *(uint128_u *)(v10 + 16) = *(uint128_u *)(v9 + 16);
        *(uint128_u *)(v10 + 32) = *(uint128_u *)(v9 + 32);
        v11 = v9 - 56;
        *(uint64_u *)(v10 + 48) = *(uint64_u *)(v9 + 48);
        v9 = v11;
        v10 = v10 - 56;
    }
    if (!v1) {
        for (;;) {
            *(uint128_u *)a2 = *(uint128_u *)a4;
            *(uint128_u *)(a2 + 16) = *(uint128_u *)((void *)a4 + 16);
            *(uint128_u *)(a2 + 32) = *(uint128_u *)((void *)a4 + 32);
            *(uint64_u *)(a2 + 48) = a4->f0x30_64;
            if ((uint32_t)v2 != 1) {
                a2 = a2 + 56;
                v2 = (uint32_t)v2 - 1;
            } else {
                break;
            }
        }
    }
    a1->f0x8_64 = a1->f0x8_64 + v8;
    return;
}
