/* sub_1407dd090 @ 0x1407dd090
 * 594 bytes, 34 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407dd0d3 sub_1407b83d0
 *   0x1407dd169 sub_1402d7bd0
 *   0x1407dd187 sub_140324c10
 *   0x1407dd216 sub_140324c10
 *   0x1407dd24a sub_1402d7bd0
 *   0x1407dd269 sub_140324c10
 *   0x1407dd2b6 sub_140324820
 *   0x1407dd2c3 __security_check_cookie
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1407dd090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14079f5d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1407dd090_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd090_2) == 16, "");

struct s_1407dd090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd090_1) == 52, "");

struct s_1407dd090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd090_0) == 76, "");

// 0x1407dd090 sub_1407dd090 (594 bytes)
// likely: the result (heuristic)
uint64_t sub_1407dd090(struct s_1407dd090_0 *a1, struct s_1407dd090_1 *a2, struct s_1407dd090_2 *a3, uint32_t a4)
{
    uint64_t v1, v4, v14, v15, v23, v28, v31;
    int32_t v2, v3, v6, v11, v12, v13, v21, v24, v25, v27;
    uint32_t v5, v7, v10, v18, v20, v22;
    void *v8, *v9, *v16, *v17, *v19, *v29;
    int64_t v26;
    uint128_t v30;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t local_38;

    local_38 = a4;
    v1 = sub_1407b83d0(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = a2->f0x30_32;
        v4 = a1->f0x40_64;
        v1 = (uint64_t)a1 + 56;
        v5 = *(uint32_u *)(((v4 == 0 ? v1 : 0) | v4) + ((((int64_t)v2 - 1) & v3) << 2));
        if (v5 == -1) {
            v6 = v5;
            v7 = v5;
        } else {
            v8 = (void *)a1->f0x0_64;
            v6 = v5;
            for (;;) {
                v1 = v6;
                v9 = v8 + v1 * 72;
                v10 = *(uint32_u *)(v9 + 64);
                if (*(uint32_u *)(v9 + 48) == (uint32_t)v3) {
                    v7 = v10;
                    break;
                }
                if (v10 == -1) {
                    v6 = v10;
                    v7 = v10;
                    break;
                }
                v6 = v10;
            }
        }
        while (v6 != -1) {
            v11 = a3->f0x8_32;
            v12 = v11 + 1;
            a3->f0x8_32 = v12;
            v13 = a3->f0xc_32;
            if (v12 > v13) {
                v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
                a3->f0xc_32 = v14;
                v15 = a3->f0x0_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
                }
            }
            v1 = a3->f0x0_64;
            v16 = (void *)(v1 + ((int64_t)v11 << 1));
            if (v16 != NULL) {
                v1 = a1->f0x0_64;
                *(uint16_u *)v16 = *(uint16_u *)(v1 + (int64_t)v6 * 72 + 56);
            }
            v6 = v7;
            if (v7 == -1) continue;
            v17 = (void *)a1->f0x0_64;
            v18 = a2->f0x30_32;
            for (;;) {
                v1 = v6;
                v19 = v17 + v1 * 72;
                v20 = *(uint32_u *)(v19 + 64);
                if (*(uint32_u *)(v19 + 48) == v18) {
                    v7 = v20;
                    break;
                }
                if (v20 == -1) {
                    v6 = v20;
                    v7 = v20;
                    break;
                }
                v6 = v20;
            }
        }
    }
    if (local_38 == 0) {
        return v1;
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[12] = 0;
    v21 = a3->f0x8_32;
    *(uint32_u *)&local_48[8] = 0;
    if (v21 == 0) {
        v22 = 0;
        v23 = 0;
    } else {
        *(uint32_u *)&local_48[12] = v21;
        if (v21 < 1) {
            v22 = v21;
            v23 = 0;
        } else {
            v23 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
            *(uint64_u *)local_48 = v23;
            v22 = v21;
        }
    }
    v24 = a3->f0x8_32 - 1;
    if (v24 >= 0) {
        v25 = 0;
        v26 = v24;
        do {
            v27 = v25 + 1;
            *(uint32_u *)&local_48[8] = v27;
            if (v27 > (int32_t)v22) {
                v28 = sub_1402d7bd0((uint32_t)v27, v22, 2);
                v22 = v28;
                *(uint32_u *)&local_48[12] = v28;
                if (v23 != 0 || (int32_t)v28 >= 1) {
                    v23 = sub_140324c10(v23, (uint32_t)(v28 << 1), 8) /* likely */;
                    *(uint64_u *)local_48 = v23;
                }
            }
            v29 = (void *)(v23 + ((int64_t)v25 << 1));
            if (v29 != NULL) {
                *(uint16_u *)v29 = *(uint16_u *)(a3->f0x0_64 + (v26 << 1));
            }
            v26 = v26 - 1;
            v25 = v27;
        } while (v26 > -1);
    }
    v1 = *(uint32_u *)local_58;
    v30 = *(uint128_u *)local_48;
    *(uint128_u *)local_58 = v30;
    v31 = *(uint128_u *)a3;
    *(uint128_u *)a3 = v30;
    if (v31 != 0) {
        v1 = sub_140324820(v31) /* likely */;
    }
    return v1;
}
