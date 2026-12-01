/* sub_140e129e0 @ 0x140e129e0
 * 899 bytes, 44 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e12a2f (indirect)
 *   0x140e12a4a (indirect)
 *   0x140e12b8c sub_140301160
 *   0x140e12bb8 sub_1402e5da0
 *   0x140e12bdf sub_1402d7bd0
 *   0x140e12c06 sub_140324c10
 *   0x140e12c62 sub_140324c10
 *   0x140e12c85 memcpy (import)
 *   0x140e12c94 sub_1403ad960
 *   0x140e12ca2 sub_1402d3f90
 *   0x140e12cb7 sub_140324820
 *   0x140e12cc5 sub_140302600
 *   0x140e12cef (indirect)
 *   0x140e12d2f (indirect)
 *   0x140e12d4a (indirect)
 * structure: 21 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * interface:
 *   signature: i64@rax sub_140e129e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e129e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[68];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[56];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64; /* pointer */
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e129e0_0) == 264, "");

struct s_140e129e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e129e0_32) == 88, "");

struct s_140e129e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e129e0_33) == 12, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x140e129e0 sub_140e129e0 (899 bytes)
// likely: the result (heuristic)
struct s_140e129e0_0 *sub_140e129e0(struct s_140e129e0_0 *a1, void *a2)
{
    struct s_140e129e0_32 *v1;
    uint64_t v2, v6, v15, v24, v25, v26, v27, v30, v32, v36;
    int32_t v3, v4, v7, v18, v21, v22, v23, v31, v34, v35, v37, v38, v39;
    void *v5, *v17, *v28, *v33;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v16, v20;
    struct s_140e129e0_33 *v19;
    struct s_1403ad810_0 *v29;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (a1->f0x18_32 == 0) {
        if (a1->f0x1c_32 == 0) {
            return a1;
        }
        v1 = *(ptr_u *)a2;
        if (v1 == NULL || (v1->f0x10_64 & 0x400000000000) != 0) {
            *(uint32_u *)shadow_0 = 0xffffffff;
            if (a1->f0x50_32 != 0) {
                v2 = (uint64_t)&shadow_0[3];
                v3 = 3;
                do {
                    VCALL(a1, 1)(a1, v2, 1) /* likely */;
                    v4 = v3 - 1;
                    v2 = v2 - 1;
                    v3 = v4;
                } while (v3 > -1);
                return a1;
            }
            v5 = (void *)a1->f0x0_64;
            v6 = (uint64_t)shadow_0;
        } else {
            v7 = a1->f0xf0_32;
            if (v7 != 0) {
                v8 = (0x9e3779b9 - (uint32_t)(uint64_t)v1) ^ ((uint32_t)(uint64_t)v1 << 8);
                v9 = -(uint32_t)(v8 + (uint64_t)v1) ^ (v8 >> 13);
                v10 = ((uint32_t)(uint64_t)v1 - v9 - v8) ^ (v9 >> 12);
                v11 = (v8 - v10 - v9) ^ (v10 << 16);
                v12 = (v9 - v11 - v10) ^ (v11 >> 5);
                v13 = (v10 - v12 - v11) ^ (v12 >> 3);
                v14 = (v13 << 10) ^ (v11 - v13 - v12);
                v15 = a1->f0xe8_64;
                v16 = *(uint32_u *)(((v15 == 0 ? (uint64_t)a1 + 224 : 0) | v15) + ((((int32_t)(v12 - v14 - v13) ^ ((uint64_t)v14 >> 15)) & ((int64_t)v7 - 1)) << 2));
                v17 = (void *)a1->f0xa8_64;
                v18 = v16;
                while (v18 != -1) {
                    v19 = v17 + (int64_t)v18 * 24;
                    if (*(uint64_u *)v19 == (uint64_t)v1) {
                        if (v19 != NULL) goto L_b19;
                        break;
                    }
                    v20 = *(uint32_u *)((void *)v19 + 16);
                    v18 = v20;
                }
            }
            local_28 = (uint64_t)v1;
            *(uint32_u *)local_20 = 0xffffffff;
            sub_140301160((void *)a1 + 168, shadow_0, &local_28, 0);
            v19 = (struct s_140e129e0_33 *)(a1->f0xa8_64 + (int64_t)*(int32_u *)shadow_0 * 24);
        L_b19:
            if (v19->f0x8_32 == -1) {
                v19->f0x8_32 = (uint32_t)sub_1402e5da0((void *)a1 + 152, a2);
                v21 = a1->f0x100_32;
                v22 = v21 + 1;
                a1->f0x100_32 = v22;
                v23 = a1->f0x104_32;
                if (v22 > v23) {
                    v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 24);
                    a1->f0x104_32 = v24;
                    v25 = a1->f0xf8_64;
                    if (v25 != 0 || (int32_t)v24 >= 1) {
                        a1->f0xf8_64 = sub_140324c10(v25, (uint32_t)(v24 * 3) << 3, 8) /* likely */;
                    }
                }
                v26 = (int64_t)v21 * 24;
                v27 = a1->f0xf8_64 + v26;
                *(uint128_u *)v27 = 0;
                *(uint64_u *)(v27 + 16) = 0;
                v28 = (void *)(a1->f0xf8_64 + v26);
                v29 = *(ptr_u *)(*(uint64_u *)a2 + 80);
                if (v29 != NULL) {
                    sub_1403ad960(v29, &local_28, 0);
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 5;
                    *(uint32_u *)&local_20[4] = 5;
                    v30 = sub_140324c10(v29, 10, 8) /* likely */;
                    local_28 = v30;
                    v31 = *(uint32_u *)local_20;
                    if (v31 != 0) {
                        memcpy(v30, u"None", (int64_t)v31 << 1) /* likely */;
                    }
                }
                sub_1402d3f90(v28, &local_28);
                *(uint64_u *)local_20 = 0;
                v32 = local_28;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                }
                *(uint32_u *)(v28 + 16) = v19->f0x8_32;
                sub_140302600(*(uint64_u *)a2);
            }
            if (a1->f0x50_32 != 0) {
                v33 = (void *)v19 + 11;
                v34 = 3;
                do {
                    VCALL(a1, 1)(a1, v33, 1) /* likely */;
                    v35 = v34 - 1;
                    v33 = v33 - 1;
                    v34 = v35;
                } while (v34 > -1);
                return a1;
            }
            v5 = (void *)a1->f0x0_64;
            v6 = (uint64_t)&v19->f0x8_32;
        }
        ((fn_t)*(uint64_u *)(v5 + 8))(a1, v6, 4) /* likely */;
    } else {
        *(uint32_u *)shadow_0 = 0xffffffff;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v36 = (uint64_t)&shadow_0[3];
            v37 = 3;
            do {
                VCALL(a1, 1)(a1, v36, 1) /* likely */;
                v38 = v37 - 1;
                v36 = v36 - 1;
                v37 = v38;
            } while (v37 > -1);
        }
        v39 = *(uint32_u *)shadow_0;
        if (v39 != -1) {
            *(uint64_u *)a2 = *(uint64_u *)(a1->f0x98_64 + ((int64_t)v39 << 3));
        } else {
            *(uint64_u *)a2 = 0;
        }
    }
    return a1;
}
