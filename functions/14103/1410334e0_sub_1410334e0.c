/* sub_1410334e0 @ 0x1410334e0
 * 347 bytes, 34 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141033595 sub_1410258e0
 *   0x14103360d sub_1410258e0
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410334e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141024df0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1410334e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410334e0_1) == 17, "");

struct s_1410334e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410334e0_0) == 17, "");

struct s_1410334e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410334e0_32) == 11, "");

struct s_1410334e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410334e0_33) == 11, "");

// 0x1410334e0 sub_1410334e0 (347 bytes)
// likely: the result (heuristic)
int8_t sub_1410334e0(struct s_1410334e0_0 *a1, struct s_1410334e0_1 *a2)
{
    uint8_t v1, v2, v9, v10, v13;
    uint32_t v3, v5, v6, v15, v17, v20;
    uint64_t v4, v7, v8, v16, v18;
    void *v11, *v14;
    struct s_1410334e0_32 *v12;
    struct s_1410334e0_33 *v19;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2->f0x10_8;
    if (a1->f0x10_8 == v1) {
        v2 = 0;
    } else {
        a1->f0x10_8 = v1;
        v2 = 1;
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        v4 = 0;
        v5 = v3;
        v6 = 0;
    } else {
        v6 = 0;
        v4 = 0;
        v5 = v3;
        for (;;) {
            if (v6 >= a2->f0x8_32) break;
            v7 = a1->f0x0_64 + v4 * 12;
            v8 = a2->f0x0_64 + (uint64_t)v6 * 12;
            v9 = *(uint8_t *)(v8 + 8);
            v10 = *(uint8_t *)(v7 + 8);
            if (v10 != v9) {
                if (v10 < v9) {
                    v11 = (void *)(v7 + 10);
                    if (*(uint8_t *)v11 == 0) {
                        if (v2 == 0) {
                            *(uint8_t *)v11 = v2;
                            v4 = (uint32_t)v4 + 1;
                            goto continue_b20;
                        }
                    }
                    *(uint8_t *)v11 = 0;
                    v4 = (uint32_t)v4 + 1;
                    v2 = 1;
                    goto continue_b20;
                }
                if (*(uint8_t *)(v8 + 10) != 0) {
                    v12 = (struct s_1410334e0_32 *)sub_1410258e0(a1, v9, shadow_0);
                    if (v12 == NULL) {
                        v6 = v6 + 1;
                        goto continue_b20;
                    }
                    v12->f0xa_8 = 1;
                    v2 = 1;
                    v4 = (uint32_t)v4 + 1;
                }
            } else {
                v13 = *(uint8_t *)(v8 + 10);
                v14 = (void *)(v7 + 10);
                if (*(uint8_t *)v14 == v13 && v2 == 0) {
                    *(uint8_t *)v14 = v13;
                    v4 = (uint32_t)v4 + 1;
                    v6 = v6 + 1;
                    goto continue_b20;
                }
                *(uint8_t *)v14 = v13;
                v2 = 1;
                v4 = (uint32_t)v4 + 1;
            }
            v6 = v6 + 1;
        continue_b20:
            v15 = a1->f0x8_32;
            if ((uint32_t)v4 >= v15) {
                v5 = v15;
                break;
            }
            v5 = v15;
        }
    }
    if ((uint32_t)v4 < v5) {
        do {
            v16 = a1->f0x0_64 + v4 * 12 + 10;
            if (*(uint8_t *)v16 != 0 || v2 != 0) {
                v2 = 1;
            }
            v17 = (uint32_t)v4 + 1;
            *(uint8_t *)v16 = 0;
            v4 = v17;
        } while (v17 < a1->f0x8_32);
    }
    if (v6 >= a2->f0x8_32) {
        return v2;
    }
    do {
        v18 = a2->f0x0_64 + (uint64_t)v6 * 12;
        if (*(uint8_t *)(v18 + 10) == 0) goto continue_b32;
        v19 = (struct s_1410334e0_33 *)sub_1410258e0(a1, *(uint8_t *)(v18 + 8), shadow_0);
        if (v19 != NULL) {
            v19->f0xa_8 = 1;
            v2 = 1;
        }
    continue_b32:
        v20 = v6 + 1;
        v6 = v20;
    } while (v6 < a2->f0x8_32);
    return v2;
}
