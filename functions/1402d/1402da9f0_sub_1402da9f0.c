/* sub_1402da9f0 @ 0x1402da9f0
 * 822 bytes, 47 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402daa36 sub_1402d6180
 *   0x1402daaca sub_1402d7bd0
 *   0x1402daaeb sub_140324c10
 *   0x1402dab2c sub_140324c10
 *   0x1402dab49 memcpy (import)
 *   0x1402dabb8 sub_140324c10
 *   0x1402dabfd sub_1402d7bd0
 *   0x1402dac1e sub_140324c10
 *   0x1402dac5b sub_140324c10
 *   0x1402dac79 memcpy (import)
 *   0x1402dace0 sub_140324820
 *   0x1402dacfa sub_140324820
 *   0x1402dad07 __security_check_cookie
 * structure: 28 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1402da9f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1402da9f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402da9f0_2) == 16, "");

struct s_1402da9f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402da9f0_0) == 76, "");

// 0x1402da9f0 sub_1402da9f0 (822 bytes)
// likely: the result (heuristic)
uint64_t sub_1402da9f0(struct s_1402da9f0_0 *a1, uint64_t a2, struct s_1402da9f0_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v8, v13, v14, v15, v18, v21, v25, v28, v32, v33, v36, v42, v43;
    int32_t v2, v5, v10, v11, v12, v16, v19, v23, v26, v27, v30, v31, v34, v37, v40;
    uint32_t v4, v6, v9, v22, v24;
    void *v7, *v17, *v20, *v35, *v41;
    int64_t v29;
    uint128_t v38, v39;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;

    local_48 = (uint64_t)a3;
    v1 = sub_1402d6180(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = a1->f0x40_64;
        v1 = (int32_t)a2;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        if (v4 == -1) {
            v5 = v4;
            v6 = v4;
        } else {
            v7 = (void *)a1->f0x0_64;
            v5 = v4;
            for (;;) {
                v1 = (int64_t)v5 << 5;
                v8 = v1 + (uint64_t)v7;
                v9 = *(uint32_u *)(v8 + 24);
                if (*(uint64_u *)v8 == a2) {
                    v6 = v9;
                    break;
                }
                if (v9 == -1) {
                    v5 = v9;
                    v6 = v9;
                    break;
                }
                v5 = v9;
            }
        }
        while (v5 != -1) {
            v10 = a3->f0x8_32;
            v11 = v10 + 1;
            a3->f0x8_32 = v11;
            v12 = a3->f0xc_32;
            if (v11 > v12) {
                v1 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 16);
                a3->f0xc_32 = v1;
                v13 = a3->f0x0_64;
                if (v13 != 0 || (int32_t)v1 >= 1) {
                    v1 = sub_140324c10(v13, (uint32_t)v1 << 4, 8) /* likely */;
                    a3->f0x0_64 = v1;
                }
            }
            v14 = ((int64_t)v10 << 4) + a3->f0x0_64;
            local_40 = v14;
            if (v14 != 0) {
                v15 = ((int64_t)v5 << 5) + a1->f0x0_64;
                v16 = *(uint32_u *)(v15 + 16);
                *(uint64_u *)v14 = 0;
                v17 = (void *)(v14 + 8);
                *(uint32_u *)v17 = v16;
                *(uint32_u *)(v14 + 12) = v16;
                if (v16 < 1) {
                    v18 = 0;
                } else {
                    v18 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                    *(uint64_u *)v14 = v18;
                }
                v19 = *(uint32_u *)v17;
                if (v19 == 0) {
                    v1 = v19;
                } else {
                    v1 = memcpy(v18, *(uint64_u *)(v15 + 8), (int64_t)v19 << 1) /* likely */;
                }
            }
            v5 = v6;
            if (v6 == -1) continue;
            v20 = (void *)a1->f0x0_64;
            for (;;) {
                v1 = (int64_t)v5 << 5;
                v21 = v1 + (uint64_t)v20;
                v22 = *(uint32_u *)(v21 + 24);
                if (*(uint64_u *)v21 == a2) {
                    v6 = v22;
                    break;
                }
                if (v22 == -1) {
                    v5 = v22;
                    v6 = v22;
                    break;
                }
                v5 = v22;
            }
        }
    }
    if (a4 == 0) {
        return v1;
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    v23 = a3->f0x8_32;
    if (v23 == 0) {
        v24 = 0;
        v25 = 0;
    } else {
        *(uint32_u *)&local_58[12] = v23;
        if (v23 < 1) {
            v24 = v23;
            v25 = 0;
        } else {
            v25 = sub_140324c10(0, (uint32_t)(v23 << 4), 8) /* likely */;
            *(uint64_u *)local_58 = v25;
            v24 = v23;
        }
    }
    v26 = a3->f0x8_32 - 1;
    if (v26 >= 0) {
        v27 = 0;
        v28 = (int64_t)v26 << 4;
        v29 = v26;
        do {
            v30 = v27 + 1;
            *(uint32_u *)&local_58[8] = v30;
            if (v30 > (int32_t)v24) {
                v31 = (uint32_t)sub_1402d7bd0((uint32_t)v30, v24, 16);
                *(uint32_u *)&local_58[12] = v31;
                if (v25 != 0 || v31 >= 1) {
                    v25 = sub_140324c10(v25, (uint32_t)(v31 << 4), 8) /* likely */;
                    *(uint64_u *)local_58 = v25;
                    v24 = v31;
                } else {
                    v24 = v31;
                }
            }
            v32 = ((int64_t)v27 << 4) + v25;
            local_40 = v32;
            if (v32 == 0) goto continue_b37;
            v33 = a3->f0x0_64 + v28;
            v34 = *(uint32_u *)(v33 + 8);
            *(uint64_u *)v32 = 0;
            v35 = (void *)(v32 + 8);
            *(uint32_u *)v35 = v34;
            *(uint32_u *)(v32 + 12) = v34;
            if (v34 < 1) {
                v36 = 0;
            } else {
                v36 = sub_140324c10(0, (uint32_t)(v34 << 1), 8) /* likely */;
                *(uint64_u *)v32 = v36;
            }
            v37 = *(uint32_u *)v35;
            if (v37 != 0) {
                memcpy(v36, *(uint64_u *)v33, (int64_t)v37 << 1) /* likely */;
            }
            a3 = (struct s_1402da9f0_2 *)local_48;
        continue_b37:
            v29 = v29 - 1;
            v27 = v30;
            v28 = v28 - 16;
        } while (v29 > -1);
    }
    v38 = *(uint128_u *)local_58;
    local_68 = v38;
    v39 = *(uint128_u *)a3;
    *(uint128_u *)a3 = v38;
    v40 = v_shuffle8x16(v39, v39, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v40 < 1) {
        v1 = (uint32_t)v40;
    } else {
        v41 = (void *)(uint64_t)v39;
        v42 = v40;
        v1 = (uint32_t)v40;
        do {
            *(uint64_u *)(v41 + 8) = 0;
            v43 = *(uint64_u *)v41;
            if (v43 != 0) {
                v1 = sub_140324820(v43) /* likely */;
                *(uint64_u *)v41 = 0;
            }
            v41 = v41 + 16;
            v42 = v42 - 1;
        } while (v42 != 0);
    }
    if ((uint64_t)v39 != 0) {
        v1 = sub_140324820((uint64_t)v39) /* likely */;
    }
    return v1;
}
