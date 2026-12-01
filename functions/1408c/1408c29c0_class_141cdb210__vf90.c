/* class_141cdb210::vf90 @ 0x1408c29c0
 * name: class_141cdb210::vf90 (vtable); C name class_141cdb210__vf90
 * 2455 bytes, 21 blocks, 546 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c2a4b sub_1408d6e20
 *   0x1408c330b __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 *   0x1424ff750 g_1424ff750 read 16
 * class: class_141cdb210 (slot 90, overrides class_141cdaf18::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141cdb210 vtable_141cdb210 [code]
 * interface:
 *   signature: i64@rax class_141cdb210__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdb210; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_32, f0x108_32, f0x10c_8, f0x110_64 */

struct s_1408c29c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c29c0_3) == 252, "");

// 0x1408c29c0 class_141cdb210__vf90 (2455 bytes)
// likely: the result (heuristic)
void *class_141cdb210__vf90(struct class_141cdb210 *this, void *a2, uint64_t a3, struct s_1408c29c0_3 *a4, uint32_t a5)
{
    float v1, v2, v3, v11, v12, v13, v14, v15, v16, v17, v25, v26, v27, v28;
    void *v4, *v5, *v6, *v59;
    uint32_t v7, v8, v9, v10, v69, v70;
    bool v18, v41;
    uint64_t v19, v20, v21, v22, v23, v24;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90;
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    sub_1408d6e20(a4, &local_f8, a5, this->f0x10c_8, this->f0x110_64);
    v1 = a4->f0xd0_f32;
    v2 = a4->f0xd4_f32;
    v3 = a4->f0xd8_f32;
    if (!(0.0001f > as_f32(as_u32(v1) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v2) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v3) & 0x7fffffff))) {
        v4 = (void *)a4 + 228;
        v5 = (void *)a4 + 224;
        v6 = (void *)a4 + 232;
    } else {
        v7 = a4->f0xe4_32;
        v8 = a4->f0xe8_32;
        if (!(0.0001f > as_f32(a4->f0xe0_32 & 0x7fffffff)) || !(0.0001f > as_f32(v7 & 0x7fffffff)) || !(0.0001f > as_f32(v8 & 0x7fffffff))) {
            v4 = (void *)a4 + 228;
            v5 = (void *)a4 + 224;
            v6 = (void *)a4 + 232;
        } else {
            v9 = a4->f0xf4_32;
            v10 = a4->f0xf8_32;
            if (0.0001f > as_f32(a4->f0xf0_32 & 0x7fffffff) && 0.0001f > as_f32(v9 & 0x7fffffff) && 0.0001f > as_f32(v10 & 0x7fffffff)) {
                v11 = *(float_u *)&g_1422b4be0;
                v12 = *(float_u *)&g_1422b4bec;
                v13 = *(float_u *)&g_1422b4be4;
                v14 = *(float_u *)&g_1422b4be8;
                goto L_b14;
            }
            v4 = (void *)a4 + 228;
            v5 = (void *)a4 + 224;
            v6 = (void *)a4 + 232;
        }
    }
    v15 = *(float_u *)v4;
    v16 = a4->f0xf8_f32;
    v17 = v15 + v1 + v16;
    if (!(v17 > 0.0f)) {
        v18 = v15 > v1;
        v19 = v16 > *(float_u *)((void *)a4 + (uint64_t)v18 * 20 + 208) ? 2 : (uint32_t)v18;
        v20 = v19 << 2;
        v21 = *(int32_u *)(g_141b62688 + v20);
        v22 = v21 << 2;
        v23 = *(int32_u *)(g_141b62688 + v22);
        v24 = v23 << 2;
        v25 = 1.0f / f32_sqrt(*(float_u *)((void *)a4 + v19 * 20 + 208) - *(float_u *)((void *)a4 + v21 * 20 + 208) - *(float_u *)((void *)a4 + v23 * 20 + 208) + 1.0f);
        v26 = v25 * 0.5f;
        *(float_u *)(local_178 + v20 + 160) = 0.5f / v25;
        *(float_u *)&local_d8[12] = (*(float_u *)((void *)a4 + ((v23 + v22) << 2) + 208) - *(float_u *)((void *)a4 + ((v21 + v24) << 2) + 208)) * v26;
        *(float_u *)(local_178 + v22 + 160) = (*(float_u *)((void *)a4 + ((v21 + v20) << 2) + 208) + *(float_u *)((void *)a4 + ((v19 + v22) << 2) + 208)) * v26;
        *(float_u *)(local_178 + v24 + 160) = (*(float_u *)((void *)a4 + ((v23 + v20) << 2) + 208) + *(float_u *)((void *)a4 + ((v19 + v24) << 2) + 208)) * v26;
        v11 = *(float_u *)local_d8;
        v12 = *(float_u *)&local_d8[12];
        v13 = *(float_u *)&local_d8[4];
        v14 = *(float_u *)&local_d8[8];
    } else {
        v27 = 1.0f / f32_sqrt(v17 + 1.0f);
        v28 = v27 * 0.5f;
        v11 = (*(float_u *)v6 - a4->f0xf4_f32) * v28;
        v12 = 0.5f / v27;
        v13 = (a4->f0xf0_f32 - v3) * v28;
        v14 = (v2 - *(float_u *)v5) * v28;
    }
