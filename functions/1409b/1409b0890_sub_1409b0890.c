/* sub_1409b0890 @ 0x1409b0890
 * 1019 bytes, 10 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2050, unwind sub_1419d2070, unwind sub_1419d20a0, unwind sub_1419d20b0, unwind sub_1419d20c0, unwind sub_1419d20d0, unwind sub_1419d20f0
 * calls:
 *   0x1409b08b4 sub_140983f60
 *   0x1409b08c2 sub_14094d1d0
 *   0x1409b08ca sub_140973df0
 *   0x1409b09f0 sub_1403963c0
 *   0x1409b09ff sub_14038f5c0
 *   0x1409b0a94 sub_1409861b0
 *   0x1409b0aa8 (indirect)
 *   0x1409b0acd (indirect)
 *   0x1409b0aeb (indirect)
 *   0x1409b0b05 (indirect)
 *   0x1409b0b1f (indirect)
 *   0x1409b0b39 (indirect)
 *   0x1409b0b53 (indirect)
 *   0x1409b0b70 (indirect)
 *   0x1409b0b8d (indirect)
 *   0x1409b0ba7 (indirect)
 *   0x1409b0bc1 (indirect)
 *   0x1409b0bcf (indirect)
 *   0x1409b0bea (indirect)
 *   0x1409b0bfb (indirect)
 *   0x1409b0c30 sub_1409adda0
 *   0x1409b0c3a sub_14038f5c0
 *   0x1409b0c4e sub_140af1ca0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cfce10 u"Primary PhysX scene will be in hardware."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422de260 g_1422de260 stored
 *   0x1422de268 g_1422de268 stored
 *   0x1422de270 g_1422de270 stored
 *   0x1422de278 g_1422de278 read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424fff10 g_1424fff10 read 8
 *   0x1424fff50 g_1424fff50 arg
 * interface:
 *   signature: i64@rax sub_1409b0890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140372870_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b0890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2032];
    uint32_t f0x7f0_32;
    uint8_t f0x7f4_8;
    uint8_t _pad_0x7f5[3];
    uint32_t f0x7f8_32;
    uint32_t f0x7fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0890_32) == 2048, "");

struct s_1409b0890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0890_33) == 1108, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b0890_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_140af1ca0_0 * */
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0890_16) == 192, "");

struct s_1409b0890_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409b0890_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0890_34) == 16, "");

