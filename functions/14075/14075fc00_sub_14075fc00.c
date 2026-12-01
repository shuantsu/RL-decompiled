/* sub_14075fc00 @ 0x14075fc00
 * 833 bytes, 59 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075fc1b (indirect)
 *   0x14075fc4f (indirect)
 *   0x14075fc68 (indirect)
 *   0x14075fc8f (indirect)
 *   0x14075fca8 (indirect)
 *   0x14075fccf (indirect)
 *   0x14075fce8 (indirect)
 *   0x14075fd0f (indirect)
 *   0x14075fd28 (indirect)
 *   0x14075fd4f (indirect)
 *   0x14075fd68 (indirect)
 *   0x14075fd8f (indirect)
 *   0x14075fda8 (indirect)
 *   0x14075fdb5 (indirect)
 *   0x14075fdbf sub_140412b00
 *   0x14075fdef (indirect)
 *   0x14075fe08 (indirect)
 *   0x14075fe2f (indirect)
 *   0x14075fe4d (indirect)
 *   0x14075fe8f (indirect)
 *   0x14075fea8 (indirect)
 *   0x14075fed0 (indirect)
 *   0x14075fee9 (indirect)
 *   0x14075ff0f (indirect)
 *   0x14075ff28 (indirect)
 * structure: 24 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14075fc00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14075fc00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075fc00_0) == 84, "");

struct s_14075fc00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075fc00_1) == 76, "");

// 0x14075fc00 sub_14075fc00 (833 bytes)
// likely: the result (heuristic)
struct s_14075fc00_0 *sub_14075fc00(struct s_14075fc00_0 *a1, struct s_14075fc00_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v26, *v29, *v32;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v24, v25, v27, v28, v30, v31,
        v33, v34;
    uint32_t v22;
    uint64_t v23;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 7)(a1) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 11;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 12, 4) /* likely */;
    } else {
        v4 = (void *)a2 + 15;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 16, 4) /* likely */;
    } else {
        v7 = (void *)a2 + 19;
        v8 = 3;
        do {
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 20, 4) /* likely */;
    } else {
        v10 = (void *)a2 + 23;
        v11 = 3;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 24, 4) /* likely */;
    } else {
        v13 = (void *)a2 + 27;
        v14 = 3;
        do {
            VCALL(a1, 1)(a1, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 28, 4) /* likely */;
    } else {
        v16 = (void *)a2 + 31;
        v17 = 3;
        do {
            VCALL(a1, 1)(a1, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    VCALL(a1, 7)(a1, (void *)a2 + 32) /* likely */;
    sub_140412b00(a1, (void *)a2 + 48) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 64, 4) /* likely */;
    } else {
        v19 = (void *)a2 + 67;
        v20 = 3;
        do {
            VCALL(a1, 1)(a1, v19, 1) /* likely */;
            v21 = v20 - 1;
            v19 = v19 - 1;
            v20 = v21;
        } while (v20 > -1);
    }
    v22 = a1->f0x50_32;
    *(uint32_u *)shadow_0 = a2->f0x44_32;
    if (v22 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v23 = (uint64_t)&shadow_0[3];
        v24 = 3;
        do {
            VCALL(a1, 1)(a1, v23, 1) /* likely */;
            v25 = v24 - 1;
            v23 = v23 - 1;
            v24 = v25;
        } while (v24 > -1);
    }
    a2->f0x44_32 = *(uint32_u *)shadow_0;
    if ((int32_t)a1->f0x8_32 > 599) {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 72, 4) /* likely */;
        } else {
            v26 = (void *)a2 + 75;
            v27 = 3;
            do {
                VCALL(a1, 1)(a1, v26, 1) /* likely */;
                v28 = v27 - 1;
                v26 = v26 - 1;
                v27 = v28;
            } while (v27 > -1);
        }
    } else {
        a2->f0x48_32 = 0;
    }
    if (a1->f0x20_32 == 0) {
        return a1;
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 76, 4) /* likely */;
    } else {
        v29 = (void *)a2 + 79;
        v30 = 3;
        do {
            VCALL(a1, 1)(a1, v29, 1) /* likely */;
            v31 = v30 - 1;
            v29 = v29 - 1;
            v30 = v31;
        } while (v30 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 80, 4) /* likely */;
    } else {
        v32 = (void *)a2 + 83;
        v33 = 3;
        do {
            VCALL(a1, 1)(a1, v32, 1) /* likely */;
            v34 = v33 - 1;
            v32 = v32 - 1;
            v33 = v34;
        } while (v33 > -1);
    }
    return a1;
}
