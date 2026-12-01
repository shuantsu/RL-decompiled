/* sub_140a7c8f0 @ 0x140a7c8f0
 * 819 bytes, 24 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7ca11 sub_140a86c70
 *   0x140a7ca4f (indirect)
 *   0x140a7cad5 sub_140a6c2d0
 *   0x140a7cafb sub_140a7cc30
 *   0x140a7cb8a (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422f6094 g_1422f6094 read 4
 *   0x1424fb7b4 g_1424fb7b4 read 4
 * interface:
 *   signature: i8@rax sub_140a7c8f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a7c8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[84];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[136];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[24];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c8f0_0) == 332, "");

struct s_140a6c2d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a7c8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c8f0_32) == 16, "");

struct s_140a7c8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c8f0_33) == 28, "");

struct s_140a7c8f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c8f0_34) == 44, "");

// 0x140a7c8f0 sub_140a7c8f0 (819 bytes)
// likely: the result (heuristic)
int8_t sub_140a7c8f0(struct s_140a7c8f0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v6, v11, v17, v20, v25, v28;
    void *v4, *v10, *v18, *v26, *v35;
    uint32_t v5, v9, v12, v14, v15, v16, v23, v24, v29, v30, v33, v34;
    uint8_t v7, v13;
    int32_t v8;
    struct s_140a6c2d0_0 *v19;
    struct s_140a7c8f0_34 *v21;
    uint128_t v22, v31;
    struct s_140a7c8f0_33 *v27;
    bool v32;
    uint8_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint128_t local_d4;
    uint8_t local_c0[16];
    uint128_t local_b0;
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_90[40];

    v1 = a3;
    v2 = a5;
    local_f8 = (uint64_t)a2;
    v3 = v1 * 3;
    local_114 = 0;
    v4 = a2 + v1 * 24;
    v5 = *(uint32_u *)(v4 + 40);
    v6 = (uint32_t)(v2 + a4);
    local_f0 = v3;
    v7 = *(uint8_t *)(a2 + v6 + 728);
    v8 = a1->f0xa0_32;
    v9 = *(uint32_u *)(a2 + (v6 << 2) + 216);
    v10 = (void *)(v2 * 96 + *(uint64_u *)(v4 + 24));
    local_100 = v5;
    local_118 = v7;
    local_10c = 0;
    local_108 = v8;
    if (v8 < 1) {
        return 0;
    }
    v11 = 0;
    v12 = 1;
    v13 = v7;
    v14 = v5;
    v15 = 0;
    v16 = 0;
    v17 = v8;
    do {
        v18 = (void *)(a1->f0x98_64 + v11);
        v19 = *(ptr_u *)(v18 + 24);
        if ((*(uint8_t *)(a2 + (v3 << 3) + 36) & (uint8_t)v12) == 0) {
            v20 = v17;
            goto continue_b17;
        }
        if (!(*(float_u *)(v18 + (*(float_u *)(v18 + 972) > 0.0f ? (uint64_t)972 : 1452)) > 0.0f)) {
            v21 = *(ptr_u *)(v18 + 16);
            *(uint64_u *)local_c0 = 0;
            *(uint64_u *)&local_c0[8] = v21->f0x28_32 & 8;
            v22 = *(uint128_u *)local_c0;
            if ((uint64_t)(v22 | v_shuffle8x16(v22, v22, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                if (!(f32_max_x86(*(float_u *)(v18 + 224) * *(float_u *)(v18 + 120), *(float_u *)(v18 + 244) * *(float_u *)(v18 + 124)) * *(float_u *)(v10 + 56) > *(float_u *)&g_1422f6094)) {
                    v20 = local_108;
                    goto continue_b17;
                }
            }
        } else {
            v23 = v13 & v12;
            if (*(uint32_u *)&g_1424fb7b4 != 0 && v19 != NULL) {
                if ((uint32_t)sub_140a86c70(__noarg, v18, v14, v23, v10) != 0) {
                    v16 = local_114;
                    goto L_b10;
                }
                v17 = local_108;
            }
            if (v23 == 0) {
                v20 = v17;
                goto continue_b17;
            }
            v16 = local_114;
        }
    L_b10:
        v24 = *(uint32_u *)(v10 + 88) & 0x800;
        local_e8 = (uint64_t)v10;
        if (v24 == 0) {
            v25 = (uint64_t)v10 + 32;
        } else {
            v26 = *(ptr_u *)(*(uint64_u *)v10 + 8);
            v27 = (struct s_140a7c8f0_33 *)VCALL(v26, 29)(v26, local_90) /* likely */;
            v28 = v27->f0x10_64;
            v29 = v27->f0x18_32;
            local_b0 = *(uint128_u *)v27;
            local_98 = v29;
            local_a0 = v28;
            v25 = (uint64_t)&local_b0;
        }
        v30 = *(uint32_u *)(v25 + 8);
        local_e0 = *(uint64_u *)v25;
        v31 = *(uint128_u *)(v25 + 12);
        local_d8 = v30;
        v32 = v19 == NULL;
        local_110 = v32;
        local_d4 = v_fadd32x4(v_fmul32x4(v31, u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd)), u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd));
        if (v32) {
            v33 = v32;
        } else {
            if ((uint32_t)sub_140a6c2d0(v19, &local_e8, v18, a1->f0x40_32, a1->f0x148_32, &local_110) != 0) {
                v20 = local_108;
                goto continue_b17;
            }
            v33 = local_110;
        }
        local_114 = v16 | (uint32_t)sub_140a7cc30(a1, v15, &local_10c, v10, v9, v33);
        v20 = local_108;
    continue_b17:
        v34 = local_114;
        a2 = (void *)local_f8;
        v3 = local_f0;
        v13 = local_118;
        v17 = v20 - 1;
        v14 = local_100;
        local_108 = v17;
        v11 = v11 + 5248;
        v12 = v12 << 1;
        v15 = v15 + 1;
        v16 = v34;
    } while (v20 != 1);
    if (v34 != 0) {
        v35 = *(ptr_u *)(v10 + 8);
        VCALL(v35, 12)(v35, (void *)a1 + 8, local_10c, a1->f0x12c_32) /* likely */;
    }
    return 0;
}
