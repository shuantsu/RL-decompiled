/* sub_14064e750 @ 0x14064e750
 * 668 bytes, 12 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064e7e6 sub_140657a20
 *   0x14064e801 sub_140657c70
 *   0x14064e851 sub_14073d160
 *   0x14064e878 sub_140386ae0
 *   0x14064e892 sub_140386ae0
 *   0x14064e901 sub_140377940
 *   0x14064e92a sub_14038ce70
 *   0x14064e9b6 sub_14073d160
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb670 g_1424fb670 read 16
 *   0x1424fb680 g_1424fb680 read 16
 *   0x1424fb690 g_1424fb690 read 16
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14064e750(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct class_141c50da8; /* likely: a class, its layout is in types.h; fields used here: f0x9c_64, f0xa4_32, f0x390_64, f0x398_32 */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x14064e750 sub_14064e750 (668 bytes)
// likely: the result (heuristic)
int32_t sub_14064e750(struct class_141c50da8 *a1, int32_t a2)
{
    uint64_t v1, v2, v5, v16;
    void *v3;
    struct s_140737860_0 *v4;
    uint32_t v6, v17;
    struct s_140386ae0_1 *v7;
    struct s_140386ae0_1 *v8;
    uint128_t v9, v10;
    struct s_140737860_0 *v11;
    float v12, v13, v14, v15;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (int64_t)a2 * 152;
    v2 = a1->f0x390_64 + v1;
    if ((*(uint32_u *)(v2 + 144) & 0x2000) == 0) {
        return 0;
    }
    local_7c = 0xffffffff;
    local_a0 = 0;
    local_98 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_44 = 0;
    local_48 = 0xffffffff;
    v3 = (void *)(v2 + 13);
    if (*(uint8_t *)v3 != 2) {
        return 0;
    }
    sub_140657a20(a1, local_b8, (uint32_t)a2);
    sub_140657c70(a1, &local_e8, (uint32_t)a2, *(uint8_t *)v3, 5);
    v4 = *(ptr_u *)&g_1424ffc98;
    *(uint32_u *)local_f8 = 0x3f800000;
    *(uint32_u *)&local_f8[4] = 0x3f800000;
    local_f0 = 0x3f800000;
    v5 = sub_14073d160(v4, local_a8, a1, &local_e8, local_b8, 8326, local_f8, 0);
    if (a2 < 0 || a2 >= (int32_t)a1->f0x398_32) {
        v6 = a1->f0xa4_32;
        *(uint64_u *)local_f8 = a1->f0x9c_64;
        local_f0 = v6;
    } else {
        v7 = (struct s_140386ae0_1 *)sub_140386ae0((void *)a1 + 156, local_38);
        v8 = (struct s_140386ae0_1 *)sub_140386ae0(a1->f0x390_64 + 28 + v1, local_28);
        v9 = *(uint128_u *)v7;
        v10 = *(uint128_u *)v8;
        *(uint128_u *)local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_shuffle32x4(v9, v9, 0, 0, 4, 4)), *(uint128_u *)&g_1424fb690), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v10)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 2, 3, 4, 5), v_shuffle32x4(v9, v9, 1, 1, 5, 5)), *(uint128_u *)&g_1424fb680)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_shuffle32x4(v9, v9, 2, 2, 6, 6)), *(uint128_u *)&g_1424fb670));
        sub_140377940(local_f8, local_d8);
    }
    sub_14038ce70(local_f8, &local_c8);
    v11 = *(ptr_u *)&g_1424ffc98;
    v12 = as_f32(local_c0) * 48.0f;
    v13 = as_f32(local_c8) * 48.0f + as_f32(local_e8);
    *(uint64_u *)local_f8 = 0;
    v14 = v12 + as_f32(local_e0);
    local_f0 = 0;
    *(float_u *)local_d8 = v13;
    v15 = as_f32(local_c4) * 48.0f;
    *(float_u *)&local_d8[8] = v14;
    *(float_u *)&local_d8[4] = v15 + as_f32(local_e4);
    v16 = sub_14073d160(v11, local_a8, a1, local_d8, &local_e8, 0x220df, local_f8, 0);
    if ((uint32_t)v5 == 0 || (uint32_t)v16 == 0) {
        v17 = 0;
    } else {
        v17 = 1;
    }
    return v17;
}
