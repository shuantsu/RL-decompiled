/* sub_1407dcde0 @ 0x1407dcde0
 * 673 bytes, 33 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407dce23 sub_1407814b0
 *   0x1407dcead sub_1402d7bd0
 *   0x1407dced0 sub_140324c10
 *   0x1407dcf7a sub_140324c10
 *   0x1407dcfbd sub_1402d7bd0
 *   0x1407dcfdf sub_140324c10
 *   0x1407dd055 sub_140324820
 *   0x1407dd062 __security_check_cookie
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1407dcde0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1407dcde0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dcde0_2) == 16, "");

struct s_1407dcde0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dcde0_0) == 76, "");

// 0x1407dcde0 sub_1407dcde0 (673 bytes)
// likely: the result (heuristic)
uint64_t sub_1407dcde0(struct s_1407dcde0_0 *a1, uint64_t a2, struct s_1407dcde0_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v8, v13, v14, v16, v18, v22, v25, v28, v29, v30, v32;
    int32_t v2, v5, v10, v11, v12, v20, v23, v24, v27;
    uint32_t v4, v6, v9, v19, v21;
    void *v7, *v15, *v17;
    int64_t v26;
    uint128_t v31;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t local_38;

    local_38 = a4;
    v1 = sub_1407814b0(a1, a1->f0x8_32 - a1->f0x34_32, 0);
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
                v1 = v5;
                v8 = v1 * 56 + (uint64_t)v7;
                v9 = *(uint32_u *)(v8 + 48);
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
                v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 40);
                a3->f0xc_32 = v13;
                v14 = a3->f0x0_64;
                if (v14 != 0 || (int32_t)v13 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 * 5) << 3, 8) /* likely */;
                }
            }
            v1 = a3->f0x0_64;
            v15 = (void *)(v1 + (int64_t)v10 * 40);
            if (v15 != NULL) {
                v1 = a1->f0x0_64;
                v16 = (int64_t)v5 * 56 + v1;
                *(uint128_u *)v15 = *(uint128_u *)(v16 + 8);
                *(uint128_u *)(v15 + 16) = *(uint128_u *)(v16 + 24);
                *(uint64_u *)(v15 + 32) = *(uint64_u *)(v16 + 40);
            }
            v5 = v6;
            if (v6 == -1) continue;
            v17 = (void *)a1->f0x0_64;
            for (;;) {
                v1 = v5;
                v18 = v1 * 56 + (uint64_t)v17;
                v19 = *(uint32_u *)(v18 + 48);
                if (*(uint64_u *)v18 == a2) {
                    v6 = v19;
                    break;
                }
                if (v19 == -1) {
                    v5 = v19;
                    v6 = v19;
                    break;
                }
                v5 = v19;
            }
        }
    }
    if (local_38 == 0) {
        return v1;
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[12] = 0;
    v20 = a3->f0x8_32;
    *(uint32_u *)&local_48[8] = 0;
    if (v20 == 0) {
        v21 = 0;
        v22 = 0;
    } else {
        *(uint32_u *)&local_48[12] = v20;
        if (v20 < 1) {
            v21 = v20;
            v22 = 0;
        } else {
            v22 = sub_140324c10(0, (uint32_t)(v20 * 40), 8) /* likely */;
            *(uint64_u *)local_48 = v22;
            v21 = v20;
        }
    }
    v23 = a3->f0x8_32 - 1;
    if (v23 >= 0) {
        v24 = 0;
        v25 = (int64_t)v23 * 40;
        v26 = v23;
        do {
            v27 = v24 + 1;
            *(uint32_u *)&local_48[8] = v27;
            if (v27 > (int32_t)v21) {
                v28 = sub_1402d7bd0((uint32_t)v27, v21, 40);
                v21 = v28;
                *(uint32_u *)&local_48[12] = v28;
                if (v22 != 0 || (int32_t)v28 >= 1) {
                    v22 = sub_140324c10(v22, (uint32_t)(v28 * 5) << 3, 8) /* likely */;
                    *(uint64_u *)local_48 = v22;
                }
            }
            v29 = (int64_t)v24 * 40 + v22;
            if (v29 != 0) {
                v30 = v25 + a3->f0x0_64;
                *(uint128_u *)v29 = *(uint128_u *)v30;
                *(uint128_u *)(v29 + 16) = *(uint128_u *)(v30 + 16);
                *(uint64_u *)(v29 + 32) = *(uint64_u *)(v30 + 32);
            }
            v26 = v26 - 1;
            v24 = v27;
            v25 = v25 - 40;
        } while (v26 > -1);
    }
    v1 = *(uint32_u *)local_58;
    v31 = *(uint128_u *)local_48;
    *(uint128_u *)local_58 = v31;
    v32 = *(uint128_u *)a3;
    *(uint128_u *)a3 = v31;
    if (v32 != 0) {
        v1 = sub_140324820(v32) /* likely */;
    }
    return v1;
}
