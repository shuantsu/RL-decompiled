/* sub_1407c6aa0 @ 0x1407c6aa0
 * 1151 bytes, 31 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c6b89 sub_140386530
 *   0x1407c6d6a sub_1407c5110
 *   0x1407c6e9a sub_1407c6aa0
 *   0x1407c6f05 sub_1407c6aa0
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc050 g_1422dc050 read 16
 *   0x1424fe150 g_1424fe150 read 16
 *   0x1424fe160 g_1424fe160 read 16
 * interface:
 *   signature: i32@rax sub_1407c6aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14037c390_2 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407c6aa0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6aa0_2) == 12, "");

struct s_1407c6aa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6aa0_1) == 12, "");

struct s_1407c6aa0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6aa0_0) == 12, "");

struct s_1407c6aa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6aa0_32) == 12, "");

struct s_1407c6aa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6aa0_33) == 12, "");

struct s_1407c6aa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c6aa0_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    uint64_t f0x34_64;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[12];
    uint64_t f0x4c_64;
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6aa0_34) == 88, "");

struct s_1407c6aa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6aa0_35) == 104, "");

struct s_1407c6aa0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6aa0_36) == 12, "");

struct s_1407c6aa0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6aa0_37) == 12, "");

// 0x1407c6aa0 sub_1407c6aa0 (1151 bytes)
// likely: the result (heuristic)
int32_t sub_1407c6aa0(struct s_1407c6aa0_0 *a1, struct s_1407c6aa0_1 *a2, struct s_1407c6aa0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_1407c6aa0_32 *v1;
    uint64_t v2, v4, v17, v21, v22, v43, v45;
    int32_t v3, v10, v12, v19, v26, v52;
    float v5, v6, v7, v13, v14, v15, v16, v23, v37, v38, v39, v40, v41, v42, v44, v46, v47, v48, v49,
        v50;
    struct s_1407c6aa0_37 *v8;
    uint32_t v9, v51, v54;
    struct s_1407c6aa0_33 *v11;
    uint128_t v18, v27, v28, v31, v32, v33, v34, v35, v36;
    struct s_1407c6aa0_34 *v20;
    void *v24, *v25, *v29;
    int64_t v30;
    struct s_1407c6aa0_36 *v53;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (struct s_1407c6aa0_32 *)a6;
    *(uint32_u *)a7 = 0xffffffff;
    if (v1 != NULL) {
        if ((int32_t)v1->f0x8_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = v2 + v1->f0x0_64;
                if (!(*(float_u *)(v4 + 24) > a3->f0x0_f32)) goto continue_1407c6b97;
                v5 = *(float_u *)(v4 + 12) + *(float_u *)v4;
                v6 = *(float_u *)(v4 + 16) + *(float_u *)(v4 + 4);
                local_88 = 0;
                local_80 = 0;
                *(float_u *)local_98 = v5 * 0.5f;
                v7 = *(float_u *)(v4 + 20) + *(float_u *)(v4 + 8);
                *(float_u *)&local_98[4] = v6 * 0.5f;
                *(float_u *)&local_98[8] = v7 * 0.5f;
                if (1.0f > as_f32((uint32_t)sub_140386530(local_98, a1, a2, &local_88))) {
                    v8 = (struct s_1407c6aa0_37 *)a5;
                    v9 = *(uint32_u *)&local_98[8];
                    v8->f0x0_64 = *(uint64_u *)local_98;
                    v8->f0x8_32 = v9;
                    *(uint32_u *)a7 = *(uint8_t *)(v4 + 28);
                    return 1;
                }
            continue_1407c6b97:
                v10 = v3 + 1;
                v2 = v2 + 32;
                v3 = v10;
            } while (v3 < (int32_t)v1->f0x8_32);
        }
    }
    v11 = (struct s_1407c6aa0_33 *)shadow_3;
    v12 = v11->f0x8_32;
    v13 = (a1->f0x8_f32 + a2->f0x8_f32) * 0.5f;
    v14 = (a2->f0x0_f32 + a1->f0x0_f32) * 0.5f;
    v15 = (a1->f0x4_f32 + a2->f0x4_f32) * 0.5f;
    local_a0 = as_u32(v13);
    v16 = v13 + a3->f0x8_f32;
    *(float_u *)local_a8 = v14;
    *(float_u *)&local_a8[4] = v15;
    *(float_u *)local_98 = v14;
    *(float_u *)&local_98[4] = v15;
    *(float_u *)&local_98[8] = v16;
    if (v12 >= 1) {
        v17 = 0;
        v18 = *(uint128_u *)&g_1424fe160;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v17 + v11->f0x0_64);
            v21 = v20->f0x4c_64;
            v22 = v20->f0x34_64;
            v23 = as_f32((uint32_t)(v21 >> 32)) * v15 + as_f32((uint32_t)v21) * v14 + v20->f0x54_f32 * v16 - (as_f32((uint32_t)(v21 >> 32)) * as_f32((uint32_t)(v22 >> 32)) + as_f32((uint32_t)v21) * as_f32((uint32_t)v22) + v20->f0x54_f32 * v20->f0x3c_f32);
            if (!(v23 > 0.0f) || !(f32_max_x86(f32_max_x86(a3->f0x0_f32, a3->f0x4_f32), a3->f0x8_f32) > v23)) goto continue_b17;
            v24 = (void *)v20->f0x10_64;
            v25 = *(ptr_u *)(v20->f0x0_64 + 96);
            v26 = v20->f0x18_32 - 1;
            v27 = *(uint128_u *)(v25 + (uint64_t)*(uint16_u *)v24 * 56) & v18;
            if (v26 < 1) {
                v28 = v27;
            } else {
                v29 = v24 + ((int64_t)v26 << 1);
                v30 = v26;
                v28 = v27;
                do {
                    v30 = v30 - 1;
                    v31 = *(uint128_u *)(v25 + (uint64_t)*(uint16_u *)v29 * 56) & v18;
                    v27 = v_fmin_x86_32x4(v27, v31);
                    v28 = v_fmax_x86_32x4(v28, v31);
                    v29 = v29 - 2;
                } while (v30 > 0);
            }
            v32 = *(uint128_u *)a3;
            v33 = *(uint128_u *)local_98 & v18;
            v34 = v_fadd32x4(v_shuffle32x4(v32, insert128(*(uint128_u *)&g_1424fe150, (uint64_t)(v32 >> 64), 0, 64), 0, 1, 4, 7), *(uint128_u *)&g_1422dc050);
            v35 = v_fcmp_olt32x4(v_fadd32x4(v34, v33), v27);
            if ((((uint8_t)((int128_t)v35 < 0) << 3) | (((uint8_t)((v35 >> 95) & 1) << 2) | (((uint8_t)((v35 >> 63) & 1) << 1) | ((v35 >> 31) & 1)))) != 0 || (v36 = v_fcmp_olt32x4(v28, v_fsub32x4(v33, v34)), (((uint8_t)((int128_t)v36 < 0) << 3) | (((uint8_t)((v36 >> 95) & 1) << 2) | (((uint8_t)((v36 >> 63) & 1) << 1) | ((v36 >> 31) & 1)))) != 0)) goto continue_b17;
            if ((uint32_t)sub_1407c5110(local_98, a3, v20) != 0) {
                v37 = as_f32(a8);
                v38 = *(float_u *)local_a8;
                v39 = a1->f0x0_f32 - v38;
                v40 = *(float_u *)&local_a8[4];
                v41 = a1->f0x4_f32 - v40;
                v42 = as_f32(local_a0);
                v43 = a5;
                v44 = a1->f0x8_f32 - v42;
                v45 = a7;
                v46 = v37 * v37;
                if (!(v41 * v41 + v39 * v39 + v44 * v44 > v46)) {
                    v47 = v40;
                } else {
                    if ((uint32_t)sub_1407c6aa0(a1, local_a8, a3, v11, v43, 0, v45, v37) /* likely */ != 0) {
                        return 1;
                    }
                    v47 = *(float_u *)&local_a8[4];
                    v38 = *(float_u *)local_a8;
                    v42 = as_f32(local_a0);
                }
                v48 = v47 - a2->f0x4_f32;
                v49 = v38 - a2->f0x0_f32;
                v50 = v42 - a2->f0x8_f32;
                if (!(v48 * v48 + v49 * v49 + v50 * v50 > v46)) {
                    return 0;
                }
                v51 = (uint32_t)sub_1407c6aa0(local_a8, a2, a3, v11, v43, 0, v45, v37) /* likely */ != 0;
                return v51;
            }
            v14 = *(float_u *)local_98;
            v15 = *(float_u *)&local_98[4];
            v16 = *(float_u *)&local_98[8];
            v18 = *(uint128_u *)&g_1424fe160;
        continue_b17:
            v52 = v19 + 1;
            v17 = v17 + 8;
            v19 = v52;
        } while (v19 < (int32_t)v11->f0x8_32);
    }
    v53 = (struct s_1407c6aa0_36 *)a5;
    v54 = local_a0;
    v53->f0x0_64 = *(uint64_u *)local_a8;
    v53->f0x8_32 = v54;
    return 1;
}
