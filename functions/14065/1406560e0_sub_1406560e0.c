/* sub_1406560e0 @ 0x1406560e0
 * 852 bytes, 23 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140656130 sub_140657a20
 *   0x14065614c sub_1402d7bd0
 *   0x14065616c sub_140324c10
 *   0x1406561ae sub_140386ae0
 *   0x1406561d0 sub_140386ae0
 *   0x14065623f sub_140377940
 *   0x140656268 sub_14036c500
 *   0x140656310 sub_1402d7bd0
 *   0x140656330 sub_140324c10
 *   0x1406563c2 sub_1402d7bd0
 *   0x1406563e2 sub_140324c10
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb670 g_1424fb670 read 16
 *   0x1424fb680 g_1424fb680 read 16
 *   0x1424fb690 g_1424fb690 read 16
 * interface:
 *   signature: void sub_1406560e0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_1406560e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406560e0_3) == 16, "");

struct s_1406560e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[744];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406560e0_0) == 924, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406560e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406560e0_32) == 28, "");

// 0x1406560e0 sub_1406560e0 (852 bytes)
// likely: that there is no result (heuristic)
void sub_1406560e0(struct s_1406560e0_0 *a1, int32_t a2, float a3, struct s_1406560e0_3 *a4)
{
    uint64_t v1, v5, v6, v8, v21, v25, v26, v27, v31, v32, v33;
    int32_t v2, v3, v4, v22, v23, v24, v28, v29, v30;
    uint32_t v7, v9;
    struct s_140386ae0_1 *v10;
    struct s_140386ae0_1 *v11;
    uint128_t v12, v13;
    struct s_1406560e0_32 *v14;
    float v15, v16, v17, v18, v19, v20;
    uint8_t local_128[8];
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[64];

    v1 = a2;
    sub_140657a20(a1, local_128, (uint32_t)a2);
    v2 = a4->f0x8_32;
    v3 = a4->f0xc_32;
    v4 = v2 + 1;
    a4->f0x8_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 12);
        a4->f0xc_32 = v5;
        v6 = a4->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a4->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 2, 8) /* likely */;
        }
    }
    v7 = local_120;
    v8 = a4->f0x0_64 + (int64_t)v2 * 12;
    *(uint64_u *)v8 = *(uint64_u *)local_128;
    *(uint32_u *)(v8 + 8) = v7;
    if (a2 < 0 || a2 >= (int32_t)a1->f0x398_32) {
        v9 = a1->f0xa4_32;
        local_118 = a1->f0x9c_64;
        local_110 = v9;
    } else {
        v10 = (struct s_140386ae0_1 *)sub_140386ae0((void *)a1 + 156, local_f8);
        v11 = (struct s_140386ae0_1 *)sub_140386ae0(a1->f0x390_64 + (v1 * 152 + 28), local_e8);
        v12 = *(uint128_u *)v10;
        v13 = *(uint128_u *)v11;
        local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_shuffle32x4(v12, v12, 0, 0, 4, 4)), *(uint128_u *)&g_1424fb690), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v13)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 2, 3, 4, 5), v_shuffle32x4(v12, v12, 1, 1, 5, 5)), *(uint128_u *)&g_1424fb680)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_shuffle32x4(v12, v12, 2, 2, 6, 6)), *(uint128_u *)&g_1424fb670));
        sub_140377940(&local_118, &local_108);
    }
    v14 = (struct s_1406560e0_32 *)sub_14036c500(local_d8, &local_118);
    v15 = as_f32(local_120);
    v16 = *(float_u *)&local_128[4];
    v17 = *(float_u *)local_128;
    v18 = v14->f0x10_f32 * a3;
    v19 = v14->f0x14_f32 * a3;
    v20 = v14->f0x18_f32 * a3;
    v21 = v1 * 152 + a1->f0x390_64 + 144;
    if ((*(uint8_t *)v21 & 2) != 0) {
        v22 = a4->f0x8_32;
        v23 = a4->f0xc_32;
        v24 = v22 + 1;
        a4->f0x8_32 = v24;
        if (v24 > v23) {
            v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 12);
            a4->f0xc_32 = v25;
            v26 = a4->f0x0_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                a4->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 2, 8) /* likely */;
            }
        }
        v27 = a4->f0x0_64 + (int64_t)v22 * 12;
        *(float_u *)v27 = v18 + v18 + v17;
        *(float_u *)(v27 + 4) = v19 + v19 + v16;
        *(float_u *)(v27 + 8) = v20 + v20 + v15;
    }
    if ((*(uint8_t *)v21 & 1) == 0) {
        return;
    }
    v28 = a4->f0x8_32;
    v29 = a4->f0xc_32;
    v30 = v28 + 1;
    a4->f0x8_32 = v30;
    if (v30 > v29) {
        v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 12);
        a4->f0xc_32 = v31;
        v32 = a4->f0x0_64;
        if (v32 != 0 || (int32_t)v31 >= 1) {
            a4->f0x0_64 = sub_140324c10(v32, (uint32_t)(v31 * 3) << 2, 8) /* likely */;
        }
    }
    v33 = a4->f0x0_64 + (int64_t)v28 * 12;
    *(float_u *)v33 = v17 - (v18 + v18);
    *(float_u *)(v33 + 4) = v16 - (v19 + v19);
    *(float_u *)(v33 + 8) = v15 - (v20 + v20);
    return;
}
