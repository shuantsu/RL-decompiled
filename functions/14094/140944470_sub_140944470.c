/* sub_140944470 @ 0x140944470
 * 649 bytes, 38 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1340, unwind sub_1419d1350, unwind sub_1419d1360, unwind sub_1419d1370
 * calls:
 *   0x1409444b3 sub_140324c10
 *   0x1409444d3 memcpy (import)
 *   0x140944508 sub_140324c10
 *   0x140944528 memcpy (import)
 *   0x14094457e sub_140324c10
 *   0x14094459e memcpy (import)
 *   0x1409445be wcslen (import)
 *   0x1409445e6 sub_140324c10
 *   0x140944604 memcpy (import)
 *   0x14094461a sub_140393430
 *   0x14094462f sub_140324820
 *   0x14094465e sub_140324820
 *   0x140944677 sub_140324820
 *   0x1409446ab sub_140324c10
 *   0x1409446dd memcpy (import)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffca4 g_1424ffca4 read 4
 *   0x1424ffcc8 g_1424ffcc8 addr
 *   0x1424ffcd0 g_1424ffcd0 read 8
 *   0x1424ffcd8 g_1424ffcd8 read 4
 *   0x1424ffcf0 g_1424ffcf0 read 8
 *   0x1424ffcf8 g_1424ffcf8 read 4
 *   0x1424ffd40 g_1424ffd40 read 8
 *   0x1424ffd48 g_1424ffd48 read 4
 *   0x1424ffd50 g_1424ffd50 read 8
 *   0x1424ffd58 g_1424ffd58 read 4
 * interface:
 *   signature: i64@rax sub_140944470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404397c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140944470_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944470_0) == 92, "");

struct s_140944470_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944470_32) == 16, "");

// 0x140944470 sub_140944470 (649 bytes)
// likely: the result (heuristic)
struct s_140944470_0 *sub_140944470(struct s_140944470_0 *a1, void *a2)
{
    int32_t v1, v3, v4, v7, v8, v11, v12, v15;
    uint64_t v2, v5, v6, v9, v10, v13, v14, v16, v17, v19, v20, v21;
    struct s_140944470_32 *v18;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    shadow_1 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1424ffcd8;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x0_64 = v2;
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, *(uint64_u *)&g_1424ffcd0, (int64_t)v3 << 1) /* likely */;
    }
    shadow_1 = (uint64_t)&a1->f0x10_64;
    v4 = *(uint32_u *)&g_1424ffd48;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = v4;
    a1->f0x1c_32 = v4;
    v5 = a1->f0x10_64;
    if (v5 != 0 || v4 >= 1) {
        v6 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
        a1->f0x10_64 = v6;
    } else {
        v6 = 0;
    }
    v7 = a1->f0x18_32;
    if (v7 != 0) {
        memcpy(v6, *(uint64_u *)&g_1424ffd40, (int64_t)v7 << 1) /* likely */;
    }
    a1->f0x20_32 = *(uint32_u *)&g_1424ffca4;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    shadow_1 = (uint64_t)&a1->f0x48_64;
    v8 = *(uint32_u *)&g_1424ffd58;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = v8;
    a1->f0x54_32 = v8;
    v9 = a1->f0x48_64;
    if (v9 != 0 || v8 >= 1) {
        v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
        a1->f0x48_64 = v10;
    } else {
        v10 = 0;
    }
    v11 = a1->f0x50_32;
    if (v11 != 0) {
        memcpy(v10, *(uint64_u *)&g_1424ffd50, (int64_t)v11 << 1) /* likely */;
    }
    a1->f0x58_32 = 1;
    if (a2 == NULL) {
        if ((void *)a1 == &g_1424ffcc8) {
            return a1;
        }
        v12 = *(uint32_u *)&g_1424ffcf8;
        a1->f0x34_32 = v12;
        a1->f0x30_32 = v12;
        v13 = a1->f0x28_64;
        if (v13 != 0 || v12 >= 1) {
            v14 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
            a1->f0x28_64 = v14;
        } else {
            v14 = 0;
        }
        v15 = a1->f0x30_32;
        if (v15 != 0) {
            memcpy(v14, *(uint32_u *)&g_1424ffcf8 != 0 ? *(uint64_u *)&g_1424ffcf0 : (uint64_t)&g_141a682c0, (int64_t)v15 << 1) /* likely */;
        }
    } else {
        if (*(uint16_u *)a2 == 0) {
            v16 = 0;
        } else {
            v16 = (uint32_t)wcslen(a2) /* likely */ + 1;
        }
        local_38 = 0;
        *(uint32_u *)local_30 = v16;
        *(uint32_u *)&local_30[4] = v16;
        if ((int32_t)v16 < 1) {
            v17 = 0;
        } else {
            v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
            local_38 = v17;
            v16 = *(uint32_u *)local_30;
        }
        if ((uint32_t)v16 != 0) {
            memcpy(v17, a2, (int64_t)(int32_t)v16 << 1) /* likely */;
        }
        v18 = (struct s_140944470_32 *)sub_140393430(&local_38, &local_28, 1);
        if ((void *)&a1->f0x28_64 != v18) {
            v19 = a1->f0x28_64;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
            a1->f0x28_64 = v18->f0x0_64;
            v18->f0x0_64 = 0;
            a1->f0x30_32 = v18->f0x8_32;
            a1->f0x34_32 = v18->f0xc_32;
            v18->f0x8_64 = 0;
        }
        local_20 = 0;
        v20 = local_28;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_28 = 0;
        }
        *(uint64_u *)local_30 = 0;
        v21 = local_38;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
    }
    return a1;
}
