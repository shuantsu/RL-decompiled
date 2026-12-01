/* sub_1408f3c20 @ 0x1408f3c20
 * 685 bytes, 39 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f3c55 (indirect)
 *   0x1408f3c8f (indirect)
 *   0x1408f3cad (indirect)
 *   0x1408f3ce0 sub_140324c10
 *   0x1408f3d1c sub_1402d7bd0
 *   0x1408f3d3e sub_140324c10
 *   0x1408f3d8f (indirect)
 *   0x1408f3dbf (indirect)
 *   0x1408f3e1f (indirect)
 *   0x1408f3e3d (indirect)
 *   0x1408f3e7f (indirect)
 *   0x1408f3eaf (indirect)
 * structure: 18 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f3c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f3c20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f3c20_1) == 16, "");

struct s_1408f3c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f3c20_0) == 84, "");

// 0x1408f3c20 sub_1408f3c20 (685 bytes)
// likely: the result (heuristic)
struct s_1408f3c20_0 *sub_1408f3c20(struct s_1408f3c20_0 *a1, struct s_1408f3c20_1 *a2)
{
    uint32_t v1;
    void *v2, *v24, *v25, *v27;
    int32_t v3, v4, v5, v11, v13, v14, v15, v16, v18, v19, v20, v21, v29;
    uint64_t v6, v7, v8, v9, v10, v12, v17, v22, v23, v26, v28;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 6, (int64_t)(int32_t)a2->f0xc_32 * 6) /* likely */;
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
            v6 = a2->f0x0_64 + (int64_t)v5 * 6;
            v7 = v6;
            v8 = 3;
            do {
                VCALL(a1, 1)(a1, v7, 1) /* likely */;
                v7 = v7 + 1;
                v8 = v8 - 1;
            } while (v8 != 0);
            v9 = v6 + 3;
            v10 = 3;
            do {
                VCALL(a1, 1)(a1, v9, 1) /* likely */;
                v9 = v9 + 1;
                v10 = v10 - 1;
            } while (v10 != 0);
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
                a2->f0x0_64 = sub_140324c10(v17, (uint32_t)(v15 * 6), 8) /* likely */;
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
                v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 6);
                a2->f0xc_32 = v22;
                v23 = a2->f0x0_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 * 3) << 1, 8) /* likely */;
                }
            }
            v24 = (void *)(a2->f0x0_64 + (int64_t)v19 * 6);
            if (v24 != NULL) {
                *(uint16_u *)v24 = 0;
                *(uint16_u *)(v24 + 3) = 0;
                *(uint8_t *)(v24 + 2) = 0;
                *(uint8_t *)(v24 + 5) = 0;
            }
            v25 = v24;
            v26 = 3;
            do {
                VCALL(a1, 1)(a1, v25, 1) /* likely */;
                v25 = v25 + 1;
                v26 = v26 - 1;
            } while (v26 != 0);
            v27 = v24 + 3;
            v28 = 3;
            do {
                VCALL(a1, 1)(a1, v27, 1) /* likely */;
                v27 = v27 + 1;
                v28 = v28 - 1;
            } while (v28 != 0);
            v29 = v18 + 1;
            v18 = v29;
        } while (v18 < *(int32_u *)shadow_0);
    }
    return a1;
}
