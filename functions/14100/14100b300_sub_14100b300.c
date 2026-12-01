/* sub_14100b300 @ 0x14100b300
 * 567 bytes, 28 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100b42e sub_14100ae90
 *   0x14100b474 memmove (import)
 *   0x14100b4c0 sub_14100ae90
 * structure: 15 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14100b300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100a730_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14100b300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b300_1) == 24, "");

struct s_14100b300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b300_0) == 16, "");

struct s_14100b300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b300_32) == 24, "");

// 0x14100b300 sub_14100b300 (567 bytes)
// likely: the result (heuristic)
uint64_t sub_14100b300(struct s_14100b300_0 *a1, struct s_14100b300_1 *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2, v9, v14, v15, v16, v19, v20, v21;
    int32_t v3, v6;
    void *v4, *v23;
    uint64_t v5, v7, v8, v10, v11, v12, v22, v24;
    bool v13;
    int64_t v17;
    struct s_14100b300_32 *v18;
    uint128_t local_68;

    v1 = *(uint128_u *)a2;
    v2 = a1->f0x8_32;
    local_68 = v1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x0_64;
        v5 = v2;
        v3 = 0;
        do {
            v6 = ((uint32_t)v5 >> 1) + v3;
            v7 = (int64_t)v6 * 24;
            v8 = v7 + (uint64_t)v4;
            v9 = *(uint32_u *)(v8 + 8);
            v10 = *(uint128_u *)v8;
            if (v9 == (uint32_t)(v1 >> 64)) {
                *(uint8_t *)a3 = 1;
                return a1->f0x0_64 + v7;
            }
            v11 = ((uint64_t)(uint8_t)(v1 >> 32) << 32) | (uint32_t)v1;
            v12 = ((uint64_t)(uint8_t)(v10 >> 32) << 32) | (uint32_t)v10;
            if (v12 != v11) {
                v13 = v12 < v11;
            } else {
                v13 = v9 < (uint32_t)(v1 >> 64);
            }
            v3 = v13 ? v6 + 1 : v3;
            v14 = (v13 ? (uint32_t)(v5 - 1) : (uint32_t)v5) >> 1;
            v5 = v14;
        } while (v14 != 0);
    }
    *(uint8_t *)a3 = 0;
    v15 = a1->f0x8_32;
    v16 = a1->f0xc_32;
    v17 = (int64_t)v3 * 24;
    if (a1->f0x0_64 + v17 == 0) {
        if (v15 >= v16) {
            if ((uint8_t)sub_14100ae90(a1, v16 == 0 ? 1 : (v16 >> 1) + v16) == 0) {
                v18 = NULL;
                goto L_b25;
            }
        }
        if (v15 >= a1->f0xc_32) {
            v18 = NULL;
        } else {
            v19 = a1->f0x8_32;
            v18 = (struct s_14100b300_32 *)(a1->f0x0_64 + (uint64_t)v19 * 24);
            a1->f0x8_32 = v19 + 1;
            if (v18 != NULL) {
                *(uint32_u *)v18 = 0;
                *(uint8_t *)((void *)v18 + 4) = 8;
                *(uint32_u *)((void *)v18 + 8) = 0;
                v18->f0x10_64 = 0;
            }
        }
    } else {
        v20 = v17 / 24;
        if (v15 >= v16) {
            if ((uint8_t)sub_14100ae90(a1, v16 == 0 ? 1 : (v16 >> 1) + v16) == 0) {
                v18 = NULL;
                goto L_b25;
            }
        }
        if (v15 >= a1->f0xc_32) {
            v18 = NULL;
        } else {
            v21 = a1->f0x8_32;
            v22 = (uint64_t)v20 * 24;
            v23 = (void *)(a1->f0x0_64 + v22);
            if (v20 < v21) {
                memmove(v23 + 24, v23, (v21 - v20) * 24) /* likely */;
            }
            if (v23 != NULL) {
                *(uint32_u *)v23 = 0;
                *(uint8_t *)(v23 + 4) = 8;
                *(uint32_u *)(v23 + 8) = 0;
                *(uint64_u *)(v23 + 16) = 0;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v18 = (struct s_14100b300_32 *)(a1->f0x0_64 + v22);
        }
    }
L_b25:
    if (v18 == NULL) {
        return (uint64_t)v18;
    }
    v24 = a2->f0x10_64;
    *(uint128_u *)v18 = *(uint128_u *)a2;
    v18->f0x10_64 = v24;
    return (uint64_t)v18;
}
