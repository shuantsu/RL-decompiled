/* sub_140657c70 @ 0x140657c70
 * 1058 bytes, 26 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140657cba sub_140657a20
 *   0x140657d68 sub_140386ae0
 *   0x140657d8a sub_140386ae0
 *   0x140657df9 sub_140377940
 *   0x140657e21 sub_14036c500
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb670 g_1424fb670 read 16
 *   0x1424fb680 g_1424fb680 read 16
 *   0x1424fb690 g_1424fb690 read 16
 * interface:
 *   signature: i64@rax sub_140657c70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140657c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657c70_1) == 12, "");

struct s_140657c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[744];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[76];
    uint64_t f0x3e8_64;
    uint32_t f0x3f0_32;
    uint64_t f0x3f4_64;
    uint32_t f0x3fc_32;
    union { uint32_t f0x400_32; float f0x400_f32; };
    union { uint32_t f0x404_32; float f0x404_f32; };
    union { uint32_t f0x408_32; float f0x408_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657c70_0) == 1036, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140657c70_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657c70_32) == 44, "");

// 0x140657c70 sub_140657c70 (1058 bytes)
// likely: the result (heuristic)
struct s_140657c70_1 *sub_140657c70(struct s_140657c70_0 *a1, struct s_140657c70_1 *a2, int32_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v3;
    uint8_t v2, v5;
    float v4, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31;
    uint32_t v6, v32, v33;
    struct s_140386ae0_1 *v7;
    struct s_140386ae0_1 *v8;
    uint128_t v9, v10;
    struct s_140657c70_32 *v11;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[8];
    uint64_t local_108;
    uint32_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[64];

    v1 = a3;
    if (a3 >= 0) {
        if (a3 < (int32_t)a1->f0x398_32) {
            sub_140657a20(a1, local_128, (uint32_t)a3);
            if (a4 != 0) {
                v2 = a4;
            } else {
                v2 = *(uint8_t *)(v1 * 152 + a1->f0x390_64 + 13);
            }
            if (v2 == 1) {
                v3 = a1->f0x3e8_64;
                v4 = as_f32(a1->f0x3f0_32);
            } else {
                v3 = a1->f0x3f4_64;
                v4 = as_f32(a1->f0x3fc_32);
            }
            v5 = a5;
            *(uint64_u *)local_118 = v3;
            if (v5 == 0) {
                local_120 = as_u32(as_f32(local_120) + v4);
            } else {
                if (a3 >= (int32_t)a1->f0x398_32) {
                    v6 = a1->f0xa4_32;
                    local_108 = a1->f0x9c_64;
                    local_100 = v6;
                } else {
                    v7 = (struct s_140386ae0_1 *)sub_140386ae0((void *)a1 + 156, local_e8);
                    v8 = (struct s_140386ae0_1 *)sub_140386ae0(a1->f0x390_64 + 28 + v1 * 152, local_d8);
                    v9 = *(uint128_u *)v7;
                    v10 = *(uint128_u *)v8;
                    local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_shuffle32x4(v9, v9, 0, 0, 4, 4)), *(uint128_u *)&g_1424fb690), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v10)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 2, 3, 4, 5), v_shuffle32x4(v9, v9, 1, 1, 5, 5)), *(uint128_u *)&g_1424fb680)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_shuffle32x4(v9, v9, 2, 2, 6, 6)), *(uint128_u *)&g_1424fb670));
                    sub_140377940(&local_108, &local_f8);
                }
                v11 = (struct s_140657c70_32 *)sub_14036c500(local_c8, &local_108);
                v12 = v11->f0x0_f32;
                v13 = v11->f0x4_f32;
                v14 = v11->f0x8_f32;
                v15 = v11->f0x10_f32;
                v16 = v11->f0x14_f32;
                v17 = v11->f0x18_f32;
                v18 = v11->f0x20_f32;
                v19 = v11->f0x24_f32;
                v20 = v11->f0x28_f32;
                if (((v5 - 1) & 0xf9) != 0 || v5 == 5) {
                    if (((v5 - 2) & 0xf9) != 0 || v5 == 6) {
                        if (v2 != 2 || ((v5 - 5) & 0xfa) != 0 || v5 == 10) goto L_14065800a;
                        v21 = a1->f0x400_f32;
                        v22 = a1->f0x408_f32;
                        v23 = a1->f0x404_f32;
                        v24 = *(float_u *)local_128 + (v15 * v23 + v12 * v21 + v18 * v22);
                        v25 = v13 * v21;
                        v26 = v14 * v21;
                        v27 = v19 * v22;
                        v28 = v20 * v22;
                    } else {
                        v29 = *(float_u *)local_118;
                        v23 = *(float_u *)&local_118[4];
                        v24 = *(float_u *)local_128 + (v12 * v29 + v15 * v23 + v18 * v4);
                        v25 = v13 * v29;
                        v26 = v14 * v29;
                        v27 = v19 * v4;
                        v28 = v20 * v4;
                    }
                    *(float_u *)local_128 = v24;
                    *(float_u *)&local_128[4] = *(float_u *)&local_128[4] + (v16 * v23 + v25 + v27);
                    local_120 = as_u32(as_f32(local_120) + (v17 * v23 + v26 + v28));
                } else {
                    v30 = *(float_u *)local_118;
                    v31 = *(float_u *)&local_118[4];
                    *(float_u *)local_128 = *(float_u *)local_128 + (v12 * v30 - v15 * v31 + v18 * v4);
                    *(float_u *)&local_128[4] = *(float_u *)&local_128[4] + (v13 * v30 - v16 * v31 + v19 * v4);
                    local_120 = as_u32(as_f32(local_120) + (v14 * v30 - v17 * v31 + v20 * v4));
                }
            }
        L_14065800a:
            v32 = local_120;
            a2->f0x0_64 = *(uint64_u *)local_128;
            a2->f0x8_32 = v32;
            return a2;
        }
    }
    v33 = a1->f0x98_32;
    a2->f0x0_64 = a1->f0x90_64;
    a2->f0x8_32 = v33;
    return a2;
}
