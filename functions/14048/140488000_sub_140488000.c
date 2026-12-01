/* sub_140488000 @ 0x140488000
 * 988 bytes, 42 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140488043 sub_14094bd50
 *   0x140488063 sub_140324fe0
 *   0x140488070 sub_1402d3fe0
 *   0x140488083 sub_140324820
 *   0x140488090 sub_14094ca00
 *   0x1404880a1 sub_14094ca00
 *   0x1404880af sub_1403e2db0
 *   0x1404880d8 sub_140398300
 *   0x1404880e6 sub_1402d3fe0
 *   0x1404880f9 sub_140324820
 *   0x1404880ff sub_1403a02e0
 *   0x14048812c sub_140324c10
 *   0x14048814d memcpy (import)
 *   0x140488179 sub_140324c10
 *   0x14048819a memcpy (import)
 *   0x1404881a9 sub_1403c4d50
 *   0x1404881e6 sub_140324c10
 *   0x14048820a memcpy (import)
 *   0x14048821d sub_140324820
 *   0x140488232 sub_14094c180
 *   0x14048823f sub_1402d3fe0
 *   0x140488252 sub_140324820
 *   0x14048826d sub_140959a90
 *   0x140488283 sub_1402e3790
 *   0x140488296 sub_140324820
 *   0x14048829c sub_14039fd60
 *   0x1404882a8 sub_1403e3320
 *   0x1404882b5 sub_1402d3fe0
 *   0x1404882c8 sub_140324820
 *   0x140488307 sub_1404695c0
 *   0x140488317 sub_140324820
 *   0x140488346 sub_1403a6150
 *   0x140488351 sub_140478d90
 *   0x14048837f sub_1403a6150
 *   0x14048838a sub_140478d90
 *   0x1404883a7 sub_1404695c0
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b62648 u"%08X%08X%08X%08X"
 *   0x141b96538 u"Game"
 *   0x141b96548 u"Party"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1425097b8 g_1425097b8 read 1
 * interface:
 *   signature: i32@rax sub_140488000(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140488000_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[72];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488000_0) == 204, "");

struct s_14094bd50_0; /* likely: accessed elsewhere (types.h) */

struct s_140488000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140488000_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488000_32) == 88, "");

