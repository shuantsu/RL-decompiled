/* sub_14092fe10 @ 0x14092fe10
 * 1780 bytes, 17 blocks, 427 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093028e sub_14092fe10
 *   0x1409302d4 sub_14092fe10
 *   0x1409303da sub_140635e40
 *   0x140930414 (indirect)
 *   0x14093049f sub_140935050
 *   0x1409304ed __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x1424fda10 g_1424fda10 read 16
 *   0x1424fda20 g_1424fda20 read 16
 *   0x1424fda30 g_1424fda30 read 16
 *   0x1424fda40 g_1424fda40 read 16
 *   0x1424fda90 g_1424fda90 read|addr|indexed 16
 *   0x1424ffc40 g_1424ffc40 read 16
 * interface:
 *   signature: i64@rax sub_14092fe10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14092fe10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14092fe10_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14092fe10_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_14092fe10_33 * */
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
_Static_assert(sizeof(struct s_14092fe10_2) == 184, "");

struct s_14092fe10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092fe10_1) == 44, "");

struct s_14092fe10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092fe10_32) == 12, "");

struct s_14092fe10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092fe10_33) == 64, "");

struct s_14092fe10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14092fe10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092fe10_34) == 32, "");

struct s_14092fe10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092fe10_35) == 68, "");

struct s_14092fe10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092fe10_36) == 44, "");

