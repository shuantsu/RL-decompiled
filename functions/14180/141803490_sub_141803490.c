/* sub_141803490 @ 0x141803490
 * 508 bytes, 20 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141803540 sub_1418095e0
 *   0x141803593 sub_1418c7230
 *   0x1418035a6 sub_141805d30
 *   0x141803602 sub_1418095e0
 *   0x141803661 sub_141805d30
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14209a848 g_14209a848 read|addr|indexed 4
 * interface:
 *   signature: void sub_141803490(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141803490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141803490_32 * */
    uint8_t _pad_0x18[224];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803490_0) == 264, "");

struct s_141803490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
    uint8_t _pad_0x564[108];
    uint64_t f0x5d0_64; /* struct s_141803490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803490_32) == 1496, "");

struct s_141803490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803490_33) == 72, "");

struct s_141803490_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803490_34) == 12, "");

struct s_141805d30_1; /* likely: accessed elsewhere (types.h) */

// 0x141803490 sub_141803490 (508 bytes)
// likely: that there is no result (heuristic)
void sub_141803490(struct s_141803490_0 *a1)
{
    struct s_141803490_32 *v1;
    struct s_141803490_33 *v2;
    void *v3, *v5, *v6, *v13;
    uint64_t v4, v8, v10, v12, v16, v17, v18, v19;
    struct s_141803490_34 *v7;
    uint128_t v9, v20;
    uint8_t v11;
    uint32_t v14, v15;
    int32_t v21;
    int64_t v22;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[16];
    uint64_t local_10;

    v1 = (struct s_141803490_32 *)a1->f0x10_64;
    if (((uint8_t)(v1->f0x560_32 >> 3) & 1) != 0) {
        v2 = (struct s_141803490_33 *)v1->f0x5d0_64;
        local_30 = (uint64_t)v2;
        local_28 = 0;
        v3 = (void *)v2->f0x28_64;
        v4 = v2->f0x20_64 - 8;
        v5 = v3 - 8;
        *(uint64_u *)&local_20[8] = v4;
        *(ptr_u *)local_20 = v5;
        local_10 = (uint64_t)v5;
        if ((uint64_t)v5 != v4) {
            v6 = *(ptr_u *)v5;
            local_10 = (uint64_t)v3 - 16;
            if (v6 == NULL) goto L_b16;
            v7 = v6 - 16;
        } else {
            local_28 = 1;
            v8 = v2->f0x40_64 - 8;
            *(uint64_u *)&local_48[8] = v2->f0x38_64 - 8;
            *(uint64_u *)local_48 = v8;
            v9 = *(uint128_u *)local_48;
            local_38 = v8;
            v10 = local_38;
            *(uint128_u *)local_20 = v9;
            local_10 = v10;
            v7 = (struct s_141803490_34 *)sub_1418095e0(&local_30);
        }
        while (v7 != NULL) {
            v11 = v7->f0xa_8 >> 4;
            v7->f0x8_16 = 0xffff;
            if ((v11 & 1) == 0) {
                sub_1418c7230(v7);
                v7->f0xa_16 = v7->f0xa_16 | 0x10;
            }
            sub_141805d30(a1, v7, 1);
            v12 = local_10;
            if (v12 != *(uint64_u *)&local_20[8]) {
                v13 = *(ptr_u *)v12;
                local_10 = v12 - 8;
                if (v13 == NULL) break;
                v7 = v13 - 16;
            } else {
                v14 = local_28;
                v15 = v14 + 1;
                local_28 = v15;
                if (v14 == 4) break;
                v16 = local_30 + (int64_t)*(int32_u *)(g_14209a848 + ((uint64_t)v15 << 2)) * 24;
                v17 = *(uint64_u *)(v16 + 32);
                v18 = *(uint64_u *)(v16 + 40) - 8;
                *(uint64_u *)local_48 = v18;
                local_38 = v18;
                v19 = local_38;
                *(uint64_u *)&local_48[8] = v17 - 8;
                v20 = *(uint128_u *)local_48;
                local_10 = v19;
                *(uint128_u *)local_20 = v20;
                v7 = (struct s_141803490_34 *)sub_1418095e0(&local_30);
            }
        }
    }
L_b16:
    v21 = (uint32_t)((a1->f0x100_64 - a1->f0xf8_64) >> 3) - 1;
    if (v21 >= 0) {
        v22 = v21;
        do {
            sub_141805d30(a1, *(uint64_u *)(a1->f0xf8_64 + (v22 << 3)), 0);
            v22 = v22 - 1;
        } while (v22 > -1);
    }
    a1->f0x100_64 = a1->f0xf8_64;
    return;
}
