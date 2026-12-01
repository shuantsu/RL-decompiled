/* sub_14033d2d0 @ 0x14033d2d0
 * 720 bytes, 34 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033d313 sub_1402d5f50
 *   0x14033d330 sub_1403a3420
 *   0x14033d3dd sub_1402d7bd0
 *   0x14033d3ff sub_140324c10
 *   0x14033d4b3 sub_140324c10
 *   0x14033d4fc sub_1402d7bd0
 *   0x14033d51d sub_140324c10
 *   0x14033d574 sub_140324820
 *   0x14033d581 __security_check_cookie
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14033d2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5f50_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14033d2d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033d2d0_2) == 16, "");

struct s_14033d2d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033d2d0_1) == 16, "");

struct s_14033d2d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033d2d0_0) == 76, "");

// 0x14033d2d0 sub_14033d2d0 (720 bytes)
// likely: the result (heuristic)
uint64_t sub_14033d2d0(struct s_14033d2d0_0 *a1, struct s_14033d2d0_1 *a2, struct s_14033d2d0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v18, v19, v30, v33, v37, v39;
    uint32_t v4, v6, v8, v9, v10, v11, v13, v14, v21, v22, v23, v24, v26, v27, v29;
    int32_t v5, v15, v16, v17, v28, v31, v32, v35, v36;
    void *v7, *v12, *v20, *v25;
    int64_t v34;
    uint128_t v38;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t local_38;

    local_38 = a4;
    v1 = sub_1402d5f50(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    if (a1->f0x48_32 != 0) {
        v2 = sub_1403a3420(a2, 16, 0);
        v3 = a1->f0x40_64;
        v1 = (uint64_t)a1 + 56;
        v4 = *(uint32_u *)(((v3 == 0 ? v1 : 0) | v3) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & (int32_t)v2) << 2));
        if (v4 == -1) {
            v5 = v4;
            v6 = v4;
        } else {
            v7 = (void *)a1->f0x0_64;
            v8 = a2->f0x0_32;
            v9 = a2->f0x4_32;
            v10 = a2->f0x8_32;
            v11 = a2->f0xc_32;
            v5 = v4;
            for (;;) {
                v12 = v7 + (int64_t)v5 * 40;
                v13 = *(uint32_u *)(v12 + 32);
                v14 = v8 ^ *(uint32_u *)v12;
                if (((v11 ^ *(uint32_u *)(v12 + 12)) | (v10 ^ *(uint32_u *)(v12 + 8)) | (v9 ^ *(uint32_u *)(v12 + 4)) | v14) == 0) {
                    v6 = v13;
                    v1 = v14;
                    break;
                }
                if (v13 == -1) {
                    v5 = v13;
                    v6 = v13;
                    v1 = v14;
                    break;
                }
                v5 = v13;
            }
        }
        while (v5 != -1) {
            v15 = a3->f0x8_32;
            v16 = v15 + 1;
            a3->f0x8_32 = v16;
            v17 = a3->f0xc_32;
            if (v16 > v17) {
                v1 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 16);
                a3->f0xc_32 = v1;
                v18 = a3->f0x0_64;
                if (v18 != 0 || (int32_t)v1 >= 1) {
                    v1 = sub_140324c10(v18, (uint32_t)v1 << 4, 8) /* likely */;
                    a3->f0x0_64 = v1;
                }
            }
            v19 = ((int64_t)v15 << 4) + a3->f0x0_64;
            if (v19 != 0) {
                v1 = a1->f0x0_64;
                *(uint128_u *)v19 = *(uint128_u *)(v1 + (int64_t)v5 * 40 + 16);
            }
            v5 = v6;
            if (v6 == -1) continue;
            v20 = (void *)a1->f0x0_64;
            v21 = a2->f0x0_32;
            v22 = a2->f0x4_32;
            v23 = a2->f0x8_32;
            v24 = a2->f0xc_32;
            for (;;) {
                v25 = v20 + (int64_t)v5 * 40;
                v26 = *(uint32_u *)(v25 + 32);
                v27 = v21 ^ *(uint32_u *)v25;
                if (((v23 ^ *(uint32_u *)(v25 + 8)) | (v22 ^ *(uint32_u *)(v25 + 4)) | (v24 ^ *(uint32_u *)(v25 + 12)) | v27) == 0) {
                    v6 = v26;
                    v1 = v27;
                    break;
                }
                if (v26 == -1) {
                    v5 = v26;
                    v6 = v26;
                    v1 = v27;
                    break;
                }
                v5 = v26;
            }
        }
    }
    if (local_38 == 0) {
        return v1;
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[12] = 0;
    v28 = a3->f0x8_32;
    *(uint32_u *)&local_48[8] = 0;
    if (v28 == 0) {
        v29 = 0;
        v30 = 0;
    } else {
        *(uint32_u *)&local_48[12] = v28;
        if (v28 < 1) {
            v29 = v28;
            v30 = 0;
        } else {
            v30 = sub_140324c10(0, (uint32_t)(v28 << 4), 8) /* likely */;
            *(uint64_u *)local_48 = v30;
            v29 = v28;
        }
    }
    v31 = a3->f0x8_32 - 1;
    if (v31 >= 0) {
        v32 = 0;
        v33 = (int64_t)v31 << 4;
        v34 = v31;
        do {
            v35 = v32 + 1;
            *(uint32_u *)&local_48[8] = v35;
            if (v35 > (int32_t)v29) {
                v36 = (uint32_t)sub_1402d7bd0((uint32_t)v35, v29, 16);
                *(uint32_u *)&local_48[12] = v36;
                if (v30 != 0 || v36 >= 1) {
                    v30 = sub_140324c10(v30, (uint32_t)(v36 << 4), 8) /* likely */;
                    *(uint64_u *)local_48 = v30;
                    v29 = v36;
                } else {
                    v29 = v36;
                }
            }
            v37 = ((int64_t)v32 << 4) + v30;
            if (v37 != 0) {
                *(uint128_u *)v37 = *(uint128_u *)(a3->f0x0_64 + v33);
            }
            v34 = v34 - 1;
            v32 = v35;
            v33 = v33 - 16;
        } while (v34 > -1);
    }
    v1 = *(uint32_u *)local_58;
    v38 = *(uint128_u *)local_48;
    *(uint128_u *)local_58 = v38;
    v39 = *(uint128_u *)a3;
    *(uint128_u *)a3 = v38;
    if (v39 != 0) {
        v1 = sub_140324820(v39) /* likely */;
    }
    return v1;
}
