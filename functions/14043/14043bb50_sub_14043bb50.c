/* sub_14043bb50 @ 0x14043bb50
 * 915 bytes, 54 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043bb72 (indirect)
 *   0x14043bb9f (indirect)
 *   0x14043bbbd (indirect)
 *   0x14043bc0b (indirect)
 *   0x14043bc3f (indirect)
 *   0x14043bc5d (indirect)
 *   0x14043bc68 sub_14044c250
 *   0x14043bc75 sub_14043e660
 *   0x14043bc8f (indirect)
 *   0x14043bc9b sub_14043b510
 *   0x14043bccf (indirect)
 *   0x14043bcf5 (indirect)
 *   0x14043bd34 (indirect)
 *   0x14043bd5f (indirect)
 *   0x14043bd7d (indirect)
 *   0x14043bd88 sub_14044c140
 *   0x14043bd95 sub_1402d55f0
 *   0x14043bdaf (indirect)
 *   0x14043bdbb sub_14043adc0
 *   0x14043bdef (indirect)
 *   0x14043be08 (indirect)
 *   0x14043be12 sub_14043b930
 *   0x14043be27 sub_14043afe0
 *   0x14043be5f (indirect)
 *   0x14043be78 (indirect)
 *   0x14043beaf (indirect)
 *   0x14043bed3 (indirect)
 * structure: 23 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * interface:
 *   signature: i64@rax sub_14043bb50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14043bb50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043bb50_0) == 84, "");

struct s_14043bb50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043bb50_1) == 48, "");

// 0x14043bb50 sub_14043bb50 (915 bytes)
// likely: the result (heuristic)
struct s_14043bb50_0 *sub_14043bb50(struct s_14043bb50_0 *a1, struct s_14043bb50_1 *a2)
{
    uint32_t v1, v10;
    uint64_t v2, v7, v11, v14;
    int32_t v3, v4, v8, v9, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25;
    void *v5, *v6, *v17, *v20, *v23;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    VCALL(a1, 7)(a1) /* likely */;
    v1 = a1->f0x50_32;
    *(uint32_u *)shadow_1 = 28;
    if (v1 == 0) {
        VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_1[3];
        v3 = 3;
        do {
            VCALL(a1, 1)(a1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (a1->f0x1c_32 != 0) {
        sub_14043b510(a1, (void *)a2 + 16);
        v5 = (void *)a1 + 8;
        v6 = (void *)a1 + 16;
    } else if ((int32_t)a1->f0x8_32 < *(int32_u *)&g_1422b5170) {
        sub_14043b510(a1, (void *)a2 + 16);
        v5 = (void *)a1 + 8;
        v6 = (void *)a1 + 16;
    } else if ((int32_t)a1->f0x10_32 < *(int32_u *)&g_1422b5178) {
        sub_14043b510(a1, (void *)a2 + 16);
        v5 = (void *)a1 + 8;
        v6 = (void *)a1 + 16;
    } else {
        VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x18_32 * 28, (int64_t)(int32_t)a2->f0x1c_32 * 28) /* likely */;
        if (a1->f0x18_32 == 0) {
            v5 = (void *)a1 + 8;
            v6 = (void *)a1 + 16;
        } else {
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
            } else {
                v7 = (uint64_t)&shadow_0[3];
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            sub_14044c250((void *)a2 + 16, *(uint32_u *)shadow_0);
            sub_14043e660((void *)a2 + 16, *(uint32_u *)shadow_0);
            VCALL(a1, 1)(a1, a2->f0x10_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
            v5 = (void *)a1 + 8;
            v6 = (void *)a1 + 16;
        }
    }
    v10 = a1->f0x50_32;
    *(uint32_u *)shadow_1 = 2;
    if (v10 == 0) {
        VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
    } else {
        v11 = (uint64_t)&shadow_1[3];
        v12 = 3;
        do {
            VCALL(a1, 1)(a1, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
        v5 = (void *)a1 + 8;
        v6 = (void *)a1 + 16;
    }
    if (a1->f0x1c_32 != 0 || *(int32_u *)v5 < *(int32_u *)&g_1422b5170 || *(int32_u *)v6 < *(int32_u *)&g_1422b5178) {
        sub_14043adc0(a1, (void *)a2 + 32);
    } else {
        VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x28_32 << 1, (int64_t)(int32_t)a2->f0x2c_32 << 1) /* likely */;
        if (a1->f0x18_32 != 0) {
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
            } else {
                v14 = (uint64_t)&shadow_0[3];
                v15 = 3;
                do {
                    VCALL(a1, 1)(a1, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
            }
            sub_14044c140((void *)a2 + 32, *(uint32_u *)shadow_0);
            sub_1402d55f0((void *)a2 + 32, *(uint32_u *)shadow_0);
            VCALL(a1, 1)(a1, a2->f0x20_64, *(uint32_u *)shadow_1 * *(uint32_u *)shadow_0) /* likely */;
        }
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 48, 4) /* likely */;
    } else {
        v17 = (void *)a2 + 51;
        v18 = 3;
        do {
            VCALL(a1, 1)(a1, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    sub_14043b930(a1, (void *)a2 + 56);
    if (*(int32_u *)v5 >= 666) {
        sub_14043afe0(a1, (void *)a2 + 64);
    }
    if (*(int32_u *)v5 >= 621) {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 80, 4) /* likely */;
        } else {
            v20 = (void *)a2 + 83;
            v21 = 3;
            do {
                VCALL(a1, 1)(a1, v20, 1) /* likely */;
                v22 = v21 - 1;
                v20 = v20 - 1;
                v21 = v22;
            } while (v21 > -1);
        }
    }
    if (*(int32_u *)v5 < 665) {
        return a1;
    }
    if (a1->f0x50_32 != 0) {
        v23 = (void *)a2 + 11;
        v24 = 3;
        do {
            VCALL(a1, 1)(a1, v23, 1) /* likely */;
            v25 = v24 - 1;
            v23 = v23 - 1;
            v24 = v25;
        } while (v24 > -1);
        return a1;
    }
    VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    return a1;
}