struct s_140488000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2656];
    uint64_t f0xa60_64; /* struct s_140478d90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488000_33) == 2664, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140488000_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488000_34) == 16, "");

struct s_140488000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488000_35) == 60, "");

struct s_140488000_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488000_36) == 12, "");

struct s_140478d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140488000_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488000_37) == 8, "");

struct s_140488000_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488000_38) == 24, "");

struct s_140488000_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488000_39) == 8, "");

struct s_140488000_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488000_40) == 24, "");

// 0x140488000 sub_140488000 (988 bytes)
// likely: the result (heuristic)
int32_t sub_140488000(struct s_140488000_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14094bd50_0 *v1;
    struct s_140488000_32 *v2;
    struct s_140488000_33 *v3;
    uint64_t v4, v6, v8, v9, v11, v13, v14, v16, v17, v20, v21;
    struct s_140488000_34 *v5;
    struct s_140488000_35 *v7;
    int32_t v10, v12, v15;
    struct s_140488000_36 *v18;
    void *v19, *v22, *v25;
    struct s_140478d90_0 *v23, *v26;
    struct s_140488000_38 *v24;
    struct s_140488000_40 *v27;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[8];
    uint8_t local_48[16];

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140488000_32 *)sub_14094bd50(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1424fb810;
    a1->f0x30_32 = a1->f0x30_32 | 1;
    sub_1402d3fe0((void *)a1 + 24, sub_140324fe0(&local_b8));
    local_b0 = 0;
    v4 = local_b8;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    a1->f0x28_32 = (uint32_t)sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    a1->f0x2c_32 = (uint32_t)sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    v5 = (struct s_140488000_34 *)sub_1403e2db0(local_48);
    sub_140398300(&local_b8, u"%08X%08X%08X%08X", v5->f0x0_32, v5->f0x4_32, v5->f0x8_32, v5->f0xc_32) /* likely */;
    sub_1402d3fe0((void *)a1 + 56, &local_b8);
    local_b0 = 0;
    v6 = local_b8;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    a1->f0x0_32 = (uint32_t)sub_1403a02e0();
    v7 = (struct s_140488000_35 *)v2->f0x50_64;
    if (v7 != NULL) {
        if (v7->f0x38_32 != -1) {
            sub_1403c4d50((void *)v7 + 72, &local_a8);
            v8 = *(uint32_u *)local_a0;
        } else {
            local_a8 = 0;
            *(uint32_u *)local_a0 = 16;
            *(uint32_u *)&local_a0[4] = 16;
            v9 = sub_140324c10(0, 32, 8) /* likely */;
            local_a8 = v9;
            v10 = *(uint32_u *)local_a0;
            if (v10 == 0) {
                v8 = v10;
            } else {
                memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                v8 = *(uint32_u *)local_a0;
            }
        }
    } else {
        local_a8 = 0;
        *(uint32_u *)local_a0 = 5;
        *(uint32_u *)&local_a0[4] = 5;
        v11 = sub_140324c10(v7, 10, 8) /* likely */;
        local_a8 = v11;
        v12 = *(uint32_u *)local_a0;
        if (v12 == 0) {
            v8 = v12;
        } else {
            memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
            v8 = *(uint32_u *)local_a0;
        }
    }
    if ((void *)&a1->f0x48_64 != &local_a8) {
        a1->f0x54_32 = v8;
        a1->f0x50_32 = v8;
        v13 = a1->f0x48_64;
        if (v13 != 0 || (int32_t)v8 >= 1) {
            v14 = sub_140324c10(v13, (uint32_t)(v8 << 1), 8) /* likely */;
            a1->f0x48_64 = v14;
            v8 = *(uint32_u *)local_a0;
        } else {
            v14 = 0;
        }
        v15 = a1->f0x50_32;
        if (v15 != 0) {
            memcpy(v14, (uint32_t)v8 != 0 ? local_a8 : (uint64_t)&g_141a682c0, (int64_t)v15 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_a0 = 0;
    v16 = local_a8;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    a1->f0x7c_32 = a2;
    a1->f0xc8_32 = a3;
    sub_1402d3fe0((void *)a1 + 88, sub_14094c180(&local_b8));
    local_b0 = 0;
    v17 = local_b8;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    v18 = (struct s_140488000_36 *)sub_140959a90(*(uint64_u *)&g_1424ffc98 + 304, &local_b8, 0);
    if (v18->f0x8_32 == 0) {
        v19 = (void *)&g_141a682c0;
    } else {
        v19 = (void *)v18->f0x0_64;
    }
    sub_1402e3790((void *)a1 + 104, v19);
    local_b0 = 0;
    v20 = local_b8;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    a1->f0x4_32 = (uint32_t)sub_14039fd60();
    sub_1402d3fe0((void *)a1 + 8, sub_1403e3320(&local_b8));
    local_b0 = 0;
    v21 = local_b8;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    a1->f0x78_32 = 0;
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)local_98 = 0;
    *(uint8_t *)local_58 = *(uint8_t *)&g_1425097b8;
    v22 = (void *)a1 + 128;
    sub_1404695c0(v22, local_98);
    if (v3 == NULL) {
        return 1;
    }
    v23 = (struct s_140478d90_0 *)v3->f0xa60_64;
    if (v23 == NULL) {
        return 1;
    }
    v24 = (struct s_140488000_38 *)sub_140478d90(v23, *(uint64_u *)sub_1403a6150(&local_b8, u"Game", 1));
    if (v24 != NULL) {
        v25 = (void *)v24->f0x10_64;
        if (v25 != NULL) {
            sub_1404695c0(v22, v25 + 208);
            return 1;
        }
    }
    v26 = (struct s_140478d90_0 *)v3->f0xa60_64;
    v27 = (struct s_140488000_40 *)sub_140478d90(v26, *(uint64_u *)sub_1403a6150(&local_b8, u"Party", 1));
    if (v27 != NULL) {
        v25 = (void *)v27->f0x10_64;
        if (v25 != NULL) {
            sub_1404695c0(v22, v25 + 208);
        }
    }
    return 1;
}
