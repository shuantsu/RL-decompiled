/* sub_1403a9820 @ 0x1403a9820
 * 690 bytes, 26 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a989e sub_1403394e0
 *   0x1403a98aa sub_14033a5e0
 *   0x1403a99aa (indirect)
 *   0x1403a9a6f sub_140324820
 *   0x1403a9a7c sub_1402d3ad0
 *   0x1403a9a9c sub_140324820
 *   0x1403a9aac __security_check_cookie
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b73148 g_141b73148 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 50, class_141a68688 slot 50, class_141a8a730 slot 50, class_141a8a9a8 slot 50, class_141a8acf0 slot 50, class_141a8afa0 slot 50, class_141a8b210 slot 50, class_141a8b488 slot 50, … (1894 in all)
 * vtable slots:
 *   slot 50 of 0x141a68418 vtable_141a68418 [code]
 *   slot 50 of 0x141a68688 vtable_141a68688 [code]
 *   slot 50 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 50 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 50 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 50 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 50 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 50 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 50 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 50 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 50 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 50 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 50 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 50 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 50 of 0x141b51718 vtable_141b51718 [code]
 *   slot 50 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i64@rax sub_1403a9820(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a9820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403a9820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9820_0) == 88, "");

struct s_1403a9820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[332];
    uint64_t f0x2e0_64; /* pointer */
    uint8_t _pad_0x2e8[56];
    uint64_t f0x320_64;
    uint32_t f0x328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9820_32) == 812, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403a9820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9820_33) == 112, "");

// 0x1403a9820 sub_1403a9820 (690 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a9820(struct s_1403a9820_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1403a9820_0 *v1, *v4;
    uint64_t v2, v12, v18, v19, v20;
    void *v3, *v6, *v14, *v16;
    int32_t v5, v7, v9, v11, v15;
    struct s_1403a9820_33 *v8;
    struct s_1403a9820_32 *v10;
    uint32_t v13, v17;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_ec;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_dc;
    uint64_t local_d4;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    if ((*(uint32_u *)(a1->f0x50_64 + 400) & 0x800000) == 0) {
        return 0;
    }
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    if (a1->f0x40_64 == 0) {
        v1 = a1;
    } else {
        v2 = *(uint64_u *)&g_1423de380;
        v3 = (void *)a1 + 64;
        v1 = a1;
        for (;;) {
            if (v2 == 0) {
                *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                sub_14033a5e0();
                v2 = *(uint64_u *)&g_1423de380;
            }
            v4 = *(ptr_u *)v3;
            if (v4->f0x50_64 == v2) break;
            if (v4->f0x40_64 == 0) {
                v1 = v4;
                break;
            }
            v3 = (void *)v4 + 64;
            v1 = v4;
        }
    }
    local_130 = *(uint32_u *)&g_1422b5170;
    local_12c = 0;
    local_128 = *(uint32_u *)&g_1422b5178;
    local_124 = *(uint32_u *)&g_1424f20d8;
    local_120 = 0;
    local_118 = 0;
    local_110 = 0;
    local_fc = 0;
    local_108 = 1;
    local_104 = 1;
    local_100 = 1;
    local_f4 = 0;
    local_ec = 0;
    local_e4 = 0;
    local_dc = 0;
    local_d4 = 1;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_138 = (uint64_t)&g_141b73148;
    local_a8 = (uint64_t)&local_158;
    local_148 = (uint64_t)&local_a0;
    local_a0 = 0;
    local_98 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = (uint64_t)v1;
    local_48 = 0;
    local_cc = 1;
    local_e0 = 1;
    local_44 = a3 != 0;
    VCALL(a1, 13)(a1, &local_138) /* likely */;
    v5 = *(uint32_u *)local_150;
    if (v5 >= 1) {
        v6 = (void *)local_158;
        v7 = 0;
        do {
            v8 = *(ptr_u *)v6;
            if (v8->f0x68_64 == a2) goto L_b21;
            v9 = v7 + 1;
            v6 = v6 + 8;
            v7 = v9;
        } while (v7 < v5);
    }
    if ((a1->f0x10_32 >> 9) & 1) {
        v10 = (struct s_1403a9820_32 *)a1->f0x50_64;
        v11 = v10->f0x328_32;
        if (v11 == 0) {
            v8 = NULL;
        } else {
            v12 = v10->f0x320_64;
            v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v10 + 792 : 0) | v12) + ((((int64_t)v11 - 1) & (int32_t)a2) << 2));
            if (v13 == -1) {
                v8 = NULL;
            } else {
                v14 = (void *)v10->f0x2e0_64;
                v15 = v13;
                for (;;) {
                    v16 = v14 + (int64_t)v15 * 24;
                    if (*(uint64_u *)v16 == a2) break;
                    v17 = *(uint32_u *)(v16 + 16);
                    if (v17 == -1) {
                        v8 = NULL;
                        goto L_b21;
                    }
                    v15 = v17;
                }
                v18 = v16 == NULL ? 0 : (uint64_t)v16 + 8;
                if (v18 == 0) {
                    v8 = NULL;
                } else {
                    v8 = *(ptr_u *)v18;
                }
            }
        }
    } else {
        v8 = NULL;
    }
L_b21:
    local_58 = 0;
    v19 = local_60;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_60 = 0;
    }
    sub_1402d3ad0(&local_a0);
    local_138 = (uint64_t)&g_141a681c8;
    *(uint64_u *)local_150 = 0;
    v20 = local_158;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return (uint64_t)v8;
}
