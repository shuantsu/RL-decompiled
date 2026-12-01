/* sub_14078dd00 @ 0x14078dd00
 * 613 bytes, 34 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078dd44 sub_140516910
 *   0x14078ddd9 sub_1402d7bd0
 *   0x14078ddfb sub_140324c10
 *   0x14078de8b sub_140324c10
 *   0x14078deca sub_1402d7bd0
 *   0x14078deed sub_140324c10
 *   0x14078df39 sub_140324820
 *   0x14078df46 __security_check_cookie
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14078dd00(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14078dd00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078dd00_2) == 16, "");

struct s_14078dd00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078dd00_0) == 76, "");

// 0x14078dd00 sub_14078dd00 (613 bytes)
// likely: the result (heuristic)
uint64_t sub_14078dd00(struct s_14078dd00_0 *a1, uint16_t a2, struct s_14078dd00_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v13, v14, v21, v26, v29;
    int32_t v2, v5, v10, v11, v12, v19, v22, v23, v25;
    uint32_t v4, v6, v9, v18, v20;
    void *v7, *v8, *v15, *v16, *v17, *v27;
    int64_t v24;
    uint128_t v28;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t local_38;

    local_38 = a4;
    v1 = sub_140516910(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = a1->f0x40_64;
        v1 = (uint64_t)a1 + 56;
        v4 = *(uint32_u *)(((v3 == 0 ? v1 : 0) | v3) + ((((int64_t)v2 - 1) & (uint64_t)a2) << 2));
        if (v4 == -1) {
            v5 = v4;
            v6 = v4;
        } else {
            v7 = (void *)a1->f0x0_64;
            v5 = v4;
            for (;;) {
                v1 = v5;
                v8 = v7 + v1 * 24;
                v9 = *(uint32_u *)(v8 + 16);
                if (*(uint16_u *)v8 == a2) {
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
                v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
                a3->f0xc_32 = v13;
                v14 = a3->f0x0_64;
                if (v14 != 0 || (int32_t)v13 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
                }
            }
            v1 = a3->f0x0_64;
            v15 = (void *)(v1 + ((int64_t)v10 << 3));
            if (v15 != NULL) {
                v1 = a1->f0x0_64;
                *(uint64_u *)v15 = *(uint64_u *)(v1 + (int64_t)v5 * 24 + 8);
            }
            v5 = v6;
            if (v6 == -1) continue;
            v16 = (void *)a1->f0x0_64;
            for (;;) {
                v1 = v5;
                v17 = v16 + v1 * 24;
                v18 = *(uint32_u *)(v17 + 16);
                if (*(uint16_u *)v17 == a2) {
                    v6 = v18;
                    break;
                }
                if (v18 == -1) {
                    v5 = v18;
                    v6 = v18;
                    break;
                }
                v5 = v18;
            }
        }
    }
    if (local_38 == 0) {
        return v1;
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[12] = 0;
    v19 = a3->f0x8_32;
    *(uint32_u *)&local_48[8] = 0;
    if (v19 == 0) {
        v20 = 0;
        v21 = 0;
    } else {
        *(uint32_u *)&local_48[12] = v19;
        if (v19 < 1) {
            v20 = v19;
            v21 = 0;
        } else {
            v21 = sub_140324c10(0, (uint32_t)(v19 << 3), 8) /* likely */;
            *(uint64_u *)local_48 = v21;
            v20 = v19;
        }
    }
    v22 = a3->f0x8_32 - 1;
    if (v22 >= 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = v23 + 1;
            *(uint32_u *)&local_48[8] = v25;
            if (v25 > (int32_t)v20) {
                v26 = sub_1402d7bd0((uint32_t)v25, v20, 8);
                v20 = v26;
                *(uint32_u *)&local_48[12] = v26;
                if (v21 != 0 || (int32_t)v26 >= 1) {
                    v21 = sub_140324c10(v21, (uint32_t)(v26 << 3), 8) /* likely */;
                    *(uint64_u *)local_48 = v21;
                }
            }
            v27 = (void *)(v21 + ((int64_t)v23 << 3));
            if (v27 != NULL) {
                *(uint64_u *)v27 = *(uint64_u *)(a3->f0x0_64 + (v24 << 3));
            }
            v24 = v24 - 1;
            v23 = v25;
        } while (v24 > -1);
    }
    v1 = *(uint32_u *)local_58;
    v28 = *(uint128_u *)local_48;
    *(uint128_u *)local_58 = v28;
    v29 = *(uint128_u *)a3;
    *(uint128_u *)a3 = v28;
    if (v29 != 0) {
        v1 = sub_140324820(v29) /* likely */;
    }
    return v1;
}
