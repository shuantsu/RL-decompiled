/* sub_1406e8440 @ 0x1406e8440
 * 1417 bytes, 15 blocks, 347 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e88ca sub_1406e8440
 *   0x1406e890f sub_1406e8440
 *   0x1406e8987 sub_1406d0820
 *   0x1406e89ad __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x1424fd6b0 g_1424fd6b0 read 16
 *   0x1424fda10 g_1424fda10 read 16
 *   0x1424fda20 g_1424fda20 read 16
 *   0x1424fda30 g_1424fda30 read 16
 *   0x1424fda40 g_1424fda40 read 16
 *   0x1424fda90 g_1424fda90 read|addr|indexed 16
 * interface:
 *   signature: i64@rax sub_1406e8440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e8440_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406e8440_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1406e8440_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1406e8440_33 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8440_2) == 44, "");

struct s_1406e8440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8440_1) == 44, "");

struct s_1406e8440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8440_32) == 12, "");

struct s_1406e8440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8440_33) == 44, "");

struct s_1406e8440_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406e8440_35 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8440_34) == 20, "");

struct s_1406e8440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8440_35) == 796, "");

// 0x1406e8440 sub_1406e8440 (1417 bytes)
// likely: the result (heuristic)
uint64_t sub_1406e8440(uint64_t a1, struct s_1406e8440_1 *a2, struct s_1406e8440_2 *a3)
{
    struct s_1406e8440_32 *v1;
    int32_t v2, v3, v4, v8, v14, v16, v65, v71, v72, v73;
    uint32_t v5, v6, v43, v60, v68, v69, v70;
    uint64_t v7, v17, v30, v61, v62, v63, v64, v74;
    struct s_1406e8440_34 *v9;
    void *v10, *v66, *v67;
    uint16_t v11;
    int64_t v12, v13;
    struct s_1406e8440_35 *v15;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36,
        v37, v38, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58,
        v59;
    struct s_1406e8440_33 *v39;
    bool v57;
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

    v1 = (struct s_1406e8440_32 *)a3->f0x10_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x8_32 - 1;
    if (v2 >= v3) {
        v4 = a2->f0x24_32;
        v5 = a3->f0x28_32 & 0x200;
        if (v4 >= (int32_t)(a2->f0x28_32 + v4)) {
            v6 = 0;
            return v6;
        }
        v6 = 0;
        v7 = (int64_t)v4 << 3;
        v8 = v4;
        do {
            if (v6 != 0 && v5 != 0) break;
            v9 = (struct s_1406e8440_34 *)a3->f0x0_64;
            v10 = (void *)(*(uint64_u *)a3->f0x18_64 + v7);
            v11 = *(uint16_u *)(v10 + 6);
            v12 = (int32_t)v9->f0x10_32;
            v13 = v11 / v12;
            if ((int32_t)v13 != v13) __trap("de");
            v14 = v11 % v12;
            if (v14 < 0) goto continue_b12;
            v15 = (struct s_1406e8440_35 *)v9->f0x0_64;
            if (v14 < (int32_t)v15->f0x318_32 && *(uint8_t *)(v14 + v15->f0x310_64) != 0) {
                v6 = v6 | (uint32_t)sub_1406d0820(a3, v10, v11);
            }
        continue_b12:
            v16 = v8 + 1;
            v7 = v7 + 8;
            v8 = v16;
        } while (v8 < (int32_t)(a2->f0x28_32 + a2->f0x24_32));
    } else {
        v17 = a1 & 0xfffffffffffffffc;
        v18 = *(uint128_u *)a2;
        v19 = *(uint128_u *)((void *)a2 + 16);
        v20 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v17 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v21 = v_shuffle32x4(v18, v18, 3, 0, 4, 4);
        v22 = v_shuffle32x4(v20, v20, 1, 2, 7, 4);
        v23 = ((v_shuffle32x4(v19, v19, 3, 0, 5, 7) ^ v21) & *(uint128_u *)&g_1424fda10) ^ v21;
        v24 = v_fsub32x4(v18, v23);
        v25 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v17, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v26 = v_fsub32x4(v23, v18);
        v27 = v_shuffle32x4(v20, v20, 3, 3, 4, 7);
        v28 = v_shuffle32x4(v25, v25, 3, 0, 4, 4);
        v29 = ((v_shuffle32x4(v25, v25, 2, 3, 4, 4) ^ v27) & *(uint128_u *)&g_1424fda20) ^ v27;
        v30 = ((uint64_t)((uint32_t)(a1 >> 1) & 1) << 4) + (uint64_t)g_1424fda90;
        v31 = v_fsub32x4(((v25 ^ v29) & *(uint128_u *)v30) ^ v29, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v32 = v_fsub32x4(((((v_shuffle32x4(v20, v20, 3, 0, 5, 7) ^ v28) & *(uint128_u *)&g_1424fda10) ^ v28 ^ v22) & *(uint128_u *)v30) ^ v22, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v33 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v31, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v26), v18);
        v34 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v24), v23);
        v35 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v31, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v26), v18);
        v36 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v32, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v24), v23);
        v37 = *(uint128_u *)((void *)a3 + 112);
        v38 = *(uint128_u *)((void *)a3 + 128);
        v39 = (struct s_1406e8440_33 *)a3->f0x20_64;
        v40 = v_shuffle32x4(v34, v34, 3, 3, 7, 4);
        v41 = v_shuffle32x4(v36, v36, 3, 3, 7, 4);
        local_118 = ((v40 ^ v33) & *(uint128_u *)&g_1424fda40) ^ v40;
        local_e8 = ((v41 ^ v35) & *(uint128_u *)&g_1424fda40) ^ v41;
        local_108 = v_shuffle32x4(v34, v34, 1, 2, 7, 7);
        local_d8 = v_shuffle32x4(v36, v36, 1, 2, 7, 7);
        v42 = *(uint128_u *)((void *)a3 + 64);
        v43 = v39->f0x28_32;
        v44 = v_fmin_x86_32x4(((uint128_t)v43 << 96) | (((uint128_t)v43 << 64) | (((uint64_t)v43 << 32) | v43)), *(uint128_u *)&g_1424fd6b0);
        v45 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v38, v34), v42), v37);
        v46 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v33, v38), v42), v37);
        v47 = *(uint128_u *)&g_1424fda30;
        v48 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v35, v38), v42), v37);
        v49 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v38, v36), v42), v37);
        v50 = v_fmin_x86_32x4(v46, v45) & v47;
        v51 = ((v_fmax_x86_32x4(v46, v45) ^ v44) & v47) ^ v44;
        v52 = v_fmin_x86_32x4(v48, v49) & v47;
        v53 = ((v_fmax_x86_32x4(v48, v49) ^ v44) & v47) ^ v44;
        v54 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v50, v50, 1, 2, 7, 4), v_shuffle32x4(v50, v50, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v50, v50, 3, 0, 5, 6), v50));
        v55 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v52, v52, 1, 2, 7, 4), v_shuffle32x4(v52, v52, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v52, v52, 3, 0, 5, 6), v52));
        v56 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v53, v53, 1, 2, 7, 4), v_shuffle32x4(v53, v53, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v53, v53, 3, 0, 5, 6), v53)), v55);
        v57 = (((uint8_t)((int128_t)v56 < 0) << 3) | (((uint8_t)((v56 >> 95) & 1) << 2) | (((uint8_t)((v56 >> 63) & 1) << 1) | ((v56 >> 31) & 1)))) == 0;
        v58 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v51, v51, 1, 2, 7, 4), v_shuffle32x4(v51, v51, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v51, v51, 3, 0, 5, 6), v51)), v54);
        v59 = v_fcmp_olt32x4(v54, v55);
        v60 = (uint32_t)((((uint8_t)((int128_t)v58 < 0) << 3) | (((uint8_t)((v58 >> 95) & 1) << 2) | (((uint8_t)((v58 >> 63) & 1) << 1) | ((v58 >> 31) & 1)))) == 0) ^ 1;
        v61 = (int32_t)-(((((((uint8_t)((int128_t)v59 < 0) << 3) | (((uint8_t)((v59 >> 95) & 1) << 2) | (((uint8_t)((v59 >> 63) & 1) << 1) | ((v59 >> 31) & 1)))) == 0) & (uint32_t)v57) | v60) ^ 1);
        v62 = (uint64_t)v60 - 1;
        v63 = ((uint64_t)v57 ^ 1) - 1;
        v64 = ~v61;
        v65 = a2->f0x28_32;
        v66 = (void *)((v64 & v63 & (uint64_t)&local_e8) | (v62 & v61 & (uint64_t)&local_118));
        v67 = (void *)((v64 & v62 & (uint64_t)&local_118) | (v63 & v61 & (uint64_t)&local_e8));
        v68 = a2->f0x24_32;
        v69 = (v65 - (v65 >> 31)) >> 1;
        v70 = v65 - v69;
        local_c0 = v69;
        local_f4 = v68;
        local_f0 = v70;
        local_c4 = v70 + v68;
        v71 = ((uint64_t)(uint32_t)v2 << 1) + 1;
        v72 = v71 <= v3 ? v71 : v3;
        local_f8 = v72;
        v73 = v72 + 1;
        local_c8 = v73 <= v3 ? v73 : v3;
        if (v66 != NULL) {
            v74 = sub_1406e8440(v1->f0x0_64 + (int64_t)*(int32_u *)(v66 + 32) * 6, v66, a3) /* likely */;
            if (((v67 != NULL) & (~(a3->f0x28_32 >> 9) | ((uint32_t)v74 == 0))) == 0) {
                return v74;
            }
            v74 = (uint32_t)sub_1406e8440(*(uint64_u *)a3->f0x10_64 + (int64_t)*(int32_u *)(v67 + 32) * 6, v67, a3) /* likely */ | (uint32_t)v74;
            return v74;
        }
        v6 = 0;
    }
    return v6;
}
