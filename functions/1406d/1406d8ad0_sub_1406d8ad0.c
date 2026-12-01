/* sub_1406d8ad0 @ 0x1406d8ad0
 * 1819 bytes, 21 blocks, 441 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d8f47 sub_1406d8ad0
 *   0x1406d8f8b sub_1406d8ad0
 *   0x1406d90b9 sub_140635e40
 *   0x1406d90f8 (indirect)
 *   0x1406d918e sub_1406de170
 *   0x1406d91d4 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x1424fd6b0 g_1424fd6b0 read 16
 *   0x1424fda10 g_1424fda10 read 16
 *   0x1424fda20 g_1424fda20 read 16
 *   0x1424fda30 g_1424fda30 read 16
 *   0x1424fda40 g_1424fda40 read 16
 *   0x1424fda90 g_1424fda90 read|addr|indexed 16
 * interface:
 *   signature: i64@rax sub_1406d8ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d8ad0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406d8ad0_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1406d8ad0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1406d8ad0_33 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[52];
    uint64_t f0x8c_64;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8ad0_2) == 184, "");

struct s_1406d8ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8ad0_1) == 44, "");

struct s_1406d8ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8ad0_32) == 12, "");

struct s_1406d8ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8ad0_33) == 64, "");

struct s_1406d8ad0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406d8ad0_35 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1406d8ad0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8ad0_34) == 32, "");

struct s_1406d8ad0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[776];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8ad0_35) == 796, "");

struct s_1406d8ad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8ad0_36) == 68, "");

// 0x1406d8ad0 sub_1406d8ad0 (1819 bytes)
// likely: the result (heuristic)
uint64_t sub_1406d8ad0(uint64_t a1, struct s_1406d8ad0_1 *a2, struct s_1406d8ad0_2 *a3)
{
    struct s_1406d8ad0_32 *v1;
    int32_t v2, v3, v4, v6, v10, v16, v38, v88, v94, v95, v96;
    uint32_t v5, v7, v8, v18, v20, v22, v23, v33, v66, v83, v91, v92, v93;
    uint64_t v9, v25, v29, v37, v39, v40, v53, v84, v85, v86, v87;
    struct s_1406d8ad0_34 *v11, *v26, *v34;
    void *v12, *v21, *v89, *v90;
    uint16_t v13;
    int64_t v14, v15, v27, v30, v31;
    struct s_1406d8ad0_35 *v17, *v28;
    struct s_1406d8ad0_36 *v19;
    float v24, v32, v35, v36;
    uint128_t v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59,
        v60, v61, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81,
        v82;
    struct s_1406d8ad0_33 *v62;
    bool v80;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    v1 = (struct s_1406d8ad0_32 *)a3->f0x10_64;
    v2 = a2->f0x20_32;
    local_130 = (uint64_t)a2;
    v3 = v1->f0x8_32 - 1;
    if (v2 >= v3) {
        v4 = a2->f0x24_32;
        v5 = a3->f0x28_32 & 0x200;
        v6 = a2->f0x28_32 + v4;
        local_154 = v5;
        if (v4 >= v6) {
            v7 = 0;
            return v7;
        }
        v7 = 0;
        v8 = v5;
        v9 = (int64_t)v4 << 3;
        v10 = v4;
        do {
            if (v7 != 0 && v8 != 0) break;
            v11 = (struct s_1406d8ad0_34 *)a3->f0x0_64;
            v12 = (void *)(*(uint64_u *)a3->f0x18_64 + v9);
            v13 = *(uint16_u *)(v12 + 6);
            v14 = (int32_t)v11->f0x10_32;
            v15 = v13 / v14;
            if ((int32_t)v15 != v15) __trap("de");
            v16 = v13 % v14;
            if (v16 < 0) goto continue_b17;
            v17 = (struct s_1406d8ad0_35 *)v11->f0x0_64;
            if (v16 >= (int32_t)v17->f0x318_32 || *(uint8_t *)(v16 + v17->f0x310_64) == 0) goto continue_b17;
            v18 = *(uint16_u *)(v12 + 2);
            local_158 = 0x3f800000;
            local_150 = 0;
            local_148 = 0;
            v19 = (struct s_1406d8ad0_36 *)v11->f0x18_64;
            v20 = v19->f0x40_32;
            v21 = (void *)v19->f0x38_64;
            v22 = (uint32_t)sub_140635e40(v21 + v20 * *(uint16_u *)v12, v21 + v18 * v20, v21 + *(uint16_u *)(v12 + 4) * v20, (void *)a3 + 64, (void *)a3 + 76, a3->f0xb0_64, (void *)a3 + 196, (void *)a3 + 208, (void *)a3 + 220, &local_158, &local_150);
            if (v22 == 0) {
                v23 = v22;
            } else {
                v24 = as_f32(local_158);
                v25 = a3->f0x20_64 + 40;
                if (!(*(float_u *)v25 > v24)) {
                    v23 = 0;
                } else {
                    *(float_u *)v25 = v24;
                    v26 = (struct s_1406d8ad0_34 *)a3->f0x0_64;
                    v27 = v13 / (int64_t)(int32_t)v26->f0x10_32;
                    if ((int32_t)v27 != v27) __trap("de");
                    v28 = (struct s_1406d8ad0_35 *)v26->f0x0_64;
                    v29 = VCALL(v28, 168)(v28, (uint32_t)v27, v26) /* likely */;
                    *(uint64_u *)(a3->f0x20_64 + 48) = v29;
                    v30 = *(int32_u *)(a3->f0x0_64 + 16);
                    v31 = v13 / v30;
                    if ((int32_t)v31 != v31) __trap("de");
                    *(uint32_u *)(a3->f0x20_64 + 44) = v13 % v30;
                    v32 = as_f32(local_158);
                    v33 = local_148;
                    v34 = (struct s_1406d8ad0_34 *)a3->f0x0_64;
                    a3->f0x8c_64 = local_150;
                    a3->f0x94_32 = v33;
                    v35 = (a3->f0x54_f32 - a3->f0x48_f32) * v32 + a3->f0x48_f32;
                    local_140 = as_u32((a3->f0x4c_f32 - a3->f0x40_f32) * v32 + a3->f0x40_f32);
                    v36 = a3->f0x50_f32 - a3->f0x44_f32;
                    local_138 = as_u32(v35);
                    local_13c = as_u32(v36 * v32 + a3->f0x44_f32);
                    v37 = sub_1406de170(v34, &local_140, v12, v13);
                    *(uint64_u *)(a3->f0x20_64 + 56) = v37;
                    v23 = v22;
                }
            }
            a2 = (struct s_1406d8ad0_1 *)local_130;
            v7 = v7 | v23;
        continue_b17:
            v38 = v10 + 1;
            v8 = local_154;
            v9 = v9 + 8;
            v10 = v38;
        } while (v10 < (int32_t)(a2->f0x24_32 + a2->f0x28_32));
        v39 = v7;
    } else {
        v40 = a1 & 0xfffffffffffffffc;
        v41 = *(uint128_u *)a2;
        v42 = *(uint128_u *)((void *)a2 + 16);
        v43 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v40 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v44 = v_shuffle32x4(v41, v41, 3, 0, 4, 4);
        v45 = v_shuffle32x4(v43, v43, 1, 2, 7, 4);
        v46 = ((v_shuffle32x4(v42, v42, 3, 0, 5, 7) ^ v44) & *(uint128_u *)&g_1424fda10) ^ v44;
        v47 = v_fsub32x4(v41, v46);
        v48 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v40, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v49 = v_fsub32x4(v46, v41);
        v50 = v_shuffle32x4(v43, v43, 3, 3, 4, 7);
        v51 = v_shuffle32x4(v48, v48, 3, 0, 4, 4);
        v52 = ((v_shuffle32x4(v48, v48, 2, 3, 4, 4) ^ v50) & *(uint128_u *)&g_1424fda20) ^ v50;
        v53 = ((uint64_t)((uint32_t)(a1 >> 1) & 1) << 4) + (uint64_t)g_1424fda90;
        v54 = v_fsub32x4(((v52 ^ v48) & *(uint128_u *)v53) ^ v52, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v55 = v_fsub32x4(((((v_shuffle32x4(v43, v43, 3, 0, 5, 7) ^ v51) & *(uint128_u *)&g_1424fda10) ^ v51 ^ v45) & *(uint128_u *)v53) ^ v45, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v56 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v54, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v49), v41);
        v57 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v55, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v47), v46);
        v58 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v54, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v49), v41);
        v59 = *(uint128_u *)((void *)a3 + 112);
        v60 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v55, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v47), v46);
        v61 = *(uint128_u *)((void *)a3 + 128);
        v62 = (struct s_1406d8ad0_33 *)a3->f0x20_64;
        v63 = v_shuffle32x4(v57, v57, 3, 3, 7, 4);
        v64 = v_shuffle32x4(v60, v60, 3, 3, 7, 4);
        local_128 = ((v63 ^ v56) & *(uint128_u *)&g_1424fda40) ^ v63;
        local_f8 = ((v64 ^ v58) & *(uint128_u *)&g_1424fda40) ^ v64;
        local_118 = v_shuffle32x4(v57, v57, 1, 2, 7, 7);
        local_e8 = v_shuffle32x4(v60, v60, 1, 2, 7, 7);
        v65 = *(uint128_u *)&a3->f0x40_32;
        v66 = v62->f0x28_32;
        v67 = v_fmin_x86_32x4(((uint128_t)v66 << 96) | (((uint128_t)v66 << 64) | (((uint64_t)v66 << 32) | v66)), *(uint128_u *)&g_1424fd6b0);
        v68 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v61, v57), v65), v59);
        v69 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v56, v61), v65), v59);
        v70 = *(uint128_u *)&g_1424fda30;
        v71 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v58, v61), v65), v59);
        v72 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v61, v60), v65), v59);
        v73 = v_fmin_x86_32x4(v69, v68) & v70;
        v74 = ((v_fmax_x86_32x4(v69, v68) ^ v67) & v70) ^ v67;
        v75 = v_fmin_x86_32x4(v71, v72) & v70;
        v76 = ((v_fmax_x86_32x4(v71, v72) ^ v67) & v70) ^ v67;
        v77 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v73, v73, 1, 2, 7, 4), v_shuffle32x4(v73, v73, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v73, v73, 3, 0, 5, 6), v73));
        v78 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v75, v75, 1, 2, 7, 4), v_shuffle32x4(v75, v75, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v75, v75, 3, 0, 5, 6), v75));
        v79 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v76, v76, 1, 2, 7, 4), v_shuffle32x4(v76, v76, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v76, v76, 3, 0, 5, 6), v76)), v78);
        v80 = (((uint8_t)((int128_t)v79 < 0) << 3) | (((uint8_t)((v79 >> 95) & 1) << 2) | (((uint8_t)((v79 >> 63) & 1) << 1) | ((v79 >> 31) & 1)))) == 0;
        v81 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v74, v74, 1, 2, 7, 4), v_shuffle32x4(v74, v74, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v74, v74, 3, 0, 5, 6), v74)), v77);
        v82 = v_fcmp_olt32x4(v77, v78);
        v83 = (uint32_t)((((uint8_t)((int128_t)v81 < 0) << 3) | (((uint8_t)((v81 >> 95) & 1) << 2) | (((uint8_t)((v81 >> 63) & 1) << 1) | ((v81 >> 31) & 1)))) == 0) ^ 1;
        v84 = (int32_t)-(((((((uint8_t)((int128_t)v82 < 0) << 3) | (((uint8_t)((v82 >> 95) & 1) << 2) | (((uint8_t)((v82 >> 63) & 1) << 1) | ((v82 >> 31) & 1)))) == 0) & (uint32_t)v80) | v83) ^ 1);
        v85 = (uint64_t)v83 - 1;
        v86 = ((uint64_t)v80 ^ 1) - 1;
        v87 = ~v84;
        v88 = a2->f0x28_32;
        v89 = (void *)((v87 & v86 & (uint64_t)&local_f8) | (v85 & v84 & (uint64_t)&local_128));
        v90 = (void *)((v87 & v85 & (uint64_t)&local_128) | (v86 & v84 & (uint64_t)&local_f8));
        v91 = a2->f0x24_32;
        v92 = (v88 - (v88 >> 31)) >> 1;
        v93 = v88 - v92;
        local_d0 = v92;
        local_104 = v91;
        local_100 = v93;
        local_d4 = v91 + v93;
        v94 = ((uint64_t)(uint32_t)v2 << 1) + 1;
        v95 = v94 <= v3 ? v94 : v3;
        local_108 = v95;
        v96 = v95 + 1;
        local_d8 = v96 <= v3 ? v96 : v3;
        if (v89 == NULL) {
            v39 = 0;
        } else {
            v39 = sub_1406d8ad0(v1->f0x0_64 + (int64_t)*(int32_u *)(v89 + 32) * 6, v89, a3) /* likely */;
            if (((v90 != NULL) & (~(a3->f0x28_32 >> 9) | ((uint32_t)v39 == 0))) != 0) {
                v39 = (uint32_t)sub_1406d8ad0(*(uint64_u *)a3->f0x10_64 + (int64_t)*(int32_u *)(v90 + 32) * 6, v90, a3) /* likely */ | (uint32_t)v39;
            }
        }
    }
    return v39;
}
