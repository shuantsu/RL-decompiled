/* sub_140b8c3f0 @ 0x140b8c3f0
 * 834 bytes, 38 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8c489 (indirect)
 *   0x140b8c4b5 sub_1404d4a70
 *   0x140b8c4ed (indirect)
 *   0x140b8c519 sub_14060d890
 *   0x140b8c54f sub_1404d3e40
 *   0x140b8c579 (indirect)
 *   0x140b8c5a7 sub_1402e4f10
 *   0x140b8c5e0 sub_1404d48b0
 *   0x140b8c617 (indirect)
 *   0x140b8c643 sub_14032f580
 *   0x140b8c66b sub_140324820
 *   0x140b8c687 sub_140324820
 *   0x140b8c6a2 sub_140324820
 *   0x140b8c6bc sub_140324820
 *   0x140b8c6d6 sub_140324820
 *   0x140b8c6f0 sub_140324820
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_140b8c3f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8c3f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[552];
            uint64_t f0x228_64; /* struct s_140b8c3f0_32 * */
            uint8_t _pad_0x230[32];
            uint8_t f0x250_8;
            uint8_t _pad_0x251[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[592];
            uint32_t f0x250_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c3f0_0) == 596, "");

struct s_140b8c3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c3f0_32) == 740, "");

struct s_140b8c3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c3f0_33) == 192, "");

struct s_1404d3e40_0; /* likely: accessed elsewhere (types.h) */

// 0x140b8c3f0 sub_140b8c3f0 (834 bytes)
// likely: that there is no result (heuristic)
void sub_140b8c3f0(struct s_140b8c3f0_0 *a1)
{
    int32_t v1, v8, v10, v12, v14, v16, v18;
    uint64_t v2, v7, v9, v11, v13, v15, v17, v19, v20, v21, v22, v23, v24;
    int64_t v3;
    struct s_140b8c3f0_33 *v4;
    void *v5;
    struct s_1404d3e40_0 *v6;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[4];
    uint64_t local_7c;
    uint32_t local_74;
    uint128_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    if ((a1->f0x250_8 & 1) != 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x228_64 + 736) - 1;
    if (v1 < 0) {
        a1->f0x250_32 = a1->f0x250_32 | 1;
        return;
    }
    v2 = (int64_t)v1 * 72;
    local_88 = v2;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x228_64 + 728) + v2 + 56);
        if (v4 == NULL) goto continue_b35;
        v5 = (void *)v4->f0xb8_64;
        v6 = (struct s_1404d3e40_0 *)VCALL(v5, 95)(v5, v2) /* likely */;
        local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        local_98 = 0;
        local_90 = 0;
        sub_1404d4a70(v6, &local_c8, &local_98);
        if (*(int32_u *)local_c0 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                local_70 = *(uint128_u *)&g_1422b1540;
                v9 = v7 + local_c8;
                if ((uint32_t)VCALL(v5, 87)(v5, *(uint64_u *)v9, &local_70) /* likely */ != 0) {
                    local_50 = *(uint64_u *)v9;
                    local_48 = local_70;
                    sub_14060d890((void *)a1 + 600, shadow_2, &local_50, 0);
                }
                v10 = v8 + 1;
                v7 = v7 + 8;
                v8 = v10;
            } while (v8 < *(int32_u *)local_c0);
        }
        local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        local_a8 = 0;
        local_a0 = 0;
        sub_1404d3e40(v6, &local_d8, &local_a8);
        if (*(int32_u *)local_d0 >= 1) {
            v11 = 0;
            v12 = 0;
            do {
                *(uint32_u *)shadow_1 = 0;
                v13 = v11 + local_d8;
                if ((uint32_t)VCALL(v5, 84)(v5, *(uint64_u *)v13, shadow_1) /* likely */ != 0) {
                    local_7c = *(uint64_u *)v13;
                    local_74 = *(uint32_u *)shadow_1;
                    sub_1402e4f10((void *)a1 + 680, shadow_3, &local_7c, 0);
                }
                v14 = v12 + 1;
                v11 = v11 + 8;
                v12 = v14;
            } while (v12 < *(int32_u *)local_d0);
        }
        local_e8 = 0;
        *(uint64_u *)local_e0 = 0;
        local_b8 = 0;
        local_b0 = 0;
        sub_1404d48b0(v6, &local_e8, &local_b8);
        if (*(int32_u *)local_e0 >= 1) {
            v15 = 0;
            v16 = 0;
            do {
                *(uint64_u *)shadow_1 = 0;
                v17 = v15 + local_e8;
                if ((uint32_t)VCALL(v5, 86)(v5, *(uint64_u *)v17, shadow_1) /* likely */ != 0) {
                    local_60 = *(uint64_u *)v17;
                    local_58 = *(uint64_u *)shadow_1;
                    sub_14032f580((void *)a1 + 760, local_80, &local_60, 0);
                }
                v18 = v16 + 1;
                v15 = v15 + 8;
                v16 = v18;
            } while (v16 < *(int32_u *)local_e0);
        }
        local_b0 = 0;
        v19 = local_b8;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_b8 = 0;
        }
        *(uint64_u *)local_e0 = 0;
        v20 = local_e8;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_e8 = 0;
        }
        local_a0 = 0;
        v21 = local_a8;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_a8 = 0;
        }
        *(uint64_u *)local_d0 = 0;
        v22 = local_d8;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_d8 = 0;
        }
        local_90 = 0;
        v23 = local_98;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_98 = 0;
        }
        *(uint64_u *)local_c0 = 0;
        v24 = local_c8;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_c8 = 0;
        }
        v2 = local_88;
    continue_b35:
        v2 = v2 - 72;
        local_88 = v2;
        v3 = v3 - 1;
    } while (v3 > -1);
    a1->f0x250_32 = a1->f0x250_32 | 1;
    return;
}
