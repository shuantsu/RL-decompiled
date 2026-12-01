/* sub_14185a780 @ 0x14185a780
 * 711 bytes, 14 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185a80c (indirect)
 *   0x14185a889 (indirect)
 *   0x14185a8b7 (indirect)
 *   0x14185a8c2 sub_1409c4930
 *   0x14185a8d5 (indirect)
 *   0x14185a8df sub_1409c4930
 *   0x14185a8f3 (indirect)
 *   0x14185a936 sub_14181c0b0
 *   0x14185a97a (indirect)
 *   0x14185a984 sub_1409c4930
 *   0x14185a994 (indirect)
 *   0x14185a9f7 (indirect)
 *   0x14185aa0c sub_14185aa50
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_14185a780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185a780_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a780_1) == 24, "");

struct s_14185a780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[28];
    uint64_t f0x168_64; /* struct s_14185a780_32 * */
    uint8_t _pad_0x170[4];
    uint16_t f0x174_16;
    uint8_t _pad_0x176[2];
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[36];
    uint8_t f0x1a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a780_0) == 421, "");

struct s_14185a780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a780_32) == 24, "");

struct s_14185a780_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a780_33) == 24, "");

struct s_14185a780_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a780_34) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_14185a780_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a780_35) == 12, "");

struct s_14185a780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a780_36) == 48, "");

struct s_14185a780_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a780_37) == 12, "");

// 0x14185a780 sub_14185a780 (711 bytes)
// likely: the result (heuristic)
struct s_14185a780_1 *sub_14185a780(struct s_14185a780_0 *a1, struct s_14185a780_1 *a2)
{
    struct s_14185a780_32 *v1;
    uint16_t v2;
    uint32_t v3, v10, v11, v12, v14, v15, v22, v23, v27, v28, v30;
    uint64_t v4;
    struct s_14185a780_33 *v5;
    void *v6, *v16, *v17, *v18, *v29;
    struct s_14185a780_37 *v7;
    uint128_t v8, v9, v20, v21, v25, v26;
    struct s_14185a780_34 *v13;
    struct s_14185a780_35 *v19;
    struct s_14185a780_36 *v24;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d0;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b0[16];
    uint128_t local_a0;
    uint128_t local_90;
    uint32_t local_80;
    uint128_t local_7c;
    uint128_t local_6c;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[48];

    if (a1->f0x174_16 != 0xffff) {
        if ((a1->f0x1a4_8 & 1) == 0) {
            v1 = (struct s_14185a780_32 *)a1->f0x168_64;
            v2 = a1->f0x174_16;
            if (v2 != 0xffff) {
                v3 = a1->f0x148_32;
                if (((uint8_t)v3 & 2) == 0) {
                    a1->f0x148_32 = v3 | 2;
                    v4 = *(uint64_u *)&g_14255b968;
                    if (v4 != 0) {
                        ((fn_t)v4)(a1->f0x140_64, v1->f0x10_64 + (uint64_t)v2 * 24) /* likely */;
                    }
                }
                v5 = (struct s_14185a780_33 *)(v1->f0x10_64 + (uint64_t)a1->f0x174_16 * 24);
            } else {
                v5 = NULL;
            }
            a2->f0x0_32 = v5->f0x0_32;
            a2->f0x4_32 = v5->f0x4_32;
            a2->f0x8_32 = v5->f0x8_32;
            a2->f0xc_32 = v5->f0xc_32;
            a2->f0x10_32 = v5->f0x10_32;
            a2->f0x14_32 = v5->f0x14_32;
            return a2;
        }
    }
    v6 = (void *)a1->f0x0_64;
    if (a1->f0x178_64 == 0) {
        sub_1409c4930(&local_a0, VTCALL(v6, 14)(a1, local_48) /* likely */);
        v7 = (struct s_14185a780_37 *)VCALL(a1, 13)(a1, local_b0) /* likely */;
        v8 = local_a0;
        v9 = local_90;
        v10 = v7->f0x4_32;
        v11 = v7->f0x8_32;
        v12 = local_80;
        local_e4 = v7->f0x0_32;
        local_e0 = v10;
        local_dc = v11;
        local_e8 = v12;
        local_108 = v8;
        local_f8 = v9;
    } else {
        local_108 = 0x3f800000;
        local_f8 = 0x3f800000;
        local_e8 = 0x3f800000;
        v13 = (struct s_14185a780_34 *)VTCALL(v6, 13)(a1, local_b0) /* likely */;
        v14 = v13->f0x4_32;
        local_e4 = v13->f0x0_32;
        v15 = v13->f0x8_32;
        v16 = (void *)a1->f0x0_64;
        local_e0 = v14;
        local_dc = v15;
        sub_1409c4930(&local_108, VTCALL(v16, 14)(a1, local_b0) /* likely */);
        v17 = (void *)a1->f0x178_64;
        sub_1409c4930(&local_a0, VCALL(v17, 2)(v17, local_48) /* likely */);
        v18 = (void *)a1->f0x178_64;
        v19 = (struct s_14185a780_35 *)VCALL(v18, 1)(v18, local_b0) /* likely */;
        v20 = local_a0;
        v21 = local_90;
        local_5c = local_80;
        local_7c = v20;
        local_58 = v19->f0x0_32;
        v22 = v19->f0x8_32;
        local_6c = v21;
        v23 = v19->f0x4_32;
        local_50 = v22;
        local_54 = v23;
        v24 = (struct s_14185a780_36 *)sub_14181c0b0(&local_7c, local_38, &local_108);
        v25 = *(uint128_u *)v24;
        v26 = *(uint128_u *)((void *)v24 + 16);
        local_e8 = v24->f0x20_32;
        local_108 = v25;
        local_e4 = v24->f0x24_32;
        v27 = v24->f0x2c_32;
        local_f8 = v26;
        v28 = v24->f0x28_32;
        local_dc = v27;
        local_e0 = v28;
    }
    v29 = (void *)a1->f0x0_64;
    local_d0 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_c0 = 0xff7fffff;
    local_bc = 0xff7fffff;
    VTCALL(v29, 133)(a1, &local_d0) /* likely */;
    sub_14185aa50(&local_d0, &local_108, &local_e4);
    v30 = local_bc;
    *(uint128_u *)a2 = local_d0;
    a2->f0x10_32 = local_c0;
    a2->f0x14_32 = v30;
    return a2;
}
