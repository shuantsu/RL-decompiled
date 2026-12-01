/* sub_140ba0350 @ 0x140ba0350
 * 811 bytes, 21 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba0546 (indirect)
 *   0x140ba057d sub_140324c10
 *   0x140ba0596 memcpy (import)
 *   0x140ba05cb sub_140324c10
 *   0x140ba05fb sub_140324c10
 *   0x140ba0634 sub_140324820
 *   0x140ba0654 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8c588 g_141a8c588 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_140ba0350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba0350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba0350_0) == 20, "");

// 0x140ba0350 sub_140ba0350 (811 bytes)
// likely: that there is no result (heuristic)
void sub_140ba0350(struct s_140ba0350_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v4, v5, v9, v12, v14, v15;
    uint64_t v2, v3, v10, v11, v13, v16, v17;
    uint32_t v6, v7, v8;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_12c;
    uint64_t local_124;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_10c;
    uint64_t local_104;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_ac;
    uint64_t local_a4;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_38;
    uint64_t local_30;

    local_188 = 0;
    *(uint64_u *)local_180 = 0;
    local_178 = 0;
    *(uint64_u *)local_170 = 0;
    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = a6;
        v3 = (uint32_t)v1;
        v4 = 0;
        v5 = a5;
        do {
            v6 = *(uint32_u *)&g_1422b5170;
            local_c0 = v6;
            local_bc = 0;
            v7 = *(uint32_u *)&g_1422b5178;
            local_b8 = v7;
            v8 = *(uint32_u *)&g_1424f20d8;
            local_b4 = v8;
            local_ac = 0;
            local_a4 = 0;
            local_8c = 0;
            local_98 = 1;
            local_94 = 1;
            local_90 = 1;
            local_84 = 0;
            local_7c = 0;
            local_74 = 0;
            local_6c = 0;
            local_64 = 1;
            local_5c = 0;
            local_54 = 0;
            local_4c = 0;
            local_44 = 0;
            local_38 = 0;
            local_30 = (uint64_t)&local_188;
            local_c8 = (uint64_t)&g_141b559f0;
            local_b0 = 1;
            local_9c = 0;
            local_160 = v6;
            local_15c = 0;
            local_158 = v7;
            local_154 = v8;
            local_150 = 0;
            local_148 = 0;
            local_140 = 0;
            local_12c = 0;
            local_138 = 1;
            local_134 = 1;
            local_130 = 1;
            local_124 = 0;
            local_11c = 0;
            local_114 = 0;
            local_10c = 0;
            local_104 = 1;
            local_fc = 0;
            local_f4 = 0;
            local_ec = 0;
            local_e4 = 0;
            local_d8 = 0;
            local_d0 = (uint64_t)&local_178;
            local_168 = (uint64_t)&g_141a8c588;
            local_14c = 1;
            ((fn_t)v2)(*(uint64_u *)(a1->f0x8_64 + ((int64_t)v5 << 3)), v4 == 0 ? a2 : (uint64_t)&local_c8, v4 >= (int32_t)(v3 - 1) ? a3 : (uint64_t)&local_168, &local_188) /* likely */;
            if (v4 < (int32_t)(a1->f0x10_32 - 1)) {
                v9 = *(uint32_u *)local_170;
                if (v9 < 1) {
                    *(uint32_u *)local_180 = 0;
                    if (*(uint32_u *)&local_180[4] != 0) {
                        *(uint32_u *)&local_180[4] = 0;
                        v10 = local_188;
                        if (v10 != 0) {
                            local_188 = sub_140324c10(v10, 0, 8) /* likely */;
                        }
                    }
                } else {
                    *(uint32_u *)local_180 = 0;
                    v11 = local_188;
                    if (*(uint32_u *)&local_180[4] == (uint32_t)v9) {
                        v12 = v9;
                    } else {
                        *(uint32_u *)&local_180[4] = v9;
                        v11 = sub_140324c10(v11, (uint32_t)v9, 8) /* likely */;
                        local_188 = v11;
                        v12 = *(uint32_u *)local_170;
                    }
                    memcpy(v11, local_178, (int64_t)v12) /* likely */;
                    *(uint32_u *)local_180 = *(uint32_u *)local_170;
                }
                *(uint32_u *)local_170 = 0;
                if (*(uint32_u *)&local_170[4] == 0) goto continue_b15;
                *(uint32_u *)&local_170[4] = 0;
                v13 = local_178;
                if (v13 == 0) goto continue_b15;
                local_178 = sub_140324c10(v13, 0, 8) /* likely */;
            }
        continue_b15:
            v14 = v4 + 1;
            v15 = a1->f0x10_32;
            v3 = (uint32_t)v15;
            v4 = v14;
            v5 = v5 + a4;
        } while (v4 < v15);
    }
    *(uint64_u *)local_170 = 0;
    v16 = local_178;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_178 = 0;
    }
    *(uint64_u *)local_180 = 0;
    v17 = local_188;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
