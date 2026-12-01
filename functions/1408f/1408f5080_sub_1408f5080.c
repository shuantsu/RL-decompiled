/* sub_1408f5080 @ 0x1408f5080
 * 691 bytes, 47 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f50af (indirect)
 *   0x1408f50df (indirect)
 *   0x1408f50fd (indirect)
 *   0x1408f5132 sub_140324c10
 *   0x1408f5169 sub_1402d7bd0
 *   0x1408f518b sub_140324c10
 *   0x1408f51bf (indirect)
 *   0x1408f51db (indirect)
 *   0x1408f5200 (indirect)
 *   0x1408f5219 (indirect)
 *   0x1408f524f (indirect)
 *   0x1408f526c (indirect)
 *   0x1408f52af (indirect)
 *   0x1408f52cb (indirect)
 *   0x1408f52f0 (indirect)
 *   0x1408f5309 (indirect)
 * structure: 21 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f5080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f5080_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f5080_1) == 16, "");

struct s_1408f5080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f5080_0) == 84, "");

// 0x1408f5080 sub_1408f5080 (691 bytes)
// likely: the result (heuristic)
struct s_1408f5080_0 *sub_1408f5080(struct s_1408f5080_0 *a1, struct s_1408f5080_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v8, v9, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v28, v29, v31,
        v32, v33;
    uint64_t v6, v7, v10, v14, v19, v24, v25, v26, v27, v30;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 3, (int64_t)(int32_t)a2->f0xc_32 << 3) /* likely */;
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
            v6 = a2->f0x0_64 + ((int64_t)v5 << 3);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 4) /* likely */;
            } else {
                v7 = v6 + 3;
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 4, 4) /* likely */;
            } else {
                v10 = v6 + 7;
                v11 = 3;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            v13 = v5 + 1;
            v5 = v13;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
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
        v17 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v17) {
            v18 = v17;
        } else {
            a2->f0xc_32 = v17;
            v19 = a2->f0x0_64;
            if (v19 == 0 && v17 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v17 << 3), 8) /* likely */;
            v18 = *(uint32_u *)shadow_0;
        }
        if (v18 < 1) {
            return a1;
        }
        v20 = 0;
        do {
            v21 = a2->f0x8_32;
            v22 = a2->f0xc_32;
            v23 = v21 + 1;
            a2->f0x8_32 = v23;
            if (v23 > v22) {
                v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 8);
                a2->f0xc_32 = v24;
                v25 = a2->f0x0_64;
                if (v25 != 0 || (int32_t)v24 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
                }
            }
            v26 = a2->f0x0_64 + ((int64_t)v21 << 3);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v26, 4) /* likely */;
            } else {
                v27 = v26 + 3;
                v28 = 3;
                do {
                    VCALL(a1, 1)(a1, v27, 1) /* likely */;
                    v29 = v28 - 1;
                    v27 = v27 - 1;
                    v28 = v29;
                } while (v28 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v26 + 4, 4) /* likely */;
            } else {
                v30 = v26 + 7;
                v31 = 3;
                do {
                    VCALL(a1, 1)(a1, v30, 1) /* likely */;
                    v32 = v31 - 1;
                    v30 = v30 - 1;
                    v31 = v32;
                } while (v31 > -1);
            }
            v33 = v20 + 1;
            v20 = v33;
        } while (v20 < *(int32_u *)shadow_0);
    }
    return a1;
}
