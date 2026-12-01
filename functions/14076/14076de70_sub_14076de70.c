/* sub_14076de70 @ 0x14076de70
 * 462 bytes, 10 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076def4 sub_14076f630
 *   0x14076df23 sub_1403747c0
 *   0x14076df65 sub_1403747c0
 *   0x14076dfbc sub_140382150
 * structure: 4 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fdd20 g_1424fdd20 read 16
 *   0x1424fdd30 g_1424fdd30 read 16
 *   0x1424fdd40 g_1424fdd40 read 16
 * interface:
 *   signature: i64@rax sub_14076de70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c97a70; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xc0_8, f0xc4_8 */

struct s_14076de70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14076de70_33 * */
    uint8_t _pad_0x288[176];
    uint64_t f0x338_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076de70_32) == 832, "");

struct s_14076de70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076de70_33) == 208, "");

// 0x14076de70 sub_14076de70 (462 bytes)
// likely: the result (heuristic)
void *sub_14076de70(struct class_141c97a70 *a1, void *a2, int32_t a3)
{
    struct s_14076de70_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint128_t v5, v10;
    struct s_14076de70_33 *v6;
    float v7, v8, v9;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14076de70_32 *)a1->f0x88_64;
    v2 = a1->f0xc0_8;
    v3 = a1->f0xc4_8 & 1;
    v4 = a3;
    v5 = *(uint128_u *)((v4 << 5) + v1->f0x338_64);
    v6 = (struct s_14076de70_33 *)v1->f0x280_64;
    *(uint128_u *)local_58 = v5;
    local_38 = *(uint128_u *)(v6->f0xc8_64 + v4 * 80 + 16);
    sub_14076f630(local_48, local_58, v2, v3);
    if (v2 != 1) {
        if (v2 == 2) {
            *(uint32_u *)local_58 = 0;
            *(uint64_u *)&local_58[4] = 0x3f800000;
            sub_1403747c0(&local_38, local_68, local_58);
            v7 = *(float_u *)local_68;
            v8 = *(float_u *)&local_68[4];
            v9 = as_f32(local_60);
            goto L_b7;
        }
        if (v2 == 4) {
            *(uint64_u *)local_68 = 0;
            local_60 = 0x3f800000;
            sub_1403747c0(&local_38, local_58, local_68);
            v7 = *(float_u *)local_58;
            v8 = *(float_u *)&local_58[4];
            v9 = *(float_u *)&local_58[8];
            goto L_b7;
        }
    }
    *(uint64_u *)local_58 = 0x3f800000;
    *(uint32_u *)&local_58[8] = 0;
    sub_1403747c0(&local_38, local_68, local_58);
    v7 = *(float_u *)local_68;
    v8 = *(float_u *)&local_68[4];
    v9 = as_f32(local_60);
L_b7:
    local_78 = as_u32(v7);
    local_74 = as_u32(v8);
    local_70 = as_u32(v9);
    if (v3 != 0) {
        local_78 = as_u32(v7 * -1.0f);
        local_74 = as_u32(v8 * -1.0f);
        local_70 = as_u32(v9 * -1.0f);
    }
    sub_140382150(&local_28, local_48, &local_78);
    v10 = local_28;
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 3, 2, 5, 4), v_shuffle32x4(v10, v10, 0, 0, 4, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v5)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 2, 3, 4, 5), v_shuffle32x4(v10, v10, 1, 1, 5, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 0, 7, 6), v_shuffle32x4(v10, v10, 2, 2, 6, 6)), *(uint128_u *)&g_1424fdd20));
    return a2;
}
