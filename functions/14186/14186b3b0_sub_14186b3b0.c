/* sub_14186b3b0 @ 0x14186b3b0
 * 1160 bytes, 35 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186b3e4 sub_1417e9e30
 *   0x14186b5a6 sub_1409618e0
 *   0x14186b6b4 sub_1417e9e30
 *   0x14186b708 sub_1417e9e30
 *   0x14186b736 sub_14186cf60
 *   0x14186b785 sub_1417e9e30
 *   0x14186b7c3 sub_1417e9e30
 *   0x14186b7f4 sub_14186af20
 *   0x14186b815 sub_14186cfc0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14186b3b0(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186b3b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[284];
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint8_t f0x150_8;
            uint8_t f0x151_8;
            uint8_t _pad_0x152[6];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint8_t _pad_0x174[60];
            uint64_t f0x1b0_64; /* struct s_14186b3b0_32 * */
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[292];
            union { uint32_t f0x2e4_32; float f0x2e4_f32; };
            union { uint32_t f0x2e8_32; float f0x2e8_f32; };
            union { uint32_t f0x2ec_32; float f0x2ec_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[744];
            uint64_t f0x2e8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b3b0_0) == 752, "");

struct s_14186b3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b3b0_32) == 1380, "");

// 0x14186b3b0 sub_14186b3b0 (1160 bytes)
// likely: that there is no result (heuristic)
void sub_14186b3b0(struct s_14186b3b0_0 *a1, uint128_t a2, float a3)
{
    int8_t v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v21, v22, v23, v24;
    uint8_t v3, v13, v20;
    float v14;
    uint128_t v17, v18, v19;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x1b8_32;
    if (v1 > -1) {
        if ((v1 & 0x7e) != 0) {
            v2 = a1->f0x11c_32;
            v3 = 0;
            v4 = a1->f0x164_32;
            v5 = a1->f0x14c_32;
            v6 = a1->f0x148_32;
            v7 = a1->f0x144_32;
            local_f0 = a1->f0x168_32;
            v8 = a1->f0x124_32;
            local_ec = a1->f0x16c_32;
            v9 = a1->f0x140_32;
            local_e8 = a1->f0x170_32;
            v10 = a1->f0x13c_32;
            local_f4 = v2;
            v11 = a1->f0x138_32;
            v12 = a1->f0x120_32;
            local_f8 = v10;
            shadow_0 = v4;
            shadow_3 = v11;
            if ((v1 & 2) == 0) {
                v13 = 0;
            } else {
                local_f4 = a1->f0x158_32;
                shadow_3 = 0;
                v13 = 1;
            }
            if ((v1 & 4) != 0) {
                v12 = a1->f0x15c_32;
                local_f8 = 0;
                v13 = 1;
            }
            if ((v1 & 8) != 0) {
                v13 = 1;
                v9 = 0;
                v8 = a1->f0x160_32;
            }
            if ((v1 & 0x70) != 0) {
                if (as_f32((uint32_t)a2) > 0.0f) {
                    v14 = a3;
                } else {
                    v14 = 0.0f;
                }
                v15 = a1->f0x168_32;
                v16 = a1->f0x16c_32;
                local_d0 = v4 ^ 0x80000000;
                local_c4 = a1->f0x170_32;
                local_cc = v15 ^ 0x80000000;
                local_c8 = v16 ^ 0x80000000;
                sub_1409618e0((void *)a1 + 296, &local_e0, &local_d0);
                v17 = local_e0;
                v18 = local_dc;
                v19 = local_d8;
                if (!(as_f32(local_d4) >= 0.0f)) {
                    v17 = v17 ^ 0x80000000;
                    v18 = v18 ^ 0x80000000;
                    v19 = v19 ^ 0x80000000;
                }
                a1->f0x2e4_f32 = as_f32((uint32_t)v17) * v14 * 2.0f;
                a1->f0x2e8_f32 = as_f32((uint32_t)v18) * v14 * 2.0f;
                a1->f0x2ec_f32 = as_f32((uint32_t)v19) * v14 * 2.0f;
                v20 = a1->f0x1b8_32;
                if ((v20 & 0x10) != 0) {
                    a1->f0x2e4_32 = 0;
                    v3 = 1;
                    v7 = 0;
                }
                if ((v20 & 0x20) != 0) {
                    a1->f0x2e8_32 = 0;
                    v3 = 1;
                    v6 = 0;
                }
                v4 = shadow_0;
                if ((v20 & 0x40) != 0) {
                    a1->f0x2ec_32 = 0;
                    v3 = 1;
                    v5 = 0;
                }
            }
            if (((uint8_t)(a1->f0x1bc_32 >> 11) & 1) != 0 && ((uint8_t)(*(uint32_u *)(a1->f0x1b0_64 + 1376) >> 7) & 1) != 0) {
                a1->f0x2e8_64 = 0;
                a1->f0x2e4_32 = 0;
                v7 = 0;
                v6 = 0;
                v5 = 0;
            }
            if (v3 != 0) {
                sub_1417e9e30(a1->f0x1b0_64, a1);
                v21 = local_ec;
                v22 = local_e8;
                a1->f0x12c_32 = local_f0;
                a1->f0x130_32 = v21;
                a1->f0x134_32 = v22;
                a1->f0x128_32 = v4;
                v23 = a1->f0x1bc_32 & 0x8000;
                a1->f0x151_8 = 1;
                if (v23 == 0) {
                    sub_1417e9e30(a1->f0x1b0_64, a1);
                }
                a1->f0x150_8 = 1;
                a1->f0x144_32 = v7;
                a1->f0x148_32 = v6;
                a1->f0x14c_32 = v5;
                sub_14186cf60(a1, a2) /* likely */;
            }
            if (v13 != 0) {
                if ((a1->f0x1bc_32 & 0x8000) == 0) {
                    sub_1417e9e30(a1->f0x1b0_64, a1);
                }
                v24 = shadow_3;
                a1->f0x150_8 = 1;
                a1->f0x138_32 = v24;
                a1->f0x13c_32 = local_f8;
                a1->f0x140_32 = v9;
                sub_1417e9e30(a1->f0x1b0_64, a1);
                a1->f0x11c_32 = local_f4;
                a1->f0x120_32 = v12;
                a1->f0x124_32 = v8;
                a1->f0x151_8 = 1;
            }
            sub_14186af20(a1);
        }
        sub_14186cfc0(a1, a2);
    } else {
        sub_1417e9e30(a1->f0x1b0_64, a1);
    }
    a1->f0x1bc_32 = a1->f0x1bc_32 & 0xffffffdf;
    return;
}
