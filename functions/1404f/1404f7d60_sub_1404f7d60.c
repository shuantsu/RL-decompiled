/* sub_1404f7d60 @ 0x1404f7d60
 * 748 bytes, 41 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f7d92 (indirect)
 *   0x1404f7dcf (indirect)
 *   0x1404f7ded (indirect)
 *   0x1404f7e1c sub_140324c10
 *   0x1404f7e57 sub_1402d7bd0
 *   0x1404f7e79 sub_140324c10
 *   0x1404f7e9f sub_1403a6150
 *   0x1404f7ec1 (indirect)
 *   0x1404f7edb (indirect)
 *   0x1404f7f00 (indirect)
 *   0x1404f7f1e (indirect)
 *   0x1404f7f28 sub_14037a890
 *   0x1404f7f7f (indirect)
 *   0x1404f7f9b (indirect)
 *   0x1404f7fc4 (indirect)
 *   0x1404f7fde (indirect)
 *   0x1404f800f (indirect)
 *   0x1404f8028 (indirect)
 *   0x1404f8032 sub_14037a890
 * structure: 18 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * interface:
 *   signature: i64@rax sub_1404f7d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404f7d60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7d60_1) == 16, "");

struct s_1404f7d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7d60_0) == 84, "");

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f7d60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7d60_32) == 84, "");

struct s_1404f7d60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7d60_33) == 84, "");

// 0x1404f7d60 sub_1404f7d60 (748 bytes)
// likely: the result (heuristic)
struct s_1404f7d60_0 *sub_1404f7d60(struct s_1404f7d60_0 *a1, struct s_1404f7d60_1 *a2)
{
    uint32_t v1;
    void *v2, *v26;
    int32_t v3, v4, v5, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v22, v27, v28, v29;
    uint64_t v6, v8, v12, v17, v23;
    struct s_1404f7d60_33 *v7;
    struct s_1403adf90_0 *v24;
    struct s_1404f7d60_32 *v25;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 5, (int64_t)(int32_t)a2->f0xc_32 << 5) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = ((int64_t)v5 << 5) + a2->f0x0_64;
            v7 = (struct s_1404f7d60_33 *)VCALL(a1, 8)(a1, v6) /* likely */;
            VCALL(v7, 1)(v7, v6 + 8, 1) /* likely */;
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 12, 4) /* likely */;
            } else {
                v8 = v6 + 15;
                v9 = 3;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            sub_14037a890(a1, v6 + 16) /* likely */;
            v11 = v5 + 1;
            v5 = v11;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v12 = (uint64_t)&shadow_0[3];
            v13 = 3;
            do {
                VCALL(a1, 1)(a1, v12, 1) /* likely */;
                v14 = v13 - 1;
                v12 = v12 - 1;
                v13 = v14;
            } while (v13 > -1);
        }
        v15 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v15) {
            v16 = v15;
        } else {
            a2->f0xc_32 = v15;
            v17 = a2->f0x0_64;
            if (v17 != 0 || v15 >= 1) {
                a2->f0x0_64 = sub_140324c10(v17, (uint32_t)(v15 << 5), 8) /* likely */;
                v16 = *(uint32_u *)shadow_0;
            } else {
                v16 = v15;
            }
        }
        if (v16 < 1) {
            return a1;
        }
        v18 = 0;
        do {
            v19 = a2->f0x8_32;
            v20 = a2->f0xc_32;
            v21 = v19 + 1;
            a2->f0x8_32 = v21;
            if (v21 > v20) {
                v22 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 32);
                a2->f0xc_32 = v22;
                v23 = a2->f0x0_64;
                if (v23 != 0 || v22 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 << 5), 8) /* likely */;
                }
            }
            v24 = (struct s_1403adf90_0 *)(((int64_t)v19 << 5) + a2->f0x0_64);
            if (v24 != NULL) {
                sub_1403a6150(v24, u"None", 1);
                *(uint8_t *)((void *)v24 + 8) = 1;
                *(uint64_u *)((void *)v24 + 12) = 0;
                *(uint64_u *)((void *)v24 + 20) = 0;
                *(uint32_u *)((void *)v24 + 28) = 0;
            }
            v25 = (struct s_1404f7d60_32 *)VCALL(a1, 8)(a1, v24) /* likely */;
            VCALL(v25, 1)(v25, (void *)v24 + 8, 1) /* likely */;
            if (v25->f0x50_32 == 0) {
                VCALL(v25, 1)(v25, (void *)v24 + 12, 4) /* likely */;
            } else {
                v26 = (void *)v24 + 15;
                v27 = 3;
                do {
                    VCALL(v25, 1)(v25, v26, 1) /* likely */;
                    v28 = v27 - 1;
                    v26 = v26 - 1;
                    v27 = v28;
                } while (v27 > -1);
            }
            sub_14037a890(a1, (void *)v24 + 16) /* likely */;
            v29 = v18 + 1;
            v18 = v29;
        } while (v18 < *(int32_u *)shadow_0);
    }
    return a1;
}
