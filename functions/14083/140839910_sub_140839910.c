/* sub_140839910 @ 0x140839910
 * 476 bytes, 21 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140839927 sub_140318700
 *   0x140839955 sub_140324c10
 *   0x140839a72 sub_1402d7bd0
 *   0x140839a94 sub_140324c10
 *   0x140839abe sub_140316110
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140839910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140839910_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839910_1) == 12, "");

struct s_140839910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839910_0) == 96, "");

// 0x140839910 sub_140839910 (476 bytes)
// likely: the result (heuristic)
struct s_140839910_0 *sub_140839910(struct s_140839910_0 *a1, struct s_140839910_1 *a2)
{
    int32_t v1, v4, v5, v17, v20, v21, v22, v26;
    uint64_t v2, v3, v6, v7, v23, v24;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v15, v19;
    void *v16, *v18, *v25;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2->f0x8_32;
    sub_140318700(a1, (uint32_t)v1);
    a1->f0x58_32 = 0;
    if (a1->f0x5c_32 != (uint32_t)v1) {
        a1->f0x5c_32 = v1;
        v2 = a1->f0x50_64;
        if (v2 != 0 || v1 >= 1) {
            a1->f0x50_64 = sub_140324c10(v2, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return a1;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = a1->f0x48_32;
        v6 = *(uint64_u *)(v3 + a2->f0x0_64);
        if (v5 != 0) {
            v7 = a1->f0x40_64;
            v8 = (0x9e3779b9 - (uint32_t)v6) ^ ((uint32_t)v6 << 8);
            v9 = -(uint32_t)(v8 + v6) ^ (v8 >> 13);
            v10 = ((uint32_t)v6 - v9 - v8) ^ (v9 >> 12);
            v11 = (v8 - v10 - v9) ^ (v10 << 16);
            v12 = (v9 - v11 - v10) ^ (v11 >> 5);
            v13 = (v10 - v12 - v11) ^ (v12 >> 3);
            v14 = (v13 << 10) ^ (v11 - v13 - v12);
            v15 = *(uint32_u *)(((v7 == 0 ? (uint64_t)a1 + 56 : 0) | v7) + ((((int32_t)(v12 - v14 - v13) ^ ((uint64_t)v14 >> 15)) & ((int64_t)v5 - 1)) << 2));
            v16 = (void *)a1->f0x0_64;
            v17 = v15;
            while (v17 != -1) {
                v18 = v16 + (int64_t)v17 * 24;
                if (*(uint64_u *)v18 == v6) {
                    if ((v18 == NULL ? 0 : (uint64_t)v18 + 8) != 0) goto continue_b17;
                    break;
                }
                v19 = *(uint32_u *)(v18 + 16);
                v17 = v19;
            }
        }
        v20 = a1->f0x58_32;
        v21 = a1->f0x5c_32;
        v22 = v20 + 1;
        a1->f0x58_32 = v22;
        if (v22 > v21) {
            v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 8);
            a1->f0x5c_32 = v23;
            v24 = a1->f0x50_64;
            if (v24 != 0 || (int32_t)v23 >= 1) {
                a1->f0x50_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
            }
        }
        v25 = (void *)a1->f0x50_64;
        local_38 = v6;
        local_30 = v20;
        *(uint64_u *)(v25 + ((int64_t)v20 << 3)) = v6;
        sub_140316110(a1, shadow_0, &local_38, 0);
    continue_b17:
        v26 = v4 + 1;
        v3 = v3 + 8;
        v4 = v26;
    } while (v4 < (int32_t)a2->f0x8_32);
    return a1;
}
