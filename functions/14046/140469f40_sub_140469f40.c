/* sub_140469f40 @ 0x140469f40
 * 870 bytes, 65 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140469f79 (indirect)
 *   0x140469fdf (indirect)
 *   0x140469ffc (indirect)
 *   0x14046a01f (indirect)
 *   0x14046a038 (indirect)
 *   0x14046a05f (indirect)
 *   0x14046a078 (indirect)
 *   0x14046a09f (indirect)
 *   0x14046a0b8 (indirect)
 *   0x14046a0ef (indirect)
 *   0x14046a10e (indirect)
 *   0x14046a13f (indirect)
 *   0x14046a16f (indirect)
 *   0x14046a18b (indirect)
 *   0x14046a1cf (indirect)
 *   0x14046a1ed (indirect)
 *   0x14046a20f (indirect)
 *   0x14046a22d (indirect)
 *   0x14046a24f (indirect)
 *   0x14046a26d (indirect)
 *   0x14046a279 sub_14038f7b0
 *   0x14046a28e (indirect)
 * structure: 25 ifs, 1 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140469f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140469f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469f40_0) == 84, "");

struct s_140469f40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469f40_1) == 72, "");

// 0x140469f40 sub_140469f40 (870 bytes)
// likely: the result (heuristic)
struct s_140469f40_0 *sub_140469f40(struct s_140469f40_0 *a1, struct s_140469f40_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v8, *v11, *v14, *v18, *v21;
    int32_t v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v17, v19, v20, v22, v23, v24, v26, v27, v29,
        v30, v32, v33;
    uint64_t v25, v28, v31;
    uint8_t shadow_0[7]; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_7[1]; // in the caller's frame: entry sp + 15

    if (a1->f0x18_32 != 0) {
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
        a2->f0x40_64 = 0;
    }
    VCALL(a1, 1)(a1, (void *)a2 + 64, 1) /* likely */;
    if (a1->f0x18_32 != 0 && a2->f0x40_8 == 6) {
        a2->f0x40_8 = 7;
    }
    v1 = (uint32_t)a2->f0x40_8 - 1;
    if (v1 > 10) {
        return a1;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0: case 3:
        if (a1->f0x50_32 != 0) {
            v2 = (void *)a2 + 7;
            v3 = 7;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
            VCALL(a1, 1)(a1, (void *)a2 + 65, 1) /* likely */;
            return a1;
        }
        break;
    case 1: case 2:
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 8) /* likely */;
        } else {
            v5 = (void *)a2 + 15;
            v6 = 7;
            do {
                VCALL(a1, 1)(a1, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 16, 8) /* likely */;
        } else {
            v8 = (void *)a2 + 23;
            v9 = 7;
            do {
                VCALL(a1, 1)(a1, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 32, 8) /* likely */;
        } else {
            v11 = (void *)a2 + 39;
            v12 = 7;
            do {
                VCALL(a1, 1)(a1, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 40, 8) /* likely */;
        } else {
            v14 = (void *)a2 + 47;
            v15 = 7;
            do {
                VCALL(a1, 1)(a1, v14, 1) /* likely */;
                v16 = v15 - 1;
                v14 = v14 - 1;
                v15 = v16;
            } while (v15 > -1);
        }
        v17 = a1->f0xc_32;
        if (v17 > -1 || ((uint32_t)v17 & 0x7fffffff) == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 65, 1) /* likely */;
            return a1;
        }
        if (a1->f0x50_32 != 0) {
            v18 = (void *)a2 + 7;
            v19 = 7;
            do {
                VCALL(a1, 1)(a1, v18, 1) /* likely */;
                v20 = v19 - 1;
                v18 = v18 - 1;
                v19 = v20;
            } while (v19 > -1);
            VCALL(a1, 1)(a1, (void *)a2 + 65, 1) /* likely */;
            return a1;
        }
        break;
    case 4: case 5: case 7: case 8: case 9:
        return a1;
    case 6:
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, a2, 8) /* likely */;
        } else {
            v21 = (void *)a2 + 7;
            v22 = 7;
            do {
                VCALL(a1, 1)(a1, v21, 1) /* likely */;
                v23 = v22 - 1;
                v21 = v21 - 1;
                v22 = v23;
            } while (v22 > -1);
        }
        v24 = a1->f0xc_32;
        if (v24 > -1 || ((uint32_t)v24 & 0x7fffffff) > 9) {
            VCALL(a1, 1)(a1, (void *)a2 + 65, 1) /* likely */;
            return a1;
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 8) /* likely */;
        } else {
            v25 = (uint64_t)shadow_0_7;
            v26 = 7;
            do {
                VCALL(a1, 1)(a1, v25, 1) /* likely */;
                v27 = v26 - 1;
                v25 = v25 - 1;
                v26 = v27;
            } while (v26 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 8) /* likely */;
        } else {
            v28 = (uint64_t)shadow_0_7;
            v29 = 7;
            do {
                VCALL(a1, 1)(a1, v28, 1) /* likely */;
                v30 = v29 - 1;
                v28 = v28 - 1;
                v29 = v30;
            } while (v29 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 8) /* likely */;
            VCALL(a1, 1)(a1, (void *)a2 + 65, 1) /* likely */;
            return a1;
        }
        v31 = (uint64_t)shadow_0_7;
        v32 = 7;
        do {
            VCALL(a1, 1)(a1, v31, 1) /* likely */;
            v33 = v32 - 1;
            v31 = v31 - 1;
            v32 = v33;
        } while (v32 > -1);
        VCALL(a1, 1)(a1, (void *)a2 + 65, 1) /* likely */;
        return a1;
    case 10:
        sub_14038f7b0(a1, (void *)a2 + 48);
        VCALL(a1, 1)(a1, (void *)a2 + 65, 1) /* likely */;
        return a1;
    default:
        __unreachable();
    }
    VCALL(a1, 1)(a1, a2, 8) /* likely */;
    VCALL(a1, 1)(a1, (void *)a2 + 65, 1) /* likely */;
    return a1;
}
