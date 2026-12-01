/* sub_140905780 @ 0x140905780
 * 1360 bytes, 11 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140905c0a sub_140905780
 *   0x140905c4a sub_140905780
 *   0x140905c8e sub_1408eac60
 *   0x140905cb4 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x1424fda10 g_1424fda10 read 16
 *   0x1424fda20 g_1424fda20 read 16
 *   0x1424fda30 g_1424fda30 read 16
 *   0x1424fda40 g_1424fda40 read 16
 *   0x1424fda90 g_1424fda90 read|addr|indexed 16
 *   0x1424ff9e0 g_1424ff9e0 read 16
 * interface:
 *   signature: i64@rax sub_140905780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140905780_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140905780_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_140905780_33 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140905780_2) == 44, "");

struct s_140905780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140905780_1) == 44, "");

struct s_140905780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140905780_32) == 12, "");

struct s_140905780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140905780_33) == 44, "");

// 0x140905780 sub_140905780 (1360 bytes)
// likely: the result (heuristic)
uint64_t sub_140905780(uint64_t a1, struct s_140905780_1 *a2, struct s_140905780_2 *a3)
{
    struct s_140905780_32 *v1;
    int32_t v2, v3, v4, v8, v10, v59, v65, v66, v67;
    uint32_t v5, v6, v37, v54, v62, v63, v64;
    uint64_t v7, v11, v24, v55, v56, v57, v58, v68;
    void *v9, *v60, *v61;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52,
        v53;
    struct s_140905780_33 *v33;
    bool v51;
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

    v1 = (struct s_140905780_32 *)a3->f0x10_64;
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
            v9 = (void *)(*(uint64_u *)a3->f0x18_64 + v7);
            v6 = v6 | (uint32_t)sub_1408eac60(a3, v9, *(uint16_u *)(v9 + 6)) /* likely */;
            v10 = v8 + 1;
            v7 = v7 + 8;
            v8 = v10;
        } while (v8 < (int32_t)(a2->f0x28_32 + a2->f0x24_32));
    } else {
        v11 = a1 & 0xfffffffffffffffc;
        v12 = *(uint128_u *)a2;
        v13 = *(uint128_u *)((void *)a2 + 16);
        v14 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v11 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v15 = v_shuffle32x4(v12, v12, 3, 0, 4, 4);
        v16 = v_shuffle32x4(v14, v14, 1, 2, 7, 4);
        v17 = ((v_shuffle32x4(v13, v13, 3, 0, 5, 7) ^ v15) & *(uint128_u *)&g_1424fda10) ^ v15;
        v18 = v_fsub32x4(v12, v17);
        v19 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v11, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v20 = v_fsub32x4(v17, v12);
        v21 = v_shuffle32x4(v14, v14, 3, 3, 4, 7);
        v22 = v_shuffle32x4(v19, v19, 3, 0, 4, 4);
        v23 = ((v_shuffle32x4(v19, v19, 2, 3, 4, 4) ^ v21) & *(uint128_u *)&g_1424fda20) ^ v21;
        v24 = ((uint64_t)((uint32_t)(a1 >> 1) & 1) << 4) + (uint64_t)g_1424fda90;
        v25 = v_fsub32x4(((v19 ^ v23) & *(uint128_u *)v24) ^ v23, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v26 = v_fsub32x4(((((v_shuffle32x4(v14, v14, 3, 0, 5, 7) ^ v22) & *(uint128_u *)&g_1424fda10) ^ v22 ^ v16) & *(uint128_u *)v24) ^ v16, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v27 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v20), v12);
        v28 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v26, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v18), v17);
        v29 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v20), v12);
        v30 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v26, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v18), v17);
        v31 = *(uint128_u *)((void *)a3 + 112);
        v32 = *(uint128_u *)((void *)a3 + 128);
        v33 = (struct s_140905780_33 *)a3->f0x20_64;
        v34 = v_shuffle32x4(v28, v28, 3, 3, 7, 4);
        v35 = v_shuffle32x4(v30, v30, 3, 3, 7, 4);
        local_118 = ((v34 ^ v27) & *(uint128_u *)&g_1424fda40) ^ v34;
        local_e8 = ((v35 ^ v29) & *(uint128_u *)&g_1424fda40) ^ v35;
        local_108 = v_shuffle32x4(v28, v28, 1, 2, 7, 7);
        local_d8 = v_shuffle32x4(v30, v30, 1, 2, 7, 7);
        v36 = *(uint128_u *)((void *)a3 + 64);
        v37 = v33->f0x28_32;
        v38 = v_fmin_x86_32x4(((uint128_t)v37 << 96) | (((uint128_t)v37 << 64) | (((uint64_t)v37 << 32) | v37)), *(uint128_u *)&g_1424ff9e0);
        v39 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v32, v28), v36), v31);
        v40 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v27, v32), v36), v31);
        v41 = *(uint128_u *)&g_1424fda30;
        v42 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v29, v32), v36), v31);
        v43 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v32, v30), v36), v31);
        v44 = v_fmin_x86_32x4(v40, v39) & v41;
        v45 = ((v_fmax_x86_32x4(v40, v39) ^ v38) & v41) ^ v38;
        v46 = v_fmin_x86_32x4(v42, v43) & v41;
        v47 = ((v_fmax_x86_32x4(v42, v43) ^ v38) & v41) ^ v38;
        v48 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v44, v44, 1, 2, 7, 4), v_shuffle32x4(v44, v44, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v44, v44, 3, 0, 5, 6), v44));
        v49 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v46, v46, 1, 2, 7, 4), v_shuffle32x4(v46, v46, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v46, v46, 3, 0, 5, 6), v46));
        v50 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v47, v47, 1, 2, 7, 4), v_shuffle32x4(v47, v47, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v47, v47, 3, 0, 5, 6), v47)), v49);
        v51 = (((uint8_t)((int128_t)v50 < 0) << 3) | (((uint8_t)((v50 >> 95) & 1) << 2) | (((uint8_t)((v50 >> 63) & 1) << 1) | ((v50 >> 31) & 1)))) == 0;
        v52 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v45, v45, 1, 2, 7, 4), v_shuffle32x4(v45, v45, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v45, v45, 3, 0, 5, 6), v45)), v48);
        v53 = v_fcmp_olt32x4(v48, v49);
        v54 = (uint32_t)((((uint8_t)((int128_t)v52 < 0) << 3) | (((uint8_t)((v52 >> 95) & 1) << 2) | (((uint8_t)((v52 >> 63) & 1) << 1) | ((v52 >> 31) & 1)))) == 0) ^ 1;
        v55 = (int32_t)-(((((((uint8_t)((int128_t)v53 < 0) << 3) | (((uint8_t)((v53 >> 95) & 1) << 2) | (((uint8_t)((v53 >> 63) & 1) << 1) | ((v53 >> 31) & 1)))) == 0) & (uint32_t)v51) | v54) ^ 1);
        v56 = (uint64_t)v54 - 1;
        v57 = ((uint64_t)v51 ^ 1) - 1;
        v58 = ~v55;
        v59 = a2->f0x28_32;
        v60 = (void *)((v58 & v57 & (uint64_t)&local_e8) | (v56 & v55 & (uint64_t)&local_118));
        v61 = (void *)((v58 & v56 & (uint64_t)&local_118) | (v57 & v55 & (uint64_t)&local_e8));
        v62 = a2->f0x24_32;
        v63 = (v59 - (v59 >> 31)) >> 1;
        v64 = v59 - v63;
        local_c0 = v63;
        local_f4 = v62;
        local_f0 = v64;
        local_c4 = v64 + v62;
        v65 = ((uint64_t)(uint32_t)v2 << 1) + 1;
        v66 = v65 <= v3 ? v65 : v3;
        local_f8 = v66;
        v67 = v66 + 1;
        local_c8 = v67 <= v3 ? v67 : v3;
        if (v60 != NULL) {
            v68 = sub_140905780(v1->f0x0_64 + (int64_t)*(int32_u *)(v60 + 32) * 6, v60, a3) /* likely */;
            if (((v61 != NULL) & (~(a3->f0x28_32 >> 9) | ((uint32_t)v68 == 0))) == 0) {
                return v68;
            }
            v68 = (uint32_t)sub_140905780(*(uint64_u *)a3->f0x10_64 + (int64_t)*(int32_u *)(v61 + 32) * 6, v61, a3) /* likely */ | (uint32_t)v68;
            return v68;
        }
        v6 = 0;
    }
    return v6;
}
