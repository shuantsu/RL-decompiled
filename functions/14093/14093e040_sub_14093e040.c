/* sub_14093e040 @ 0x14093e040
 * 1472 bytes, 34 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093e169 sub_1406e1150
 *   0x14093e191 (indirect)
 *   0x14093e5a5 sub_14093e040
 *   0x14093e5ca sub_14093e040
 *   0x14093e5e5 __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x1424fda10 g_1424fda10 read 16
 *   0x1424fda20 g_1424fda20 read 16
 *   0x1424fda40 g_1424fda40 read 16
 *   0x1424fda90 g_1424fda90 read|addr|indexed 16
 * interface:
 *   signature: i64@rax sub_14093e040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14093e040_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14093e040_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14093e040_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_14093e040_35 * */
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[64];
    uint64_t f0x8c_64;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[36];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e040_2) == 236, "");

struct s_14093e040_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[2];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e040_1) == 44, "");

struct s_14093e040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e040_32) == 12, "");

struct s_14093e040_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14093e040_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e040_33) == 32, "");

struct s_14093e040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e040_34) == 68, "");

struct s_14093e040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e040_35) == 56, "");

// 0x14093e040 sub_14093e040 (1472 bytes)
// likely: the result (heuristic)
uint64_t sub_14093e040(uint64_t a1, struct s_14093e040_1 *a2, struct s_14093e040_2 *a3)
{
    struct s_14093e040_32 *v1;
    int32_t v2, v3, v26, v34, v35, v37;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v29, v32, v36, v38;
    uint64_t v5, v17, v43, v46, v47, v56, v58, v61, v62;
    uint32_t v25, v27, v30, v40, v49, v57, v63, v64;
    float v28, v31, v33, v39, v41, v42, v44, v45, v59;
    uint16_t v48, v50, v54, v65;
    void *v51, *v53, *v60;
    struct s_14093e040_33 *v52;
    struct s_14093e040_34 *v55;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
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

    v1 = (struct s_14093e040_32 *)a3->f0x10_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x8_32 - 1;
    if (v2 < v3) {
        v4 = *(uint128_u *)((void *)a2 + 16);
        v5 = a1 & 0xfffffffffffffffc;
        v6 = *(uint128_u *)a2;
        v7 = v_shuffle32x4(v6, v6, 3, 0, 4, 4);
        v8 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v5 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v9 = v_shuffle32x4(v8, v8, 1, 2, 7, 4);
        v10 = ((v_shuffle32x4(v4, v4, 3, 0, 5, 7) ^ v7) & *(uint128_u *)&g_1424fda10) ^ v7;
        v11 = v_fsub32x4(v6, v10);
        v12 = v_fsub32x4(v10, v6);
        v13 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v5, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v14 = v_shuffle32x4(v8, v8, 3, 3, 4, 7);
        v15 = v_shuffle32x4(v13, v13, 3, 0, 4, 4);
        v16 = ((v_shuffle32x4(v13, v13, 2, 3, 4, 4) ^ v14) & *(uint128_u *)&g_1424fda20) ^ v14;
        v17 = ((uint64_t)((uint32_t)(a1 >> 1) & 1) << 4) + (uint64_t)g_1424fda90;
        v18 = v_fsub32x4(((v13 ^ v16) & *(uint128_u *)v17) ^ v16, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v19 = v_fsub32x4(((((v_shuffle32x4(v8, v8, 3, 0, 5, 7) ^ v15) & *(uint128_u *)&g_1424fda10) ^ v15 ^ v9) & *(uint128_u *)v17) ^ v9, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v20 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v19, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v11), v10);
        v21 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v19, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v11), v10);
        v22 = v_shuffle32x4(v20, v20, 3, 3, 7, 4);
        v23 = v_shuffle32x4(v21, v21, 3, 3, 7, 4);
        v24 = (v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v18, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v12), v6) ^ v22) & *(uint128_u *)&g_1424fda40;
        v25 = a2->f0x24_32;
        v26 = a2->f0x28_32;
        local_d4 = v25;
        v27 = (v26 - (v26 >> 31)) >> 1;
        v28 = a3->f0xc0_f32;
        v29 = v24 ^ v22;
        v30 = v26 - v27;
        local_100 = v27;
        v31 = a3->f0x40_f32;
        v32 = v_shuffle32x4(v20, v20, 1, 2, 7, 7);
        v33 = a3->f0xbc_f32;
        local_104 = v30 + v25;
        v34 = ((uint64_t)(uint32_t)v2 << 1) + 1;
        local_f8 = v29;
        local_d0 = v30;
        v35 = v34 <= v3 ? v34 : v3;
        local_e8 = v32;
        v36 = v_shuffle32x4(v21, v21, 1, 2, 7, 7);
        local_118 = v36;
        v37 = v35 + 1;
        local_d8 = v35;
        local_108 = v37 <= v3 ? v37 : v3;
        v38 = ((v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v18, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v12), v6) ^ v23) & *(uint128_u *)&g_1424fda40) ^ v23;
        v39 = a3->f0xb8_f32;
        local_128 = v38;
        if (!(v31 >= as_f32((uint32_t)v29) - v39)) {
            v40 = 0;
        } else if (!(v39 + as_f32((uint32_t)v_shuffle32x4(v29, v29, 3, 3, 7, 7)) >= v31)) {
            v40 = 0;
        } else {
            v41 = a3->f0x44_f32;
            if (!(v41 >= as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 5, 5)) - v33)) {
                v40 = 0;
            } else if (!(v33 + as_f32((uint32_t)v32) >= v41)) {
                v40 = 0;
            } else {
                v42 = a3->f0x48_f32;
                if (!(v42 >= as_f32((uint32_t)v_shuffle32x4(v29, v29, 2, 2, 6, 6)) - v28)) {
                    v40 = 0;
                } else if (v28 + as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 5, 5)) >= v42) {
                    v40 = 1;
                } else {
                    v40 = 0;
                }
            }
        }
        v43 = v40 == 0 ? 0 : (uint64_t)&local_f8;
        if (v31 >= as_f32((uint32_t)v38) - v39 && as_f32((uint32_t)v_shuffle32x4(v38, v38, 3, 3, 7, 7)) + v39 >= v31) {
            v44 = a3->f0x44_f32;
            if (v44 >= as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 5, 5)) - v33 && as_f32((uint32_t)v36) + v33 >= v44) {
                v45 = a3->f0x48_f32;
                if (v45 >= as_f32((uint32_t)v_shuffle32x4(v38, v38, 2, 2, 6, 6)) - v28 && as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 5, 5)) + v28 >= v45) {
                    if (v43 != 0) {
                        v46 = (uint64_t)&local_128;
                        goto L_b27;
                    }
                    v43 = (uint64_t)&local_128;
                    v46 = 0;
                    goto L_b27;
                }
            }
        }
        if (v43 == 0) {
            return 0;
        }
        v46 = 0;
    L_b27:
        v47 = sub_14093e040(v1->f0x0_64 + (int64_t)*(int32_u *)(v43 + 32) * 6, v43, a3) /* likely */;
        if (v46 == 0) {
            return v47;
        }
        v47 = (uint32_t)sub_14093e040(*(uint64_u *)a3->f0x10_64 + (int64_t)*(int32_u *)(v46 + 32) * 6, v46, a3) /* likely */ | (uint32_t)v47;
        return v47;
    }
    v48 = a2->f0x24_16;
    if (v48 >= (int32_t)(a2->f0x28_32 + a2->f0x24_32)) {
        v49 = 0;
        return v49;
    }
    v50 = v48;
    v49 = 0;
    do {
        v51 = *(ptr_u *)a3->f0x18_64;
        v52 = (struct s_14093e040_33 *)a3->f0x0_64;
        local_14c = a3->f0xe8_32;
        local_158 = 0;
        v53 = v51 + ((uint64_t)v50 << 3);
        v54 = *(uint16_u *)(v53 + 6);
        v55 = (struct s_14093e040_34 *)v52->f0x18_64;
        local_150 = 0;
        local_148 = 0;
        v56 = v55->f0x38_64;
        v57 = v55->f0x40_32;
        local_140 = *(uint16_u *)v53 * v57 + v56;
        local_138 = *(uint16_u *)(v53 + 2) * v57 + v56;
        v58 = a3->f0xb0_64;
        local_130 = *(uint16_u *)(v53 + 4) * v57 + v56;
        if ((uint32_t)sub_1406e1150(&local_158, (void *)a3 + 64, v58, (void *)a3 + 196, (void *)a3 + 208, (void *)a3 + 220) != 0) {
            v59 = as_f32(local_14c);
            if (a3->f0xe8_f32 > v59) {
                v60 = *(ptr_u *)a3->f0x0_64;
                v61 = VCALL(v60, 168)(v60, v54) /* likely */;
                v62 = local_158;
                *(uint64_u *)(a3->f0x20_64 + 48) = v61;
                *(uint32_u *)(a3->f0x20_64 + 44) = 0;
                v63 = local_150;
                a3->f0x8c_64 = v62;
                a3->f0x94_32 = v63;
                a3->f0xe8_f32 = v59;
                v64 = 1;
                goto continue_b7;
            }
        }
        v64 = 0;
    continue_b7:
        v65 = v50 + 1;
        v49 = v49 | v64;
        v50 = v65;
    } while (v50 < (int32_t)(a2->f0x24_32 + a2->f0x28_32));
    return v49;
}