L_b14:
    v29 = local_e8;
    v30 = *(uint128_u *)((void *)a4 + 256);
    v31 = *(uint128_u *)&g_1424ff6d0;
    v32 = local_f8;
    v33 = *(uint128_u *)&g_1424ff730;
    v34 = *(uint128_u *)&g_1424ff720;
    v35 = *(uint128_u *)&g_1424ff710;
    *(float_u *)local_138 = v11;
    v36 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
    *(float_u *)&local_138[12] = v12;
    v37 = *(uint128_u *)&g_1424ff6c0;
    v38 = v_fcmp_olt32x4(0, v36 & *(uint128_u *)&g_1424ff750);
    v39 = *(uint128_u *)&g_1424ff740;
    *(float_u *)&local_138[4] = v13;
    v40 = ((v30 ^ v37) & v31) ^ v37;
    *(float_u *)&local_138[8] = v14;
    v41 = (((uint8_t)((int128_t)v38 < 0) << 3) | (((uint8_t)((v38 >> 95) & 1) << 2) | (((uint8_t)((v38 >> 63) & 1) << 1) | ((v38 >> 31) & 1)))) == 0;
    if (v41) {
        v42 = *(uint128_u *)&g_1424fa200;
        v43 = *(uint128_u *)&g_1424fa1f0;
    } else {
        v44 = v_fdiv32x4(v37, v36);
        v43 = v_fmul32x4(v32, v39);
        v45 = v_fmul32x4(v29 & v31, v44);
        v46 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 3, 2, 5, 4), v_shuffle32x4(v43, v43, 0, 0, 4, 4)), v33), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v45)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 2, 3, 4, 5), v_shuffle32x4(v43, v43, 1, 1, 5, 5)), v34)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 1, 0, 7, 6), v_shuffle32x4(v43, v43, 2, 2, 6, 6)), v35));
        v39 = *(uint128_u *)&g_1424ff740;
        v42 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), v_shuffle32x4(v32, v32, 3, 2, 5, 4)), v33), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v32)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v32, v32, 2, 3, 4, 5)), v34)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v32, v32, 1, 0, 7, 6)), v35))) ^ v44) & v31) ^ v44;
    }
    v47 = *(uint128_u *)local_138;
    v48 = v_fmul32x4(v47, v39);
    v49 = v_shuffle32x4(v40, v40, 3, 3, 7, 7);
    *(uint128_u *)local_138 = v49;
    v50 = v_shuffle32x4(v47, v47, 0, 0, 4, 4);
    v51 = v_fmul32x4(v49 & v31, v42);
    local_148 = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
    local_118 = v50;
    v52 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
    v53 = v_fmul32x4(v_shuffle32x4(v51, v51, 2, 3, 4, 5), local_148);
    local_f8 = v52;
    v54 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
    local_108 = v54;
    v55 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 3, 2, 5, 4), v50), v33), v_fmul32x4(v54, v51)), v_fmul32x4(v53, *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 0, 7, 6), v52), *(uint128_u *)&g_1424ff710));
    v56 = v_fmul32x4(v40, v42);
    v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 4, 4), v_shuffle32x4(v48, v48, 3, 2, 5, 4)), v33), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v48)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_shuffle32x4(v48, v48, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v48, v48, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710)), v40) ^ v56;
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 3, 2, 5, 4), local_118), v33), v_fmul32x4(local_108, v43)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 2, 3, 4, 5), local_148), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 1, 0, 7, 6), local_f8), *(uint128_u *)&g_1424ff710));
    v58 = (v57 & *(uint128_u *)&g_1424ff6d0) ^ v56;
    v59 = a2 + 16;
    *(uint128_u *)v59 = v58;
    v60 = *(uint128_u *)&g_1424ff730;
    v61 = *(uint128_u *)&g_1424ff710;
    v62 = *(uint128_u *)&g_1424ff720;
    if (v41) {
        v63 = *(uint128_u *)&g_1424fa200;
        v64 = *(uint128_u *)&g_1424fa1f0;
        v65 = *(uint128_u *)&g_1424ff6d0;
    } else {
        v64 = v_fmul32x4(v32, *(uint128_u *)&g_1424ff740);
        v66 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v36);
        v65 = *(uint128_u *)&g_1424ff6d0;
        v67 = v_fmul32x4(v29 & v65, v66);
        v68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v67, v67, 3, 2, 5, 4), v_shuffle32x4(v64, v64, 0, 0, 4, 4)), v60), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v67)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v67, v67, 2, 3, 4, 5), v_shuffle32x4(v64, v64, 1, 1, 5, 5)), v62)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v67, v67, 1, 0, 7, 6), v_shuffle32x4(v64, v64, 2, 2, 6, 6)), v61));
        v63 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 4, 4), v_shuffle32x4(v32, v32, 3, 2, 5, 4)), v60), v_fmul32x4(v_shuffle32x4(v68, v68, 3, 3, 7, 7), v32)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_shuffle32x4(v32, v32, 2, 3, 4, 5)), v62)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_shuffle32x4(v32, v32, 1, 0, 7, 6)), v61))) ^ v66) & v65) ^ v66;
    }
    v69 = this->f0x100_32;
    v70 = this->f0x104_32;
    v71 = v_fmul32x4(v64, *(uint128_u *)&g_1424ff740);
    *(uint32_u *)&local_d8[12] = 0x3f800000;
    v72 = insert128(*(uint128_u *)local_d8, v69, 0, 32);
    v73 = v_fmul32x4(v47, *(uint128_u *)&g_1424ff740);
    v74 = insert128(v_shuffle32x4(v72, v72, 1, 0, 6, 7), v70, 0, 32);
    v75 = insert128(v_shuffle32x4(v74, v74, 2, 1, 4, 7), this->f0x108_32, 0, 32);
    v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    *(uint128_u *)local_d8 = v76;
    v77 = v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v76 & v65);
    *(uint32_u *)&local_d8[12] = 0x3f800000;
    v78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_shuffle32x4(v64, v64, 0, 0, 4, 4)), v60), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v77)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 2, 3, 4, 5), v_shuffle32x4(v64, v64, 1, 1, 5, 5)), v62)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 1, 0, 7, 6), v_shuffle32x4(v64, v64, 2, 2, 6, 6)), v61));
    v79 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 4, 4), v_shuffle32x4(v71, v71, 3, 2, 5, 4)), v60), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v71)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_shuffle32x4(v71, v71, 2, 3, 4, 5)), v62)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v71, v71, 1, 0, 7, 6)), v61)), v63);
    v80 = insert128(*(uint128_u *)local_d8, (uint32_t)v79, 0, 32);
    v81 = insert128(v_shuffle32x4(v80, v80, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v79, v79, 1, 1, 5, 5), 0, 32);
    v82 = insert128(v_shuffle32x4(v81, v81, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v79, v79, 2, 2, 6, 6), 0, 32);
    v83 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    *(uint128_u *)local_d8 = v83;
    v84 = v_fmul32x4(v83 & v65, *(uint128_u *)local_138);
    v85 = v_fmul32x4(v_shuffle32x4(v84, v84, 3, 2, 5, 4), local_118);
    *(uint32_u *)&local_d8[12] = 0x3f800000;
    v86 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v85, v60), v_fmul32x4(v84, local_108)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 2, 3, 4, 5), local_148), v62)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 1, 0, 7, 6), local_f8), v61));
    v87 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 4, 4), v_shuffle32x4(v73, v73, 3, 2, 5, 4)), v60), v_fmul32x4(v_shuffle32x4(v86, v86, 3, 3, 7, 7), v73)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_shuffle32x4(v73, v73, 2, 3, 4, 5)), v62)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_shuffle32x4(v73, v73, 1, 0, 7, 6)), v61)), v40);
    v88 = insert128(*(uint128_u *)local_d8, (uint32_t)v87, 0, 32);
    v89 = insert128(v_shuffle32x4(v88, v88, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v87, v87, 1, 1, 5, 5), 0, 32);
    v90 = insert128(v_shuffle32x4(v89, v89, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v87, v87, 2, 2, 6, 6), 0, 32);
    *(uint128_u *)v59 = ((v_shuffle32x4(v90, v90, 1, 2, 4, 7) ^ v58) & v65) ^ v58;
    return a2;
}
