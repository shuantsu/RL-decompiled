/* sub_1408cda90 @ 0x1408cda90
 * 861 bytes, 38 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf900, unwind sub_1419cf920, unwind sub_1419cf950
 * calls:
 *   0x1408cdac4 sub_1408bd6d0
 *   0x1408cdaee sub_14038f5c0
 *   0x1408cdb0a sub_14094ce20
 *   0x1408cdb42 sub_140324c10
 *   0x1408cdb63 memcpy (import)
 *   0x1408cdb71 sub_1403ad960
 *   0x1408cdb8c sub_1408a9940
 *   0x1408cdbb1 sub_1402d7bd0
 *   0x1408cdbd3 sub_140324c10
 *   0x1408cdc04 sub_14038f5c0
 *   0x1408cdc1c sub_14094ce20
 *   0x1408cdc43 sub_140324c10
 *   0x1408cdc86 sub_1408a9940
 *   0x1408cdcac sub_1402d7bd0
 *   0x1408cdcce sub_140324c10
 *   0x1408cdcee sub_14038f5c0
 *   0x1408cdd1e sub_140324c10
 *   0x1408cdd61 sub_1408a9940
 *   0x1408cdd87 sub_1402d7bd0
 *   0x1408cdda9 sub_140324c10
 *   0x1408cddc8 sub_140324820
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x1422dd428 g_1422dd428 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408cda90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdd2c8; /* likely: a class, its layout is in types.h */

struct s_1408cda90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cda90_32) == 56, "");

struct s_1408cda90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cda90_33) == 144, "");

struct s_1408a9940_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1408cda90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cda90_34) == 144, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1408cda90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cda90_35) == 40, "");

// 0x1408cda90 sub_1408cda90 (861 bytes)
// likely: that there is no result (heuristic)
void sub_1408cda90(struct class_141cdd2c8 *a1)
{
    struct s_1408cda90_32 *v1;
    struct s_1408cda90_33 *v2;
    struct s_1408a9940_0 *v3;
    struct s_1408a9940_0 *v4;
    uint8_t v5, v14, v26;
    struct s_1408cda90_35 *v6;
    int32_t v7, v8, v9, v18, v19, v20, v21, v28, v29, v30;
    uint64_t v10, v11, v17, v22, v23, v31, v32;
    struct s_1408a9940_0 *v12;
    struct s_1408a9940_0 *v13;
    uint128_t v15, v27;
    struct s_1403ad810_0 *v16;
    struct s_1408a9940_0 *v24;
    struct s_1408a9940_0 *v25;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    if (*(uint32_u *)&g_1422dd428 == 0) {
        return;
    }
    v1 = (struct s_1408cda90_32 *)sub_1408bd6d0(a1);
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 == NULL) {
        v3 = (struct s_1408a9940_0 *)sub_14038f5c0(56) /* likely */;
        shadow_2 = (uint64_t)v3;
        if (v3 == NULL) {
            v4 = NULL;
            v5 = 0;
            v6 = (struct s_1408cda90_35 *)local_48;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 20;
            *(uint32_u *)&local_40[4] = 20;
            v6 = (struct s_1408cda90_35 *)sub_140324c10(0, 40, 8) /* likely */;
            local_48 = (uint64_t)v6;
            *(uint64_u *)v6 = 0x500020006f004e;
            *(uint64_u *)((void *)v6 + 8) = 0x69007300720065;
            *(uint64_u *)((void *)v6 + 16) = 0x6e006500740073;
            *(uint64_u *)((void *)v6 + 24) = 0x65004c00200074;
            v6->f0x20_64 = 0x6c00650076;
            shadow_1 = 4;
            v4 = (struct s_1408a9940_0 *)sub_1408a9940(v3, &local_48, 0.0, a1);
            v5 = 4;
        }
        v7 = v1->f0x30_32;
        v8 = v7 + 1;
        v1->f0x30_32 = v8;
        v9 = v1->f0x34_32;
        if (v8 > v9) {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 8);
            v1->f0x34_32 = v10;
            v11 = v1->f0x28_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                v1->f0x28_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v1->f0x28_64 + ((int64_t)v7 << 3)) = v4;
        if ((v5 & 4) == 0) {
            return;
        }
    } else {
        if (v2->f0x88_64 != 0) {
            v12 = (struct s_1408a9940_0 *)sub_14038f5c0(56) /* likely */;
            shadow_2 = (uint64_t)v12;
            if (v12 == NULL) {
                v13 = NULL;
                v14 = 0;
            } else {
                v15 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                v16 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 136);
                if (v16 != NULL) {
                    sub_1403ad960(v16, &local_48, 0);
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 5;
                    *(uint32_u *)&local_40[4] = 5;
                    v17 = sub_140324c10(v16, 10, 8) /* likely */;
                    local_48 = v17;
                    v18 = *(uint32_u *)local_40;
                    if (v18 != 0) {
                        memcpy(v17, u"None", (int64_t)v18 << 1) /* likely */;
                    }
                }
                shadow_1 = 9;
                v13 = (struct s_1408a9940_0 *)sub_1408a9940(v12, &local_48, v15, a1);
                v14 = 9;
            }
            v19 = v1->f0x30_32;
            v20 = v19 + 1;
            v1->f0x30_32 = v20;
            v21 = v1->f0x34_32;
            if (v20 > v21) {
                v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                v1->f0x34_32 = v22;
                v23 = v1->f0x28_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    v1->f0x28_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v1->f0x28_64 + ((int64_t)v19 << 3)) = v13;
            if ((v14 & 1) == 0) {
                return;
            }
            *(uint64_u *)local_40 = 0;
            v6 = (struct s_1408cda90_35 *)local_48;
            if (v6 == NULL) {
                return;
            }
            sub_140324820(v6) /* likely */;
            return;
        }
        v24 = (struct s_1408a9940_0 *)sub_14038f5c0(56) /* likely */;
        shadow_2 = (uint64_t)v24;
        if (v24 == NULL) {
            v25 = NULL;
            v26 = 0;
            v6 = (struct s_1408cda90_35 *)local_48;
        } else {
            v27 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
            local_48 = 0;
            *(uint32_u *)local_40 = 20;
            *(uint32_u *)&local_40[4] = 20;
            v6 = (struct s_1408cda90_35 *)sub_140324c10(0, 40, 8) /* likely */;
            local_48 = (uint64_t)v6;
            *(uint64_u *)v6 = 0x500020006f004e;
            *(uint64_u *)((void *)v6 + 8) = 0x69007300720065;
            *(uint64_u *)((void *)v6 + 16) = 0x6e006500740073;
            *(uint64_u *)((void *)v6 + 24) = 0x65004c00200074;
            v6->f0x20_64 = 0x6c00650076;
            shadow_1 = 2;
            v25 = (struct s_1408a9940_0 *)sub_1408a9940(v24, &local_48, v27, a1);
            v26 = 2;
        }
        v28 = v1->f0x30_32;
        v29 = v28 + 1;
        v1->f0x30_32 = v29;
        v30 = v1->f0x34_32;
        if (v29 > v30) {
            v31 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 8);
            v1->f0x34_32 = v31;
            v32 = v1->f0x28_64;
            if (v32 != 0 || (int32_t)v31 >= 1) {
                v1->f0x28_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v1->f0x28_64 + ((int64_t)v28 << 3)) = v25;
        if ((v26 & 2) == 0) {
            return;
        }
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
