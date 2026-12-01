/* sub_1408f85f0 @ 0x1408f85f0
 * 1767 bytes, 18 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f8aa1 sub_1408f85f0
 *   0x1408f8ae7 sub_1408f85f0
 *   0x1408f8c09 sub_140635e40
 *   0x1408f8c3b (indirect)
 *   0x1408f8cc2 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x1424fda10 g_1424fda10 read 16
 *   0x1424fda20 g_1424fda20 read 16
 *   0x1424fda30 g_1424fda30 read 16
 *   0x1424fda40 g_1424fda40 read 16
 *   0x1424fda90 g_1424fda90 read|addr|indexed 16
 *   0x1424ff9e0 g_1424ff9e0 read 16
 * interface:
 *   signature: i64@rax sub_1408f85f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408f85f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408f85f0_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1408f85f0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1408f85f0_33 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[96];
    uint64_t f0x8c_64;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f85f0_2) == 184, "");

struct s_1408f85f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f85f0_1) == 44, "");

struct s_1408f85f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f85f0_32) == 12, "");

struct s_1408f85f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f85f0_33) == 64, "");

struct s_1408f85f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1408f85f0_35 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f85f0_34) == 20, "");

struct s_1408f85f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f85f0_35) == 504, "");

struct s_1408f85f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f85f0_36) == 44, "");

// 0x1408f85f0 sub_1408f85f0 (1767 bytes)
// likely: the result (heuristic)
uint64_t sub_1408f85f0(uint64_t a1, struct s_1408f85f0_1 *a2, struct s_1408f85f0_2 *a3)
{
    struct s_1408f85f0_32 *v1;
    int32_t v2, v3, v5, v6, v26, v77, v83, v84, v85;
    uint32_t v4, v7, v8, v10, v17, v18, v24, v27, v55, v72, v80, v81, v82;
    uint64_t v9, v14, v20, v21, v23, v28, v29, v42, v73, v74, v75, v76;
    void *v11, *v13, *v15, *v16, *v22, *v78, *v79;
    struct s_1408f85f0_34 *v12;
    float v19;
    struct s_1408f85f0_36 *v25;
    uint128_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48,
        v49, v50, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70,
        v71;
    struct s_1408f85f0_33 *v51;
    bool v69;
    uint16_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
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

    v1 = (struct s_1408f85f0_32 *)a3->f0x10_64;
    v2 = a2->f0x20_32;
    local_138 = (uint64_t)a2;
    v3 = v1->f0x8_32 - 1;
    if (v2 >= v3) {
        v4 = a3->f0x28_32 & 0x200;
        v5 = a2->f0x24_32;
        v6 = a2->f0x28_32 + v5;
        local_150 = 0;
        local_14c = v4;
        if (v5 >= v6) {
            v7 = 0;
            return v7;
        }
        v7 = 0;
        v8 = v4;
        v9 = (int64_t)v5 << 3;
        v10 = v5;
        while (v7 == 0 || v8 == 0) {
            v11 = (void *)a3->f0x18_64;
            v12 = (struct s_1408f85f0_34 *)a3->f0x0_64;
            local_154 = 0x3f800000;
            local_148 = 0;
            v13 = *(ptr_u *)v11;
            local_140 = 0;
            v14 = v9 + (uint64_t)v13;
            local_158 = *(uint16_u *)(v14 + 6);
            v15 = *(ptr_u *)(*(uint64_u *)(v12->f0x8_64 + 496) + (int64_t)(int32_t)v12->f0x10_32 * 80 + 64);
            v16 = v15 + (uint64_t)*(uint16_u *)(v14 + 4) * 12;
            v17 = (uint32_t)sub_140635e40(v15 + (uint64_t)*(uint16_u *)v14 * 12, v15 + (uint64_t)*(uint16_u *)(v14 + 2) * 12, v16, (void *)a3 + 64, (void *)a3 + 76, a3->f0xb0_64, (void *)a3 + 196, (void *)a3 + 208, (void *)a3 + 220, &local_154, &local_148);
            if (v17 == 0) {
                v18 = v17;
                goto continue_b13;
            }
            v19 = as_f32(local_154);
            v20 = a3->f0x20_64 + 40;
            if (!(*(float_u *)v20 > v19)) {
                v18 = 0;
            } else {
                v21 = local_158;
                *(float_u *)v20 = v19;
                v22 = *(ptr_u *)a3->f0x0_64;
                v23 = VCALL(v22, 168)(v22, v21, v16) /* likely */;
                *(uint64_u *)(a3->f0x20_64 + 48) = v23;
                *(uint32_u *)(a3->f0x20_64 + 44) = 0;
                v24 = local_140;
                a3->f0x8c_64 = local_148;
                a3->f0x94_32 = v24;
                *(uint64_u *)(a3->f0x20_64 + 56) = 0;
                v18 = v17;
            }
        continue_b13:
            v25 = (struct s_1408f85f0_36 *)local_138;
            v26 = v10 + 1;
            v8 = local_14c;
            v27 = local_150 | v18;
            local_150 = v27;
            if (v26 >= (int32_t)(v25->f0x24_32 + v25->f0x28_32)) {
                v7 = v27;
                break;
            }
            v7 = v27;
            v9 = v9 + 8;
            v10 = v26;
        }
        v28 = v7;
    } else {
        v29 = a1 & 0xfffffffffffffffc;
        v30 = *(uint128_u *)a2;
        v31 = *(uint128_u *)((void *)a2 + 16);
        v32 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v29 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v33 = v_shuffle32x4(v30, v30, 3, 0, 4, 4);
        v34 = v_shuffle32x4(v32, v32, 1, 2, 7, 4);
        v35 = ((v_shuffle32x4(v31, v31, 3, 0, 5, 7) ^ v33) & *(uint128_u *)&g_1424fda10) ^ v33;
        v36 = v_fsub32x4(v30, v35);
        v37 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v29, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v38 = v_fsub32x4(v35, v30);
        v39 = v_shuffle32x4(v32, v32, 3, 3, 4, 7);
        v40 = v_shuffle32x4(v37, v37, 3, 0, 4, 4);
        v41 = ((v_shuffle32x4(v37, v37, 2, 3, 4, 4) ^ v39) & *(uint128_u *)&g_1424fda20) ^ v39;
        v42 = ((uint64_t)((uint32_t)(a1 >> 1) & 1) << 4) + (uint64_t)g_1424fda90;
        v43 = v_fsub32x4(((v41 ^ v37) & *(uint128_u *)v42) ^ v41, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v44 = v_fsub32x4(((((v_shuffle32x4(v32, v32, 3, 0, 5, 7) ^ v40) & *(uint128_u *)&g_1424fda10) ^ v40 ^ v34) & *(uint128_u *)v42) ^ v34, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v45 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v43, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v38), v30);
        v46 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v44, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v36), v35);
        v47 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v43, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v38), v30);
        v48 = *(uint128_u *)((void *)a3 + 112);
        v49 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v44, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v36), v35);
        v50 = *(uint128_u *)((void *)a3 + 128);
        v51 = (struct s_1408f85f0_33 *)a3->f0x20_64;
        v52 = v_shuffle32x4(v46, v46, 3, 3, 7, 4);
        v53 = v_shuffle32x4(v49, v49, 3, 3, 7, 4);
        local_128 = ((v52 ^ v45) & *(uint128_u *)&g_1424fda40) ^ v52;
        local_f8 = ((v53 ^ v47) & *(uint128_u *)&g_1424fda40) ^ v53;
        local_118 = v_shuffle32x4(v46, v46, 1, 2, 7, 7);
        local_e8 = v_shuffle32x4(v49, v49, 1, 2, 7, 7);
        v54 = *(uint128_u *)((void *)a3 + 64);
        v55 = v51->f0x28_32;
        v56 = v_fmin_x86_32x4(((uint128_t)v55 << 96) | (((uint128_t)v55 << 64) | (((uint64_t)v55 << 32) | v55)), *(uint128_u *)&g_1424ff9e0);
        v57 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v50, v46), v54), v48);
        v58 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v45, v50), v54), v48);
        v59 = *(uint128_u *)&g_1424fda30;
        v60 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v47, v50), v54), v48);
        v61 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v50, v49), v54), v48);
        v62 = v_fmin_x86_32x4(v58, v57) & v59;
        v63 = ((v_fmax_x86_32x4(v58, v57) ^ v56) & v59) ^ v56;
        v64 = v_fmin_x86_32x4(v60, v61) & v59;
        v65 = ((v_fmax_x86_32x4(v60, v61) ^ v56) & v59) ^ v56;
        v66 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v62, v62, 1, 2, 7, 4), v_shuffle32x4(v62, v62, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v62, v62, 3, 0, 5, 6), v62));
        v67 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v64, v64, 1, 2, 7, 4), v_shuffle32x4(v64, v64, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v64, v64, 3, 0, 5, 6), v64));
        v68 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v65, v65, 1, 2, 7, 4), v_shuffle32x4(v65, v65, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v65, v65, 3, 0, 5, 6), v65)), v67);
        v69 = (((uint8_t)((int128_t)v68 < 0) << 3) | (((uint8_t)((v68 >> 95) & 1) << 2) | (((uint8_t)((v68 >> 63) & 1) << 1) | ((v68 >> 31) & 1)))) == 0;
        v70 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v63, v63, 1, 2, 7, 4), v_shuffle32x4(v63, v63, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v63, v63, 3, 0, 5, 6), v63)), v66);
        v71 = v_fcmp_olt32x4(v66, v67);
        v72 = (uint32_t)((((uint8_t)((int128_t)v70 < 0) << 3) | (((uint8_t)((v70 >> 95) & 1) << 2) | (((uint8_t)((v70 >> 63) & 1) << 1) | ((v70 >> 31) & 1)))) == 0) ^ 1;
        v73 = (int32_t)-(((((((uint8_t)((int128_t)v71 < 0) << 3) | (((uint8_t)((v71 >> 95) & 1) << 2) | (((uint8_t)((v71 >> 63) & 1) << 1) | ((v71 >> 31) & 1)))) == 0) & (uint32_t)v69) | v72) ^ 1);
        v74 = (uint64_t)v72 - 1;
        v75 = ((uint64_t)v69 ^ 1) - 1;
        v76 = ~v73;
        v77 = a2->f0x28_32;
        v78 = (void *)((v76 & v75 & (uint64_t)&local_f8) | (v74 & v73 & (uint64_t)&local_128));
        v79 = (void *)((v76 & v74 & (uint64_t)&local_128) | (v75 & v73 & (uint64_t)&local_f8));
        v80 = a2->f0x24_32;
        v81 = (v77 - (v77 >> 31)) >> 1;
        v82 = v77 - v81;
        local_d0 = v81;
        local_104 = v80;
        local_100 = v82;
        local_d4 = v80 + v82;
        v83 = ((uint64_t)(uint32_t)v2 << 1) + 1;
        v84 = v83 <= v3 ? v83 : v3;
        local_108 = v84;
        v85 = v84 + 1;
        local_d8 = v85 <= v3 ? v85 : v3;
        if (v78 == NULL) {
            v28 = 0;
        } else {
            v28 = sub_1408f85f0(v1->f0x0_64 + (int64_t)*(int32_u *)(v78 + 32) * 6, v78, a3) /* likely */;
            if (((v79 != NULL) & (~(a3->f0x28_32 >> 9) | ((uint32_t)v28 == 0))) != 0) {
                v28 = (uint32_t)sub_1408f85f0(*(uint64_u *)a3->f0x10_64 + (int64_t)*(int32_u *)(v79 + 32) * 6, v79, a3) /* likely */ | (uint32_t)v28;
            }
        }
    }
    return v28;
}
