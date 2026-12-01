/* class_141cdbaf8::vf90 @ 0x1408c1500
 * name: class_141cdbaf8::vf90 (vtable); C name class_141cdbaf8__vf90
 * 2359 bytes, 14 blocks, 550 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c1595 sub_1408d6e20
 *   0x1408c1874 sub_1408d6e20
 *   0x1408c1de9 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 *   0x1424ff750 g_1424ff750 read 16
 * class: class_141cdbaf8 (slot 90, overrides class_141cdaf18::vf90; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 90 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 *   slot 90 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 * interface:
 *   signature: i64@rax class_141cdbaf8__vf90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c1500_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c1500_3) == 268, "");

struct class_141cdbaf8; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_32, f0x108_32, f0x10c_8, f0x10d_8, f0x114_64, f0x11c_32, f0x120_32, f0x124_32, f0x128_64 */

// 0x1408c1500 class_141cdbaf8__vf90 (2359 bytes)
// likely: the result (heuristic)
void *class_141cdbaf8__vf90(struct class_141cdbaf8 *this, void *a2, uint32_t a3, struct s_1408c1500_3 *a4, uint32_t a5)
{
    int64_t v1;
    uint64_t v2, v33;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v24, v25, v26, v27, v32, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v70, v71;
    uint32_t v18, v19, v42;
    float v28, v29, v30, v31;
    void *v69;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_e8[16];

    v1 = a5;
    if (a3 != 0) {
        v2 = sub_1408d6e20(a4, local_e8, v1, this->f0x10d_8, this->f0x128_64);
        v3 = *(uint128_u *)&g_1424fa200;
        v4 = *(uint128_u *)&g_1424fa1f0;
        v5 = *(uint128_u *)&g_1424ff6c0;
        v6 = *(uint128_u *)(v2 + 16);
        v7 = *(uint128_u *)v2;
        v8 = *(uint128_u *)&g_1424ff730;
        v9 = *(uint128_u *)&g_1424ff720;
        v10 = *(uint128_u *)&g_1424ff710;
        v11 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
        v12 = v_fcmp_olt32x4(0, v11 & *(uint128_u *)&g_1424ff750);
        if ((((uint8_t)((int128_t)v12 < 0) << 3) | (((uint8_t)((v12 >> 95) & 1) << 2) | (((uint8_t)((v12 >> 63) & 1) << 1) | ((v12 >> 31) & 1)))) == 0) {
            v13 = v3;
            v14 = v4;
        } else {
            v15 = v_fdiv32x4(v5, v11);
            v14 = v_fmul32x4(v7, *(uint128_u *)&g_1424ff740);
            v16 = v_fmul32x4(v6 & *(uint128_u *)&g_1424ff6d0, v15);
            v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_shuffle32x4(v14, v14, 0, 0, 4, 4)), v8), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v16)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 2, 3, 4, 5), v_shuffle32x4(v14, v14, 1, 1, 5, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_shuffle32x4(v14, v14, 2, 2, 6, 6)), v10));
            v13 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_shuffle32x4(v17, v17, 0, 0, 4, 4)), v8), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 2, 3, 4, 5), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 7, 6), v_shuffle32x4(v17, v17, 2, 2, 6, 6)), v10))) ^ v15) & *(uint128_u *)&g_1424ff6d0) ^ v15;
        }
        v18 = this->f0x11c_32;
        v19 = this->f0x120_32;
        v20 = v_fmul32x4(v14, *(uint128_u *)&g_1424ff740);
        *(uint32_u *)&local_108[12] = 0x3f800000;
        v21 = insert128(*(uint128_u *)local_108, v18, 0, 32);
        v22 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), v19, 0, 32);
        v23 = insert128(v_shuffle32x4(v22, v22, 2, 1, 4, 7), this->f0x124_32, 0, 32);
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        *(uint128_u *)local_108 = v24;
        v25 = v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v24 & *(uint128_u *)&g_1424ff6d0);
        v26 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 3, 2, 5, 4), v_shuffle32x4(v14, v14, 0, 0, 4, 4)), v8), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v25)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 2, 3, 4, 5), v_shuffle32x4(v14, v14, 1, 1, 5, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_shuffle32x4(v14, v14, 2, 2, 6, 6)), v10));
        v27 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v_shuffle32x4(v20, v20, 3, 2, 5, 4)), v8), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v20)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 2, 3, 4, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v20, v20, 1, 0, 7, 6)), v10)), v13);
        v28 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 5, 5));
        v29 = v28 * a4->f0xe8_f32;
        v30 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 2, 2, 6, 6));
        local_f8 = as_u32(v28 * a4->f0xe0_f32 + as_f32((uint32_t)v27) * a4->f0xd0_f32 + v30 * a4->f0xf0_f32 + a4->f0x100_f32);
        *(float_u *)local_e8 = v29 + as_f32((uint32_t)v27) * a4->f0xd8_f32 + v30 * a4->f0xf8_f32 + a4->f0x108_f32;
        v31 = as_f32((uint32_t)v27);
        v32 = 0;
    } else {
        v33 = sub_1408d6e20(a4, local_e8, v1, this->f0x10c_8, this->f0x114_64);
        v3 = *(uint128_u *)&g_1424fa200;
        v4 = *(uint128_u *)&g_1424fa1f0;
        v34 = *(uint128_u *)&g_1424ff6c0;
        v6 = *(uint128_u *)(v33 + 16);
        v7 = *(uint128_u *)v33;
        v8 = *(uint128_u *)&g_1424ff730;
        v9 = *(uint128_u *)&g_1424ff720;
        v10 = *(uint128_u *)&g_1424ff710;
        v35 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
        v36 = v_fcmp_olt32x4(0, v35 & *(uint128_u *)&g_1424ff750);
        if ((((uint8_t)((int128_t)v36 < 0) << 3) | (((uint8_t)((v36 >> 95) & 1) << 2) | (((uint8_t)((v36 >> 63) & 1) << 1) | ((v36 >> 31) & 1)))) == 0) {
            v37 = v4;
            v38 = v3;
        } else {
            v39 = v_fdiv32x4(v34, v35);
            v37 = v_fmul32x4(v7, *(uint128_u *)&g_1424ff740);
            v40 = v_fmul32x4(v6 & *(uint128_u *)&g_1424ff6d0, v39);
            v41 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 3, 2, 5, 4), v_shuffle32x4(v37, v37, 0, 0, 4, 4)), v8), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v40)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 2, 3, 4, 5), v_shuffle32x4(v37, v37, 1, 1, 5, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_shuffle32x4(v37, v37, 2, 2, 6, 6)), v10));
            v38 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_shuffle32x4(v41, v41, 0, 0, 4, 4)), v8), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 2, 3, 4, 5), v_shuffle32x4(v41, v41, 1, 1, 5, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 7, 6), v_shuffle32x4(v41, v41, 2, 2, 6, 6)), v10))) ^ v39) & *(uint128_u *)&g_1424ff6d0) ^ v39;
        }
        v42 = this->f0x100_32;
        v43 = v_fmul32x4(v37, *(uint128_u *)&g_1424ff740);
        *(uint32_u *)&local_108[12] = 0x3f800000;
        v44 = insert128(*(uint128_u *)local_108, v42, 0, 32);
        v45 = insert128(v_shuffle32x4(v44, v44, 1, 0, 6, 7), this->f0x104_32, 0, 32);
        v46 = insert128(v_shuffle32x4(v45, v45, 2, 1, 4, 7), this->f0x108_32, 0, 32);
        v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        *(uint128_u *)local_108 = v47;
        v48 = v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v47 & *(uint128_u *)&g_1424ff6d0);
        v49 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v_shuffle32x4(v48, v48, 3, 2, 5, 4)), v8), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v48)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v48, v48, 2, 3, 4, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v48, v48, 1, 0, 7, 6)), v10));
        v50 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 4, 4), v_shuffle32x4(v43, v43, 3, 2, 5, 4)), v8), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v43)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v43, v43, 2, 3, 4, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v43, v43, 1, 0, 7, 6)), v10)), v38);
        v51 = v_shuffle32x4(v50, v50, 1, 1, 5, 5);
        v30 = as_f32((uint32_t)v_shuffle32x4(v50, v50, 2, 2, 6, 6));
        local_f8 = as_u32(as_f32((uint32_t)v51) * a4->f0xe0_f32 + as_f32((uint32_t)v50) * a4->f0xd0_f32 + v30 * a4->f0xf0_f32 + a4->f0x100_f32);
        *(uint128_u *)local_e8 = insert128(v51, as_u32(as_f32((uint32_t)v51) * a4->f0xe8_f32 + as_f32((uint32_t)v50) * a4->f0xd8_f32 + v30 * a4->f0xf8_f32 + a4->f0x108_f32), 0, 32);
        v31 = as_f32((uint32_t)v50);
        v28 = as_f32((uint32_t)v51);
        v32 = 0;
    }
    v52 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    v53 = v_fcmp_olt32x4(0, v52 & *(uint128_u *)&g_1424ff750);
    local_f4 = as_u32(v28 * a4->f0xe4_f32 + v31 * a4->f0xd4_f32 + v30 * a4->f0xf4_f32 + a4->f0x104_f32);
    if ((((uint8_t)((int128_t)v53 < 0) << 3) | (((uint8_t)((v53 >> 95) & 1) << 2) | (((uint8_t)((v53 >> 63) & 1) << 1) | ((v53 >> 31) & 1)))) != 0) {
        v4 = v_fmul32x4(v7, *(uint128_u *)&g_1424ff740);
        v54 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v52);
        v55 = v_fmul32x4(v6 & *(uint128_u *)&g_1424ff6d0, v54);
        v56 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_shuffle32x4(v4, v4, 0, 0, 4, 4)), v8), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v55)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 2, 3, 4, 5), v_shuffle32x4(v4, v4, 1, 1, 5, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_shuffle32x4(v4, v4, 2, 2, 6, 6)), v10));
        v3 = ((v_fsub32x4(v32, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 4, 4), v_shuffle32x4(v7, v7, 3, 2, 5, 4)), v8), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v7, v7, 2, 3, 4, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v7, v7, 1, 0, 7, 6)), v10))) ^ v54) & *(uint128_u *)&g_1424ff6d0) ^ v54;
    }
    v57 = *(uint128_u *)((void *)a4 + 1888);
    v58 = *(uint128_u *)((void *)a4 + 1904);
    v59 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
    v60 = v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff6d0, v3);
    *(uint32_u *)&local_108[12] = 0x3f800000;
    v61 = v_fmul32x4(v57, *(uint128_u *)&g_1424ff740);
    v62 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
    v63 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
    v64 = v_shuffle32x4(v57, v57, 0, 0, 4, 4);
    v65 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 3, 2, 5, 4), v64), v8), v_fmul32x4(v63, v60)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 2, 3, 4, 5), v62), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 1, 0, 7, 6), v59), v10));
    v66 = v_fmul32x4(v58, v3);
    v67 = insert128(*(uint128_u *)local_108, local_f8, 0, 32);
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 3, 2, 5, 4), v64), v8), v_fmul32x4(v63, v4)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 2, 3, 4, 5), v62), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 0, 7, 6), v59), v10));
    v68 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_shuffle32x4(v65, v65, 0, 0, 4, 4)), v8), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v61)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 3, 4, 5), v_shuffle32x4(v65, v65, 1, 1, 5, 5)), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_shuffle32x4(v65, v65, 2, 2, 6, 6)), v10)), v58) ^ v66) & *(uint128_u *)&g_1424ff6d0) ^ v66;
    v69 = a2 + 16;
    *(uint128_u *)v69 = v68;
    v70 = insert128(v_shuffle32x4(v67, v67, 1, 0, 6, 7), local_f4, 0, 32);
    v71 = insert128(v_shuffle32x4(v70, v70, 2, 1, 4, 7), (uint32_t)*(uint128_u *)local_e8, 0, 32);
    *(uint128_u *)v69 = ((v68 ^ v_shuffle32x4(v71, v71, 1, 2, 4, 7)) & *(uint128_u *)&g_1424ff6d0) ^ v68;
    return a2;
}
