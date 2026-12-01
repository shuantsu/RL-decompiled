/* sub_1404f8860 @ 0x1404f8860
 * 845 bytes, 51 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f8892 (indirect)
 *   0x1404f88cf (indirect)
 *   0x1404f88ed (indirect)
 *   0x1404f891c sub_140324c10
 *   0x1404f8956 sub_1402d7bd0
 *   0x1404f8977 sub_140324c10
 *   0x1404f89a0 sub_1403a6150
 *   0x1404f89ca (indirect)
 *   0x1404f89f3 (indirect)
 *   0x1404f8a0f (indirect)
 *   0x1404f8a3f (indirect)
 *   0x1404f8a58 (indirect)
 *   0x1404f8a62 sub_14037a890
 *   0x1404f8abf (indirect)
 *   0x1404f8adb (indirect)
 *   0x1404f8b08 (indirect)
 *   0x1404f8b2f (indirect)
 *   0x1404f8b4b (indirect)
 *   0x1404f8b70 (indirect)
 *   0x1404f8b89 (indirect)
 *   0x1404f8b93 sub_14037a890
 * structure: 22 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * interface:
 *   signature: i64@rax sub_1404f8860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404f8860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8860_1) == 16, "");

struct s_1404f8860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8860_0) == 84, "");

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f8860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8860_32) == 84, "");

struct s_1404f8860_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8860_33) == 84, "");

// 0x1404f8860 sub_1404f8860 (845 bytes)
// likely: the result (heuristic)
struct s_1404f8860_0 *sub_1404f8860(struct s_1404f8860_0 *a1, struct s_1404f8860_1 *a2)
{
    uint32_t v1;
    void *v2, *v29, *v32;
    int32_t v3, v4, v5, v9, v10, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24, v25, v30, v31,
        v33, v34, v35;
    uint64_t v6, v8, v11, v15, v20, v26;
    struct s_1404f8860_33 *v7;
    struct s_1403adf90_0 *v27;
    struct s_1404f8860_32 *v28;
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
            v7 = (struct s_1404f8860_33 *)VCALL(a1, 8)(a1, v6) /* likely */;
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 28, 4) /* likely */;
            } else {
                v8 = v6 + 31;
                v9 = 3;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 8, 4) /* likely */;
            } else {
                v11 = v6 + 11;
                v12 = 3;
                do {
                    VCALL(v7, 1)(v7, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
            }
            sub_14037a890(a1, v6 + 12) /* likely */;
            v14 = v5 + 1;
            v5 = v14;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v15 = (uint64_t)&shadow_0[3];
            v16 = 3;
            do {
                VCALL(a1, 1)(a1, v15, 1) /* likely */;
                v17 = v16 - 1;
                v15 = v15 - 1;
                v16 = v17;
            } while (v16 > -1);
        }
        v18 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v18) {
            v19 = v18;
        } else {
            a2->f0xc_32 = v18;
            v20 = a2->f0x0_64;
            if (v20 != 0 || v18 >= 1) {
                a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v18 << 5), 8) /* likely */;
                v19 = *(uint32_u *)shadow_0;
            } else {
                v19 = v18;
            }
        }
        if (v19 < 1) {
            return a1;
        }
        v21 = 0;
        do {
            v22 = a2->f0x8_32;
            v23 = a2->f0xc_32;
            v24 = v22 + 1;
            a2->f0x8_32 = v24;
            if (v24 > v23) {
                v25 = (uint32_t)sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 32);
                a2->f0xc_32 = v25;
                v26 = a2->f0x0_64;
                if (v26 != 0 || v25 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 << 5), 8) /* likely */;
                }
            }
            v27 = (struct s_1403adf90_0 *)(((int64_t)v22 << 5) + a2->f0x0_64);
            if (v27 != NULL) {
                sub_1403a6150(v27, u"None", 1);
                *(uint64_u *)((void *)v27 + 8) = 0;
                *(uint64_u *)((void *)v27 + 16) = 0;
                *(uint32_u *)((void *)v27 + 24) = 0;
                *(uint32_u *)((void *)v27 + 28) = 0xffffffff;
            }
            v28 = (struct s_1404f8860_32 *)VCALL(a1, 8)(a1, v27) /* likely */;
            if (v28->f0x50_32 == 0) {
                VCALL(v28, 1)(v28, (void *)v27 + 28, 4) /* likely */;
            } else {
                v29 = (void *)v27 + 31;
                v30 = 3;
                do {
                    VCALL(v28, 1)(v28, v29, 1) /* likely */;
                    v31 = v30 - 1;
                    v29 = v29 - 1;
                    v30 = v31;
                } while (v30 > -1);
            }
            if (v28->f0x50_32 == 0) {
                VCALL(v28, 1)(v28, (void *)v27 + 8, 4) /* likely */;
            } else {
                v32 = (void *)v27 + 11;
                v33 = 3;
                do {
                    VCALL(v28, 1)(v28, v32, 1) /* likely */;
                    v34 = v33 - 1;
                    v32 = v32 - 1;
                    v33 = v34;
                } while (v33 > -1);
            }
            sub_14037a890(a1, (void *)v27 + 12) /* likely */;
            v35 = v21 + 1;
            v21 = v35;
        } while (v21 < *(int32_u *)shadow_0);
    }
    return a1;
}
