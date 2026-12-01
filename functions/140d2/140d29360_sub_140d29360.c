/* sub_140d29360 @ 0x140d29360
 * 942 bytes, 39 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d293cc sub_1403ada40
 *   0x140d293f8 sub_1403b9410
 *   0x140d29411 (indirect)
 *   0x140d2945a sub_140324c10
 *   0x140d29491 sub_1402d7bd0
 *   0x140d294aa sub_140324c10
 *   0x140d294df sub_1402d7bd0
 *   0x140d294f8 sub_140324c10
 *   0x140d2952a sub_140324c10
 *   0x140d29547 memcpy (import)
 *   0x140d29574 sub_140396550
 *   0x140d295ee sub_140396550
 *   0x140d295fd sub_140d29710
 *   0x140d29613 sub_140396550
 *   0x140d2962b sub_140d28bd0
 *   0x140d2966f sub_1404695c0
 *   0x140d2968f sub_140324820
 *   0x140d296a9 sub_140324820
 *   0x140d296d0 sub_140324820
 *   0x140d296ea sub_140324820
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e14100 u"Kicking off a search for an invite game at address: %s"
 *   0x141e14170 u"Searching Lan..."
 *   0x141e14198 u"Searching Internet..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd18 g_14250dd18 read 4
 * interface:
 *   signature: i32@rax sub_140d29360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d28bd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d29360_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29360_1) == 12, "");

struct s_140d29360_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64; /* struct s_140d29360_34 * */
            uint8_t _pad_0x68[952];
            uint64_t f0x420_64; /* struct s_140d29360_32 * */
            uint8_t _pad_0x428[120];
            uint64_t f0x4a0_64;
            uint64_t f0x4a8_64;
            uint64_t f0x4b0_64;
            uint64_t f0x4b8_64;
            uint64_t f0x4c0_64;
            uint64_t f0x4c8_64;
            uint64_t f0x4d0_64;
            uint64_t f0x4d8_64;
            uint8_t f0x4e0_8;
            uint8_t _pad_0x4e1[7];
            uint64_t f0x4e8_64; /* struct s_140d29360_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1248];
            uint64_t f0x4e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29360_0) == 1264, "");

struct s_140d29360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29360_32) == 177, "");

struct s_140d29360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[23];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29360_33) == 204, "");

struct s_140d29360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29360_34) == 480, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140d29360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d29360_35) == 18, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d29360 sub_140d29360 (942 bytes)
// likely: the result (heuristic)
int32_t sub_140d29360(struct s_140d29360_0 *a1, struct s_140d29360_1 *a2, uint64_t a3)
{
    struct s_140d29360_32 *v1;
    struct s_140d29360_33 *v2;
    struct s_1403b9410_0 *v3;
    struct s_1403b9410_1 *v4;
    struct s_140d29360_35 *v5;
    int32_t v6, v8, v10, v13, v17, v18;
    uint64_t v7, v9, v11, v12, v14, v16, v20, v21, v22, v23, v24, v25;
    struct s_140396550_0 *v15;
    uint32_t v19;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    local_a8 = a3;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return 0;
    }
    v1 = (struct s_140d29360_32 *)a1->f0x420_64;
    if (v1 != NULL && (v1->f0xb0_8 & 4) != 0) {
        return 0;
    }
    v2 = (struct s_140d29360_33 *)a1->f0x4e8_64;
    if (v2 != NULL) {
        if (v2->f0xc8_32 != 0) {
            VCALL(a1, 81)(a1, v2) /* likely */;
        }
    } else {
        *(uint64_u *)local_e8 = 0;
        v3 = *(ptr_u *)(a1->f0x60_64 + 472);
        v4 = (struct s_1403b9410_1 *)sub_1403ada40();
        a1->f0x4e8_64 = sub_1403b9410(v3, v4, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    }
    a1->f0x420_64 = a1->f0x4e8_64;
    local_e0 = 0;
    *(uint64_u *)local_d8 = 0;
    local_d0 = 0;
    *(uint64_u *)local_c8 = 0;
    local_b8 = 0;
    local_b0 = 9;
    local_ac = 9;
    v5 = (struct s_140d29360_35 *)sub_140324c10(0, 18, 8) /* likely */;
    local_b8 = (uint64_t)v5;
    *(uint64_u *)v5 = 0x65006d00610067;
    *(uint64_u *)((void *)v5 + 8) = 0x72006400640061;
    v5->f0x10_16 = 0;
    *(uint32_u *)local_e8 = 1;
    *(uint32_u *)local_d8 = 1;
    v6 = (uint32_t)sub_1402d7bd0(1, 0, 16);
    *(uint32_u *)&local_d8[4] = v6;
    if (v6 < 1) {
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v6 << 4), 8) /* likely */;
        local_e0 = v7;
    }
    *(ptr_u *)v7 = v5;
    *(uint32_u *)(v7 + 8) = 9;
    *(uint32_u *)(v7 + 12) = 9;
    local_c0 = 1;
    *(uint32_u *)local_c8 = 1;
    v8 = (uint32_t)sub_1402d7bd0(1, 0, 16);
    *(uint32_u *)&local_c8[4] = v8;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 4), 8) /* likely */;
        local_d0 = v9;
    }
    local_b8 = v9;
    v10 = a2->f0x8_32;
    *(uint64_u *)v9 = 0;
    v11 = v9 + 8;
    *(uint32_u *)v11 = v10;
    *(uint32_u *)(v9 + 12) = v10;
    if (v10 < 1) {
        v12 = 0;
    } else {
        v12 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        *(uint64_u *)v9 = v12;
    }
    v13 = *(uint32_u *)v11;
    if (v13 != 0) {
        memcpy(v12, a2->f0x0_64, (int64_t)v13 << 1) /* likely */;
    }
    if (a2->f0x8_32 == 0) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = a2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Kicking off a search for an invite game at address: %s", v14) /* likely */;
    a1->f0x4a8_64 = 0;
    a1->f0x4b0_64 = 0;
    a1->f0x4b8_64 = 0;
    a1->f0x4c0_64 = 0;
    a1->f0x4c8_64 = 0;
    a1->f0x4d0_64 = 0;
    a1->f0x4d8_64 = 0;
    a1->f0x4e0_64 = 0;
    a1->f0x4a0_64 = local_a8;
    a1->f0x4e0_8 = *(uint8_t *)&g_1425097b8;
    v15 = *(ptr_u *)&g_1422b1420;
    if ((*(uint8_t *)(a1->f0x4e8_64 + 176) & 1) == 0) {
        sub_140396550(v15, 849, u"Searching Internet...") /* likely */;
        v16 = sub_140d28bd0(a1, (void *)a1 + 1056, &local_e0, &local_d0);
        v17 = *(uint32_u *)local_c8;
        v9 = local_d0;
        v18 = *(uint32_u *)local_d8;
        v7 = local_e0;
    } else {
        sub_140396550(v15, 849, u"Searching Lan...") /* likely */;
        v16 = sub_140d29710(a1, (void *)a1 + 1056);
        v17 = local_c0;
        v18 = *(uint32_u *)local_e8;
    }
    if ((uint32_t)v16 == 0x80004005) {
        local_98 = 0;
        local_88 = 0;
        local_78 = 0;
        local_68 = 0;
        local_58 = 0;
        sub_1404695c0((void *)a1 + 1184, &local_98);
        v19 = 0;
    } else {
        v19 = 1;
    }
    if (v17 >= 1) {
        v20 = v9;
        v21 = v17;
        do {
            *(uint64_u *)(v20 + 8) = 0;
            v22 = *(uint64_u *)v20;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v20 = v20 + 16;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if (v18 >= 1) {
        v23 = v7;
        v24 = v18;
        do {
            *(uint64_u *)(v23 + 8) = 0;
            v25 = *(uint64_u *)v23;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                *(uint64_u *)v23 = 0;
            }
            v23 = v23 + 16;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return v19;
}