// 0x14092fe10 sub_14092fe10 (1780 bytes)
// likely: the result (heuristic)
uint64_t sub_14092fe10(uint64_t a1, struct s_14092fe10_1 *a2, struct s_14092fe10_2 *a3)
{
    struct s_14092fe10_32 *v1;
    int32_t v2, v3, v4, v6, v10, v34, v84, v90, v91, v92;
    uint32_t v5, v7, v9, v13, v14, v17, v19, v20, v28, v62, v79, v87, v88, v89;
    uint64_t v8, v22, v23, v25, v32, v35, v36, v49, v80, v81, v82, v83;
    void *v11, *v12, *v16, *v18, *v24, *v85, *v86;
    struct s_14092fe10_35 *v15;
    float v21, v27, v30, v31;
    uint16_t v26;
    struct s_14092fe10_34 *v29;
    struct s_14092fe10_36 *v33;
    uint128_t v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55,
        v56, v57, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77,
        v78;
    struct s_14092fe10_33 *v58;
    bool v76;
    uint16_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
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

    v1 = (struct s_14092fe10_32 *)a3->f0x10_64;
    v2 = a2->f0x20_32;
    local_130 = (uint64_t)a2;
    v3 = v1->f0x8_32 - 1;
    if (v2 >= v3) {
        v4 = a2->f0x24_32;
        v5 = a3->f0x28_32 & 0x200;
        v6 = a2->f0x28_32 + v4;
        local_160 = v5;
        if (v4 >= v6) {
            v7 = 0;
            return v7;
        }
        v8 = (int64_t)v4 << 3;
        local_148 = v8;
        v7 = 0;
        v9 = v5;
        v10 = v4;
        do {
            if (v7 != 0 && v9 != 0) break;
            v11 = (void *)a3->f0x18_64;
            local_164 = 0x3f800000;
            local_158 = 0;
            local_150 = 0;
            v12 = (void *)(*(uint64_u *)v11 + v8);
            v13 = *(uint16_u *)(v12 + 4);
            v14 = *(uint16_u *)(v12 + 2);
            local_168 = *(uint16_u *)(v12 + 6);
            v15 = *(ptr_u *)(a3->f0x0_64 + 24);
            v16 = (void *)v15->f0x38_64;
            v17 = v15->f0x40_32;
            v18 = v16 + v13 * v17;
            v19 = (uint32_t)sub_140635e40(v16 + *(uint16_u *)v12 * v17, v16 + v14 * v17, v18, (void *)a3 + 64, (void *)a3 + 76, a3->f0xb0_64, (void *)a3 + 196, (void *)a3 + 208, (void *)a3 + 220, &local_164, &local_158);
            if (v19 == 0) {
                v20 = v19;
                goto continue_b13;
            }
            v21 = as_f32(local_164);
            v22 = a3->f0x20_64 + 40;
            if (!(*(float_u *)v22 > v21)) {
                v20 = 0;
            } else {
                v23 = local_168;
                *(float_u *)v22 = v21;
                v24 = *(ptr_u *)a3->f0x0_64;
                v25 = VCALL(v24, 168)(v24, v23, v18) /* likely */;
                v26 = local_168;
                *(uint64_u *)(a3->f0x20_64 + 48) = v25;
                *(uint32_u *)(a3->f0x20_64 + 44) = 0;
                v27 = as_f32(local_164);
                v28 = local_150;
                v29 = (struct s_14092fe10_34 *)a3->f0x0_64;
                a3->f0x8c_64 = local_158;
                a3->f0x94_32 = v28;
                v30 = (a3->f0x54_f32 - a3->f0x48_f32) * v27 + a3->f0x48_f32;
                local_140 = as_u32((a3->f0x4c_f32 - a3->f0x40_f32) * v27 + a3->f0x40_f32);
                v31 = a3->f0x50_f32 - a3->f0x44_f32;
                local_138 = as_u32(v30);
                local_13c = as_u32(v31 * v27 + a3->f0x44_f32);
                v32 = sub_140935050(v29, &local_140, v12, v26) /* likely */;
                *(uint64_u *)(a3->f0x20_64 + 56) = v32;
                v20 = v19;
            }
        continue_b13:
            v33 = (struct s_14092fe10_36 *)local_130;
            v7 = v7 | v20;
            v34 = v10 + 1;
            v9 = local_160;
            v8 = local_148 + 8;
            local_148 = v8;
            v10 = v34;
        } while (v10 < (int32_t)(v33->f0x28_32 + v33->f0x24_32));
        v35 = v7;
    } else {
        v36 = a1 & 0xfffffffffffffffc;
        v37 = *(uint128_u *)a2;
        v38 = *(uint128_u *)((void *)a2 + 16);
        v39 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v36 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v40 = v_shuffle32x4(v37, v37, 3, 0, 4, 4);
        v41 = v_shuffle32x4(v39, v39, 1, 2, 7, 4);
        v42 = ((v_shuffle32x4(v38, v38, 3, 0, 5, 7) ^ v40) & *(uint128_u *)&g_1424fda10) ^ v40;
        v43 = v_fsub32x4(v37, v42);
        v44 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v36, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v45 = v_fsub32x4(v42, v37);
        v46 = v_shuffle32x4(v39, v39, 3, 3, 4, 7);
        v47 = v_shuffle32x4(v44, v44, 3, 0, 4, 4);
        v48 = ((v_shuffle32x4(v44, v44, 2, 3, 4, 4) ^ v46) & *(uint128_u *)&g_1424fda20) ^ v46;
        v49 = ((uint64_t)((uint32_t)(a1 >> 1) & 1) << 4) + (uint64_t)g_1424fda90;
        v50 = v_fsub32x4(((v48 ^ v44) & *(uint128_u *)v49) ^ v48, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v51 = v_fsub32x4(((((v_shuffle32x4(v39, v39, 3, 0, 5, 7) ^ v47) & *(uint128_u *)&g_1424fda10) ^ v47 ^ v41) & *(uint128_u *)v49) ^ v41, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v52 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v50, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v45), v37);
        v53 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v43), v42);
        v54 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v50, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v45), v37);
        v55 = *(uint128_u *)((void *)a3 + 112);
        v56 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v51, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v43), v42);
        v57 = *(uint128_u *)((void *)a3 + 128);
        v58 = (struct s_14092fe10_33 *)a3->f0x20_64;
        v59 = v_shuffle32x4(v53, v53, 3, 3, 7, 4);
        v60 = v_shuffle32x4(v56, v56, 3, 3, 7, 4);
        local_128 = ((v59 ^ v52) & *(uint128_u *)&g_1424fda40) ^ v59;
        local_f8 = ((v60 ^ v54) & *(uint128_u *)&g_1424fda40) ^ v60;
        local_118 = v_shuffle32x4(v53, v53, 1, 2, 7, 7);
        local_e8 = v_shuffle32x4(v56, v56, 1, 2, 7, 7);
        v61 = *(uint128_u *)&a3->f0x40_32;
        v62 = v58->f0x28_32;
        v63 = v_fmin_x86_32x4(((uint128_t)v62 << 96) | (((uint128_t)v62 << 64) | (((uint64_t)v62 << 32) | v62)), *(uint128_u *)&g_1424ffc40);
        v64 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v57, v53), v61), v55);
        v65 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v52, v57), v61), v55);
        v66 = *(uint128_u *)&g_1424fda30;
        v67 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v54, v57), v61), v55);
        v68 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v57, v56), v61), v55);
        v69 = v_fmin_x86_32x4(v65, v64) & v66;
        v70 = ((v_fmax_x86_32x4(v65, v64) ^ v63) & v66) ^ v63;
        v71 = v_fmin_x86_32x4(v67, v68) & v66;
        v72 = ((v_fmax_x86_32x4(v67, v68) ^ v63) & v66) ^ v63;
        v73 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v69, v69, 1, 2, 7, 4), v_shuffle32x4(v69, v69, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v69, v69, 3, 0, 5, 6), v69));
        v74 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v71, v71, 1, 2, 7, 4), v_shuffle32x4(v71, v71, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v71, v71, 3, 0, 5, 6), v71));
        v75 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v72, v72, 1, 2, 7, 4), v_shuffle32x4(v72, v72, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v72, v72, 3, 0, 5, 6), v72)), v74);
        v76 = (((uint8_t)((int128_t)v75 < 0) << 3) | (((uint8_t)((v75 >> 95) & 1) << 2) | (((uint8_t)((v75 >> 63) & 1) << 1) | ((v75 >> 31) & 1)))) == 0;
        v77 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v70, v70, 1, 2, 7, 4), v_shuffle32x4(v70, v70, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v70, v70, 3, 0, 5, 6), v70)), v73);
        v78 = v_fcmp_olt32x4(v73, v74);
        v79 = (uint32_t)((((uint8_t)((int128_t)v77 < 0) << 3) | (((uint8_t)((v77 >> 95) & 1) << 2) | (((uint8_t)((v77 >> 63) & 1) << 1) | ((v77 >> 31) & 1)))) == 0) ^ 1;
        v80 = (int32_t)-(((((((uint8_t)((int128_t)v78 < 0) << 3) | (((uint8_t)((v78 >> 95) & 1) << 2) | (((uint8_t)((v78 >> 63) & 1) << 1) | ((v78 >> 31) & 1)))) == 0) & (uint32_t)v76) | v79) ^ 1);
        v81 = (uint64_t)v79 - 1;
        v82 = ((uint64_t)v76 ^ 1) - 1;
        v83 = ~v80;
        v84 = a2->f0x28_32;
        v85 = (void *)((v83 & v82 & (uint64_t)&local_f8) | (v81 & v80 & (uint64_t)&local_128));
        v86 = (void *)((v83 & v81 & (uint64_t)&local_128) | (v82 & v80 & (uint64_t)&local_f8));
        v87 = a2->f0x24_32;
        v88 = (v84 - (v84 >> 31)) >> 1;
        v89 = v84 - v88;
        local_d0 = v88;
        local_104 = v87;
        local_100 = v89;
        local_d4 = v87 + v89;
        v90 = ((uint64_t)(uint32_t)v2 << 1) + 1;
        v91 = v90 <= v3 ? v90 : v3;
        local_108 = v91;
        v92 = v91 + 1;
        local_d8 = v92 <= v3 ? v92 : v3;
        if (v85 == NULL) {
            v35 = 0;
        } else {
            v35 = sub_14092fe10(v1->f0x0_64 + (int64_t)*(int32_u *)(v85 + 32) * 6, v85, a3) /* likely */;
            if (((v86 != NULL) & (~(a3->f0x28_32 >> 9) | ((uint32_t)v35 == 0))) != 0) {
                v35 = (uint32_t)sub_14092fe10(*(uint64_u *)a3->f0x10_64 + (int64_t)*(int32_u *)(v86 + 32) * 6, v86, a3) /* likely */ | (uint32_t)v35;
            }
        }
    }
    return v35;
}
