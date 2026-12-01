/* sub_1412ace10 @ 0x1412ace10
 * 850 bytes, 8 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ace2a __chkstk
 *   0x1412ace4a sub_1412aa4d0
 *   0x1412ace75 sub_1412ab600
 *   0x1412ace8a sub_1412aaa20
 *   0x1412acf0f sub_1412ab600
 *   0x1412acf20 sub_1412aaa20
 *   0x1412acf2c sub_1412ab600
 *   0x1412acf3b sub_1412aaa20
 *   0x1412acf4b sub_1412aaa20
 *   0x1412acf56 sub_1412ab390
 *   0x1412acf65 sub_1412aaa20
 *   0x1412acf75 sub_1412aaa20
 *   0x1412acf81 sub_1412ab600
 *   0x1412acf92 sub_1412aaa20
 *   0x1412acffe sub_1412ac100
 *   0x1412ad014 sub_14000b770
 *   0x1412ad082 sub_1412ac100
 *   0x1412ad098 sub_14000b770
 *   0x1412ad0b8 sub_1412aaa20
 *   0x1412ad0c4 sub_1412ac100
 *   0x1412ad134 sub_1412aaa20
 *   0x1412ad142 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fbacf0 g_141fbacf0 arg
 *   0x141fbad10 g_141fbad10 arg
 *   0x141fbad38 g_141fbad38 arg
 * interface:
 *   signature: i32@rax sub_1412ace10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412ace10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[40];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ace10_0) == 120, "");

struct s_1412ace10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ace10_1) == 32, "");

// 0x1412ace10 sub_1412ace10 (850 bytes)
// likely: the result (heuristic)
int32_t sub_1412ace10(struct s_1412ace10_0 *a1, struct s_1412ace10_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[4];
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    __chkstk();
    v1 = (void *)a1 + 40;
    sub_1412aa4d0(v1, a2);
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x50_32 = 1;
    sub_1412ab600(&local_e8, v1);
    sub_1412aaa20(local_c0, &local_e8, &g_141fbad10);
    v2 = a1->f0x6c_32;
    v3 = a1->f0x70_32;
    v4 = a1->f0x5c_32;
    v5 = a1->f0x60_32;
    v6 = a1->f0x64_32;
    v7 = a1->f0x68_32;
    v8 = a1->f0x74_32;
    v9 = a1->f0x54_32;
    v10 = local_e4 - v9;
    v11 = a1->f0x58_32;
    v12 = local_e0 - v11;
    local_cc = local_cc - v2;
    local_c8 = local_c8 - v3;
    local_a4 = local_a4 + v2;
    local_a0 = local_a0 + v3;
    local_e8 = local_e8 - 1;
    local_dc = local_dc - v4;
    local_d8 = local_d8 - v5;
    local_d4 = local_d4 - v6;
    local_d0 = local_d0 - v7;
    local_c4 = local_c4 - v8;
    *(uint32_u *)local_c0 = *(uint32_u *)local_c0 + 1;
    local_bc = local_bc + v9;
    local_b8 = local_b8 + v11;
    local_b4 = local_b4 + v4;
    local_b0 = local_b0 + v5;
    local_ac = local_ac + v6;
    local_a8 = local_a8 + v7;
    local_9c = local_9c + v8;
    local_e4 = v10;
    local_e0 = v12;
    sub_1412ab600(&local_98, local_c0);
    sub_1412aaa20(&local_98, &local_98, local_c0);
    sub_1412ab600(a1, &local_98);
    sub_1412aaa20(a1, a1, local_c0);
    sub_1412aaa20(a1, a1, &local_e8);
    sub_1412ab390(a1, a1);
    sub_1412aaa20(a1, a1, &local_98);
    sub_1412aaa20(a1, a1, &local_e8);
    sub_1412ab600(&local_70, a1);
    sub_1412aaa20(&local_70, &local_70, local_c0);
    v13 = local_dc;
    v14 = local_d8;
    local_98 = local_70 - local_e8;
    local_94 = local_6c - v10;
    local_90 = local_68 - v12;
    local_8c = local_64 - v13;
    local_88 = local_60 - v14;
    local_84 = local_5c - local_d4;
    local_80 = local_58 - local_d0;
    local_7c = local_54 - local_cc;
    local_78 = local_50 - local_c8;
    local_74 = local_4c - local_c4;
    sub_1412ac100(local_c0, &local_98);
    if ((uint32_t)sub_14000b770(local_c0, &g_141fbacf0, 32) != 0) {
        local_98 = local_e8 + local_70;
        local_94 = local_6c + v10;
        local_90 = local_68 + v12;
        local_8c = local_64 + v13;
        local_88 = local_60 + v14;
        local_84 = local_d4 + local_5c;
        local_80 = local_d0 + local_58;
        local_7c = local_cc + local_54;
        local_78 = local_c8 + local_50;
        local_74 = local_c4 + local_4c;
        sub_1412ac100(local_c0, &local_98);
        if ((uint32_t)sub_14000b770(local_c0, &g_141fbacf0, 32) != 0) {
            return 0xffffffff;
        }
        sub_1412aaa20(a1, a1, &g_141fbad38);
    }
    sub_1412ac100(local_c0, a1);
    if ((*(uint8_t *)local_c0 & 1) != a2->f0x1f_8 >> 7) {
        a1->f0x0_32 = -a1->f0x0_32;
        a1->f0x4_32 = -a1->f0x4_32;
        a1->f0x8_32 = -a1->f0x8_32;
        a1->f0xc_32 = -a1->f0xc_32;
        a1->f0x10_32 = -a1->f0x10_32;
        a1->f0x14_32 = -a1->f0x14_32;
        a1->f0x18_32 = -a1->f0x18_32;
        a1->f0x1c_32 = -a1->f0x1c_32;
        a1->f0x20_32 = -a1->f0x20_32;
        a1->f0x24_32 = -a1->f0x24_32;
    }
    sub_1412aaa20((void *)a1 + 120, a1, v1);
    return 0;
}
