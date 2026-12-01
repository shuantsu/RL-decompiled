/* class_141cdbaf8::vf92 @ 0x1408ba630
 * name: class_141cdbaf8::vf92 (vtable); C name class_141cdbaf8__vf92
 * 1880 bytes, 7 blocks, 437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ba6b7 sub_1408d6e20
 *   0x1408ba9f4 sub_1408427f0
 *   0x1408baa17 sub_1408d6e20
 *   0x1408bad35 sub_1408427f0
 *   0x1408bad41 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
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
 * class: class_141cdbaf8 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 *   slot 92 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 * interface:
 *   signature: void class_141cdbaf8__vf92(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdbaf8; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_32, f0x108_32, f0x10c_8, f0x10d_8, f0x114_64, f0x11c_32, f0x120_32, f0x124_32, f0x128_64 */

struct s_1408ba630_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408ba630_3) == 268, "");

// 0x1408ba630 class_141cdbaf8__vf92 (1880 bytes)
// likely: that there is no result (heuristic)
void class_141cdbaf8__vf92(struct class_141cdbaf8 *this, uint64_t a2, void *a3, struct s_1408ba630_3 *a4, uint32_t a5)
{
    int64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v23, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v55, v56, v57, v58, v59, v60, v61, v70, v71, v72;
    uint32_t v15, v52, v53, v54;
    float v24, v25, v26, v27, v28, v29, v30, v31, v32, v62, v63, v64, v65, v66, v67, v68, v69;
    uint64_t v37;
    uint8_t local_178;
    uint16_t local_177;
    uint8_t local_175;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a5;
    sub_1408d6e20(a4, &local_e8, v1, this->f0x10c_8, this->f0x114_64);
    v2 = local_d8;
    v3 = *(uint128_u *)&g_1424ff6d0;
    v4 = *(uint128_u *)&g_1424ff730;
    v5 = *(uint128_u *)&g_1424ff720;
    v6 = *(uint128_u *)&g_1424ff710;
    v7 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v8 = v_fcmp_olt32x4(0, v7 & *(uint128_u *)&g_1424ff750);
    if ((((uint8_t)((int128_t)v8 < 0) << 3) | (((uint8_t)((v8 >> 95) & 1) << 2) | (((uint8_t)((v8 >> 63) & 1) << 1) | ((v8 >> 31) & 1)))) == 0) {
        v9 = *(uint128_u *)&g_1424fa1f0;
        v10 = *(uint128_u *)&g_1424fa200;
    } else {
        v11 = local_e8;
        v9 = v_fmul32x4(v11, *(uint128_u *)&g_1424ff740);
        v12 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v7);
        v13 = v_fmul32x4(v2 & v3, v12);
        v14 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_shuffle32x4(v9, v9, 0, 0, 4, 4)), v4), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v13)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 2, 3, 4, 5), v_shuffle32x4(v9, v9, 1, 1, 5, 5)), v5)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_shuffle32x4(v9, v9, 2, 2, 6, 6)), v6));
        v10 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 3, 2, 5, 4), v_shuffle32x4(v14, v14, 0, 0, 4, 4)), v4), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v11)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 3, 4, 5), v_shuffle32x4(v14, v14, 1, 1, 5, 5)), v5)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_shuffle32x4(v14, v14, 2, 2, 6, 6)), v6))) ^ v12) & v3) ^ v12;
    }
    v15 = this->f0x100_32;
    v16 = v_fmul32x4(v9, *(uint128_u *)&g_1424ff740);
    *(uint32_u *)&local_128[12] = 0x3f800000;
    v17 = insert128(*(uint128_u *)local_128, v15, 0, 32);
    v18 = insert128(v_shuffle32x4(v17, v17, 1, 0, 6, 7), this->f0x104_32, 0, 32);
    v19 = insert128(v_shuffle32x4(v18, v18, 2, 1, 4, 7), this->f0x108_32, 0, 32);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    *(uint128_u *)local_128 = v20;
    v21 = v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v20 & v3);
    v22 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 3, 2, 5, 4), v_shuffle32x4(v9, v9, 0, 0, 4, 4)), v4), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v21)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 2, 3, 4, 5), v_shuffle32x4(v9, v9, 1, 1, 5, 5)), v5)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 7, 6), v_shuffle32x4(v9, v9, 2, 2, 6, 6)), v6));
    v23 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 4, 4), v_shuffle32x4(v16, v16, 3, 2, 5, 4)), v4), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v16)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 2, 3, 4, 5)), v5)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v16, v16, 1, 0, 7, 6)), v6)), v10);
    v24 = as_f32((uint32_t)v23) * a4->f0xd4_f32;
    v25 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 5, 5));
    v26 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 2, 2, 6, 6));
    v27 = as_f32((uint32_t)v23) * a4->f0xd0_f32 + v25 * a4->f0xe0_f32 + v26 * a4->f0xf0_f32 + a4->f0x100_f32;
    v28 = v25 * a4->f0xe4_f32;
    *(uint32_u *)&local_f8[12] = 0x3f800000;
    v29 = as_f32((uint32_t)v23) * a4->f0xd8_f32;
    local_177 = 0x8080;
    v30 = v26 * a4->f0xf8_f32;
    local_178 = 255;
    v31 = v25 * a4->f0xe8_f32;
    local_175 = 255;
    v32 = v26 * a4->f0xf4_f32;
    local_148 = u128(0x3f800000, 0x0);
    v33 = insert128(*(uint128_u *)local_f8, as_u32(v27), 0, 32);
    local_168 = 0x3f800000;
    local_158 = 0x3f80000000000000;
    v34 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), as_u32(v24 + v28 + v32 + a4->f0x104_f32), 0, 32);
    v35 = insert128(v_shuffle32x4(v34, v34, 2, 1, 4, 7), as_u32(v29 + v31 + v30 + a4->f0x108_f32), 0, 32);
    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    *(uint128_u *)local_f8 = v36;
    local_138 = v36;
    sub_1408427f0(a3, &local_168, 3.0f, &local_178, 2);
    v37 = sub_1408d6e20(a4, local_128, v1, this->f0x10d_8, this->f0x128_64);
    v38 = *(uint128_u *)&g_1424ff740;
    v39 = *(uint128_u *)&g_1424ff6d0;
    v40 = *(uint128_u *)&g_1424ff730;
    v41 = *(uint128_u *)v37;
    v42 = *(uint128_u *)&g_1424ff720;
    v43 = *(uint128_u *)&g_1424ff710;
    local_e8 = v41;
    v44 = *(uint128_u *)(v37 + 16);
    local_d8 = v44;
    v45 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
    v46 = v_fcmp_olt32x4(0, v45 & *(uint128_u *)&g_1424ff750);
    if ((((uint8_t)((int128_t)v46 < 0) << 3) | (((uint8_t)((v46 >> 95) & 1) << 2) | (((uint8_t)((v46 >> 63) & 1) << 1) | ((v46 >> 31) & 1)))) == 0) {
        v47 = *(uint128_u *)&g_1424fa1f0;
        v48 = *(uint128_u *)&g_1424fa200;
    } else {
        v49 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v45);
        v50 = v_fmul32x4(v44 & v39, v49);
        v47 = v_fmul32x4(v41, v38);
        v51 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_shuffle32x4(v47, v47, 0, 0, 4, 4)), v40), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v50)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 2, 3, 4, 5), v_shuffle32x4(v47, v47, 1, 1, 5, 5)), v42)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 0, 7, 6), v_shuffle32x4(v47, v47, 2, 2, 6, 6)), v43));
        v48 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 4, 4), v_shuffle32x4(v41, v41, 3, 2, 5, 4)), v40), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v41)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v41, v41, 2, 3, 4, 5)), v42)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v41, v41, 1, 0, 7, 6)), v43))) ^ v49) & v39) ^ v49;
    }
    v52 = this->f0x11c_32;
    v53 = this->f0x120_32;
    v54 = this->f0x124_32;
    v55 = v_fmul32x4(v47, v38);
    *(uint32_u *)&local_128[12] = 0x3f800000;
    v56 = insert128(*(uint128_u *)local_128, v52, 0, 32);
    v57 = insert128(v_shuffle32x4(v56, v56, 1, 0, 6, 7), v53, 0, 32);
    v58 = insert128(v_shuffle32x4(v57, v57, 2, 1, 4, 7), v54, 0, 32);
    v59 = v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v58, v58, 1, 2, 4, 7) & v39);
    v60 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 4, 4), v_shuffle32x4(v59, v59, 3, 2, 5, 4)), v40), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v59, v59, 2, 3, 4, 5)), v42)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v59, v59, 1, 0, 7, 6)), v43));
    v61 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 4, 4), v_shuffle32x4(v55, v55, 3, 2, 5, 4)), v40), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v55)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v55, v55, 2, 3, 4, 5)), v42)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v55, v55, 1, 0, 7, 6)), v43)), v48);
    v62 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 5, 5));
    v63 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 2, 2, 6, 6));
    v64 = as_f32((uint32_t)v61) * a4->f0xd0_f32 + v62 * a4->f0xe0_f32 + v63 * a4->f0xf0_f32 + a4->f0x100_f32;
    v65 = v62 * a4->f0xe4_f32 + as_f32((uint32_t)v61) * a4->f0xd4_f32;
    v66 = v62 * a4->f0xe8_f32;
    *(uint32_u *)&local_f8[12] = 0x3f800000;
    v67 = v63 * a4->f0xf8_f32;
    local_177 = 0xff80;
    v68 = as_f32((uint32_t)v61) * a4->f0xd8_f32;
    local_178 = 128;
    v69 = v63 * a4->f0xf4_f32;
    local_175 = 255;
    local_148 = u128(0x3f800000, 0x0);
    v70 = insert128(*(uint128_u *)local_f8, as_u32(v64), 0, 32);
    local_168 = 0x3f800000;
    local_158 = 0x3f80000000000000;
    v71 = insert128(v_shuffle32x4(v70, v70, 1, 0, 6, 7), as_u32(v65 + v69 + a4->f0x104_f32), 0, 32);
    v72 = insert128(v_shuffle32x4(v71, v71, 2, 1, 4, 7), as_u32(v66 + v68 + v67 + a4->f0x108_f32), 0, 32);
    local_138 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    sub_1408427f0(a3, &local_168, 3.0f, &local_178, 2);
    return;
}
