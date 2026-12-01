/* sub_1403efbd0 @ 0x1403efbd0
 * 1484 bytes, 13 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403efc21 (indirect)
 *   0x1403efc4a sub_1402d7c50
 *   0x1403efc71 sub_1402d5360
 *   0x1403effe7 (indirect)
 *   0x1403f0001 sub_14040a060
 *   0x1403f0066 (indirect)
 *   0x1403f0085 (indirect)
 *   0x1403f0107 (indirect)
 *   0x1403f0121 sub_14040a060
 *   0x1403f0178 sub_1402db2a0
 *   0x1403f018e sub_14040c150
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403efbd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403efbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_32) == 276, "");

struct s_1403efbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_33) == 104, "");

struct s_1402d7c50_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d5360_0; /* likely: accessed elsewhere (types.h) */

struct s_1403efbd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_34) == 288, "");

struct s_1403efbd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_35) == 304, "");

struct s_1403efbd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_36) == 304, "");

struct s_1403efbd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_37) == 72, "");

struct s_1403efbd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[257];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_38) == 258, "");

struct s_1403efbd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_39) == 120, "");

struct s_1403efbd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_40) == 96, "");

struct s_1403efbd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_41) == 312, "");

struct s_1403efbd0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_42) == 312, "");

struct s_1403efbd0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_43) == 64, "");

struct s_1403efbd0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efbd0_44) == 292, "");

struct s_1402db2a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403efbd0 sub_1403efbd0 (1484 bytes)
// likely: that there is no result (heuristic)
void sub_1403efbd0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    int32_t v1;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    local_168 = *(uint32_u *)(shadow_1 + 272);
    v1 = local_168;
    local_164 = v1 / 4;
    local_170 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)shadow_2 + 96))(shadow_2, (uint32_t)(v1 >> 31) & 3) /* likely */;
    local_128 = shadow_1 + 280;
    sub_1402d7c50(local_128, local_170);
    local_120 = shadow_1 + 280;
    sub_1402d5360(local_120, local_170);
    local_174 = 0;
    local_118 = *(uint64_u *)(shadow_1 + 280);
    local_110 = local_118;
    local_138 = local_110;
    local_178 = 0;
    for (;;) {
        if ((int32_t)local_178 >= (int32_t)local_164) break;
        if ((int32_t)local_174 >= 1) {
            local_108 = shadow_1 + 264;
            local_100 = *(uint64_u *)local_108;
            local_f8 = local_100;
            local_f0 = local_f8 + ((int64_t)(int32_t)(local_178 << 2) << 2);
            local_150 = local_f0;
            *(uint32_u *)local_150 = *(uint32_u *)local_150 - local_174;
            local_e8 = shadow_1 + 264;
            local_e0 = *(uint64_u *)local_e8;
            local_d8 = local_e0;
            local_d0 = local_d8 + ((int64_t)(int32_t)(((uint64_t)local_178 << 2) + 2) << 2);
            local_148 = local_d0;
            *(uint32_u *)local_148 = *(uint32_u *)local_148 - local_174;
        }
        local_c8 = shadow_1 + 264;
        local_c0 = *(uint64_u *)local_c8;
        local_b8 = local_c0;
        local_b0 = local_b8 + ((int64_t)(int32_t)(local_178 << 2) << 2);
        local_160 = *(uint32_u *)local_b0;
        local_a8 = shadow_1 + 264;
        local_a0 = *(uint64_u *)local_a8;
        local_98 = local_a0;
        local_90 = local_98 + ((int64_t)(int32_t)(((uint64_t)local_178 << 2) + 1) << 2);
        local_15c = *(uint32_u *)local_90;
        local_88 = shadow_1 + 264;
        local_80 = *(uint64_u *)local_88;
        local_78 = local_80;
        local_70 = local_78 + ((int64_t)(int32_t)(((uint64_t)local_178 << 2) + 2) << 2);
        local_158 = *(uint32_u *)local_70;
        local_68 = shadow_1 + 264;
        local_60 = *(uint64_u *)local_68;
        local_58 = local_60;
        local_50 = local_58 + ((int64_t)(int32_t)(((uint64_t)local_178 << 2) + 3) << 2);
        local_16c = *(uint32_u *)local_50;
        local_140 = local_138 + (int32_t)local_160;
        local_48 = *(uint64_u *)(shadow_1 + 296);
        local_40 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)(shadow_1 + 296) + 64);
        ((fn_t)local_40)(local_48, shadow_1, shadow_2, &local_140, local_15c, shadow_3) /* likely */;
        sub_14040a060(shadow_2, &local_140, 4);
        if ((int32_t)shadow_3 <= 760 && *(uint8_t *)(shadow_1 + 257) != 3 && (int32_t)local_16c >= 2) {
            local_174 = local_174 + 24;
            local_30 = *(uint64_u *)(*(uint64_u *)shadow_2 + 112);
            local_38 = ((fn_t)*(uint64_u *)(*(uint64_u *)shadow_2 + 88))(shadow_2) /* likely */ + 24;
            ((fn_t)local_30)(shadow_2, local_38) /* likely */;
        }
        local_130 = local_138 + (int32_t)local_158;
        local_28 = *(uint64_u *)(shadow_1 + 304);
        local_20 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)(shadow_1 + 304) + 56);
        ((fn_t)local_20)(local_28, shadow_1, shadow_2, &local_130, local_16c, shadow_3) /* likely */;
        sub_14040a060(shadow_2, &local_130, 4);
        local_178 = local_178 + 1;
    }
    if ((int32_t)local_174 >= 1) {
        local_18 = shadow_1 + 280;
        local_154 = *(uint32_u *)(shadow_1 + 288);
        sub_1402db2a0(local_18, local_154 - local_174, local_174, 1);
        sub_14040c150(shadow_1 + 280);
    }
    return;
}