struct s_140af1ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409b0890 sub_1409b0890 (1019 bytes)
// likely: the result (heuristic)
struct s_1409b0890_16 *sub_1409b0890(struct s_140983f60_1 *a1)
{
    struct s_1409b0890_32 *v1;
    uint64_t v2;
    int32_t v3, v4;
    struct s_1409b0890_16 *v5;
    void *v6;
    struct s_1409b0890_34 *v7;
    struct s_140af1ca0_0 *v8;
    struct s_140af1ca0_0 *v9;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint128_t local_b8;
    uint32_t local_a8;
    uint64_t local_a4;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140983f60(&local_128, a1);
    v1 = (struct s_1409b0890_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = sub_140973df0();
    local_100 = 0;
    local_f8 = 0;
    local_e0 = 0;
    local_d0 = 0;
    local_b8 = 0;
    local_a4 = 0;
    local_50 = 0;
    local_68 = 0;
    local_64 = 5;
    local_84 = 0;
    local_74 = 0;
    local_98 = 0;
    local_90 = 0;
    local_8c = 2;
    local_7c = 2;
    local_70 = 2;
    local_48 = 0;
    local_40 = 0;
    local_3c = 32;
    local_118 = local_128;
    local_114 = local_124;
    local_110 = local_120;
    local_c8 = v1->f0x7f8_32;
    v3 = v1->f0x7f0_32;
    v4 = v1->f0x7fc_32;
    local_c4 = v4 <= v3 ? v4 : v3;
    local_c0 = 0;
    local_9c = 68;
    local_9c = (*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x80000) == 0 ? (uint32_t)0 : 68;
    local_d8 = (uint64_t)&g_1422de260;
    local_108 = (uint64_t)&g_1422de268;
    local_e8 = (uint64_t)&g_1422de270;
    local_60 = 3;
    local_58 = 100;
    if ((v1->f0x7f4_8 & 1) == 0 || (uint32_t)v2 == 0) {
        local_a8 = 0;
    } else {
        local_a8 = 1;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Primary PhysX scene will be in hardware.") /* likely */;
    }
    v5 = (struct s_1409b0890_16 *)sub_14038f5c0(192) /* likely */;
    shadow_1 = (uint64_t)v5;
    if (v5 != NULL) {
        shadow_1 = (uint64_t)v5;
        v5->f0x0_64 = 0;
        v5->f0x8_64 = 0;
        shadow_1 = (uint64_t)v5 + 16;
        v5->f0x20_64 = 0;
        v5->f0x28_64 = 0;
        v5->f0x30_64 = 0;
        v5->f0x40_64 = 0;
        v5->f0x48_32 = 0;
        v5->f0x50_64 = 0;
        v5->f0x58_64 = 0;
        v5->f0x60_64 = 0;
        v5->f0x68_64 = 0;
        v5->f0x70_64 = 0;
        v5->f0x78_64 = 0;
        v5->f0x80_64 = 0;
        v5->f0x88_64 = 0;
        v5->f0x94_32 = 0xffffffff;
        v5->f0x98_64 = 0;
        v5->f0xa0_64 = 0;
        v5->f0xa8_32 = 0;
        v5->f0xb0_64 = 0;
        v5->f0xb8_64 = 0;
    }
    v5->f0xa0_64 = 0;
    sub_1409861b0();
    v6 = *(ptr_u *)&g_1424fff10;
    v7 = (struct s_1409b0890_34 *)VCALL(v6, 4)(v6, &local_118) /* likely */;
    v7->f0x8_64 = (uint64_t)v5;
    VCALL(v7, 51)(v7, 0, 2, 138) /* likely */;
    VCALL(v7, 51)(v7, 2, 2, 138) /* likely */;
    VCALL(v7, 51)(v7, 3, 2, 0x1008a) /* likely */;
    VCALL(v7, 51)(v7, 3, 0, 0x10000) /* likely */;
    VCALL(v7, 51)(v7, 3, 3, 0x10000) /* likely */;
    VCALL(v7, 51)(v7, 4, 0, 1408) /* likely */;
    VCALL(v7, 51)(v7, 4, 2, 1408) /* likely */;
    VCALL(v7, 51)(v7, 4, 3, 0x10580) /* likely */;
    VCALL(v7, 51)(v7, 4, 4, 1408) /* likely */;
    VCALL(v7, 55)(v7, 1, 1, 6) /* likely */;
    VCALL(v7, 56)(v7, 1) /* likely */;
    local_130 = 0;
    local_138 = 0;
    VCALL(v7, 57)(v7, &local_138) /* likely */;
    VCALL(v7, 58)(v7, &local_138) /* likely */;
    local_38 = *(uint32_u *)&g_1422de278;
    local_30 = (uint64_t)v7;
    local_28 = 0;
    local_18 = 0;
    sub_1409adda0(&g_1424fff50, &shadow_1, &local_38, 0);
    v8 = (struct s_140af1ca0_0 *)sub_14038f5c0(96) /* likely */;
    shadow_1 = (uint64_t)v8;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_140af1ca0_0 *)sub_140af1ca0(v8, v5);
    }
    v5->f0x98_64 = (uint64_t)v9;
    v5->f0x94_32 = *(uint32_u *)&g_1422de278;
    *(uint32_u *)&g_1422de278 = *(uint32_u *)&g_1422de278 + 1;
    return v5;
}
