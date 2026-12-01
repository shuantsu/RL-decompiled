/* sub_1406d4750 @ 0x1406d4750
 * 831 bytes, 55 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d47af (indirect)
 *   0x1406d47cd (indirect)
 *   0x1406d480f (indirect)
 *   0x1406d482d (indirect)
 *   0x1406d485f (indirect)
 *   0x1406d487d (indirect)
 *   0x1406d48cf (indirect)
 *   0x1406d48ed (indirect)
 *   0x1406d4930 (indirect)
 *   0x1406d4949 (indirect)
 *   0x1406d497f (indirect)
 *   0x1406d499c (indirect)
 *   0x1406d49cf (indirect)
 *   0x1406d49e8 (indirect)
 *   0x1406d4a0f (indirect)
 *   0x1406d4a28 (indirect)
 *   0x1406d4a5f (indirect)
 *   0x1406d4a81 (indirect)
 * structure: 22 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d4750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1406d4750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d4750_0) == 84, "");

struct s_1406d4750_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d4750_1) == 28, "");

// 0x1406d4750 sub_1406d4750 (831 bytes)
// likely: the result (heuristic)
struct s_1406d4750_0 *sub_1406d4750(struct s_1406d4750_0 *a1, struct s_1406d4750_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v15, v16;
    uint64_t v5, v9, v17;
    int32_t v6, v7, v10, v11, v13, v14, v18, v19, v21, v22, v24, v25, v27, v28, v30, v31, v33, v34;
    void *v12, *v20, *v23, *v26, *v29, *v32;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a2->f0x0_32;
    if ((int32_t)a1->f0x8_32 < 652) {
        v2 = v1 & 0xfffffffc;
        a2->f0x18_32 = 0x3f800000;
        a2->f0x0_32 = v2;
        v3 = v2;
    } else {
        v4 = a1->f0x50_32;
        *(uint32_u *)shadow_0 = v1 & 1;
        if (v4 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v5 = (uint64_t)&shadow_0[3];
            v6 = 3;
            do {
                VCALL(a1, 1)(a1, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xfffffffe;
        a2->f0x0_32 = a2->f0x0_32 | (*(uint32_u *)shadow_0 & 1);
        v8 = a1->f0x50_32;
        *(uint32_u *)shadow_0 = (a2->f0x0_32 >> 1) & 1;
        if (v8 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v9 = (uint64_t)&shadow_0[3];
            v10 = 3;
            do {
                VCALL(a1, 1)(a1, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xfffffffd;
        a2->f0x0_32 = a2->f0x0_32 | ((*(uint32_u *)shadow_0 & 1) << 1);
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 24, 4) /* likely */;
            v3 = a2->f0x0_32;
        } else {
            v12 = (void *)a2 + 27;
            v13 = 3;
            do {
                VCALL(a1, 1)(a1, v12, 1) /* likely */;
                v14 = v13 - 1;
                v12 = v12 - 1;
                v13 = v14;
            } while (v13 > -1);
            v3 = a2->f0x0_32;
        }
    }
    if ((int32_t)a1->f0x8_32 < 600) {
        v15 = v3 & 0xfffffffb;
    } else {
        v16 = a1->f0x50_32;
        *(uint32_u *)shadow_0 = (v3 >> 2) & 1;
        if (v16 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v17 = (uint64_t)&shadow_0[3];
            v18 = 3;
            do {
                VCALL(a1, 1)(a1, v17, 1) /* likely */;
                v19 = v18 - 1;
                v17 = v17 - 1;
                v18 = v19;
            } while (v18 > -1);
        }
        v15 = ((*(uint32_u *)shadow_0 & 1) << 2) | (a2->f0x0_32 & 0xfffffffb);
    }
    a2->f0x0_32 = v15;
    if ((int32_t)a1->f0x8_32 < 600) {
        a2->f0x0_32 = v15 & 0xfffffffb;
    } else if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 4, 4) /* likely */;
    } else {
        v20 = (void *)a2 + 7;
        v21 = 3;
        do {
            VCALL(a1, 1)(a1, v20, 1) /* likely */;
            v22 = v21 - 1;
            v20 = v20 - 1;
            v21 = v22;
        } while (v21 > -1);
    }
    if ((int32_t)a1->f0x8_32 < 636) {
        a2->f0x8_32 = 0;
    } else if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v23 = (void *)a2 + 11;
        v24 = 3;
        do {
            VCALL(a1, 1)(a1, v23, 1) /* likely */;
            v25 = v24 - 1;
            v23 = v23 - 1;
            v24 = v25;
        } while (v24 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 12, 4) /* likely */;
    } else {
        v26 = (void *)a2 + 15;
        v27 = 3;
        do {
            VCALL(a1, 1)(a1, v26, 1) /* likely */;
            v28 = v27 - 1;
            v26 = v26 - 1;
            v27 = v28;
        } while (v27 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 16, 4) /* likely */;
    } else {
        v29 = (void *)a2 + 19;
        v30 = 3;
        do {
            VCALL(a1, 1)(a1, v29, 1) /* likely */;
            v31 = v30 - 1;
            v29 = v29 - 1;
            v30 = v31;
        } while (v30 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 20, 4) /* likely */;
        return a1;
    }
    v32 = (void *)a2 + 23;
    v33 = 3;
    do {
        VCALL(a1, 1)(a1, v32, 1) /* likely */;
        v34 = v33 - 1;
        v32 = v32 - 1;
        v33 = v34;
    } while (v33 > -1);
    return a1;
}
