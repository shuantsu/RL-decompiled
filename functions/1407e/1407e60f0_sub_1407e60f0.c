/* sub_1407e60f0 @ 0x1407e60f0
 * 1628 bytes, 37 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e6170 sub_1405b0210
 *   0x1407e61d8 sub_1407cf630
 *   0x1407e6218 sub_1407e47c0
 *   0x1407e6231 (indirect)
 *   0x1407e6248 (indirect)
 *   0x1407e649a (indirect)
 *   0x1407e6504 sqrt (import)
 *   0x1407e653a sub_1407d0960
 *   0x1407e6691 (indirect)
 *   0x1407e66e7 sub_1403a9c70
 *   0x1407e66fa (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424fc820 g_1424fc820 read 8
 * interface:
 *   signature: i32@rax sub_1407e60f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e60f0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e60f0_2) == 12, "");

struct s_1407e60f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[16];
    uint64_t f0x280_64; /* struct s_1407e60f0_32 * */
    uint8_t _pad_0x288[48];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e60f0_1) == 704, "");

struct s_1407e60f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[188];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e60f0_0) == 236, "");

struct s_1407e60f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e60f0_32) == 156, "");

struct s_1407e60f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e60f0_33) == 4, "");

struct s_1407e60f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e60f0_34) == 12, "");

struct s_1407e60f0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e60f0_35) == 12, "");

// 0x1407e60f0 sub_1407e60f0 (1628 bytes)
// likely: the result (heuristic)
int32_t sub_1407e60f0(struct s_1407e60f0_0 *a1, struct s_1407e60f0_1 *a2, struct s_1407e60f0_2 *a3)
{
    struct s_1407e60f0_32 *v1, *v3, *v68;
    float v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v44, v45, v46, v47,
        v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67;
    uint128_t v24, v25, v49, v56, v64;
    uint64_t v38, v42, v69, v71, v74, v75, v77;
    struct s_1407e60f0_34 *v41;
    struct s_1407e60f0_35 *v43;
    double v48;
    void *v70, *v76;
    int32_t v72;
    uint32_t v73;
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1407e60f0_32 *)a2->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_148 = 0;
    local_140 = 0;
    v2 = *(float_u *)sub_1405b0210(v1, &local_118);
    v3 = (struct s_1407e60f0_32 *)a2->f0x280_64;
    v4 = v2 * 1.5f;
    v5 = v3->f0x98_f32;
    *(uint64_u *)local_138 = v3->f0x90_64;
    local_130 = as_u32(v5);
    if (!(v2 + v2 > a1->f0x28_f32)) {
        sub_1407e47c0(a1, local_138, 1, local_148);
        VCALL(a1, 11)(a1, &local_128, 0, 1) /* likely */;
        VCALL(a1, 11)(a1, &local_118, 1, 1) /* likely */;
        v6 = as_f32(local_140);
        v7 = *(float_u *)local_148;
        v8 = *(float_u *)&local_148[4];
        v9 = as_f32(local_128);
        v10 = as_f32(local_124);
        v11 = v7 - v9;
        v12 = as_f32(local_120);
        v13 = v8 - v10;
        v14 = as_f32(local_114);
        v15 = v6 - v12;
        v16 = as_f32(local_110);
        v17 = v6 - v16;
        v18 = v8 - v14;
        shadow_1 = as_u32(v13 * v13 + v11 * v11 + v15 * v15);
        v19 = as_f32(local_118);
        v20 = v7 - v19;
        v21 = v2 * v2;
        shadow_3 = as_u32(v18 * v18 + v20 * v20 + v17 * v17);
        v22 = as_f32(shadow_3);
        v23 = as_f32(shadow_1);
        if (!(v22 > v23)) {
            if (!(v21 > v22)) {
                v24 = (uint128_t)as_u32(v7);
                v25 = (uint128_t)as_u32(v8);
                v26 = as_f32(local_140);
            } else {
                v27 = v9 - v19;
                v28 = v10 - v14;
                v29 = v12 - v16;
                v30 = v28 * v28 + v27 * v27 + v29 * v29;
                if (f32_unordered(v30, 1.0f) || f32_lessgreater(v30, 1.0f)) {
                    if (!(1e-8f > v30)) {
                        v31 = 1.0f / f32_sqrt(v30);
                        v32 = v31 * v29;
                        v28 = v31 * v28;
                        v27 = v31 * v27;
                    } else {
                        v32 = 0.0f;
                        v28 = 0.0f;
                        v27 = 0.0f;
                    }
                } else {
                    v32 = v29;
                }
                v24 = (uint128_t)as_u32(v2 * v27 + v19);
                v25 = (uint128_t)as_u32(v2 * v28 + v14);
                v26 = v32 * v2 + v16;
            }
        } else if (!(v21 > v23)) {
            v24 = (uint128_t)as_u32(v7);
            v25 = (uint128_t)as_u32(v8);
            v26 = as_f32(local_140);
        } else {
            v33 = v19 - v9;
            v34 = v14 - v10;
            v35 = v16 - v12;
            v36 = v34 * v34 + v33 * v33 + v35 * v35;
            if (f32_unordered(v36, 1.0f) || f32_lessgreater(v36, 1.0f)) {
                if (!(1e-8f > v36)) {
                    v37 = 1.0f / f32_sqrt(v36);
                    v34 = v37 * v34;
                    v35 = v37 * v35;
                    v33 = v37 * v33;
                } else {
                    v34 = 0.0f;
                    v35 = 0.0f;
                    v33 = 0.0f;
                }
            }
            v24 = (uint128_t)as_u32(v2 * v33 + v9);
            v25 = (uint128_t)as_u32(v2 * v34 + v10);
            v26 = v2 * v35 + v12;
        }
        v38 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
        v39 = as_f32((uint32_t)v24);
        v40 = as_f32((uint32_t)v25);
    } else {
        v41 = (struct s_1407e60f0_34 *)sub_1407cf630(a1, &local_118, 1);
        v42 = v41->f0x0_64;
        v26 = as_f32(v41->f0x8_32);
        *(uint64_u *)local_148 = v42;
        v38 = v42;
        v39 = *(float_u *)local_148;
        v40 = as_f32((uint32_t)(v42 >> 32));
    }
    a3->f0x0_64 = v38;
    a3->f0x8_f32 = v26;
    v43 = (struct s_1407e60f0_35 *)VCALL(&a2->f0x268_64, 4)((void *)a2 + 616, &local_118, a1) /* likely */;
    v44 = *(float_u *)local_138;
    v45 = *(float_u *)&local_138[4];
    v46 = v39 - v44;
    v47 = v40 - v45;
    a3->f0x0_f32 = v43->f0x0_f32 + a3->f0x0_f32;
    a3->f0x4_f32 = v43->f0x4_f32 + a3->f0x4_f32;
    v48 = (double)(v47 * v47 + v46 * v46);
    a3->f0x8_f32 = v43->f0x8_f32 + a3->f0x8_f32;
    if (0.0 > v48) {
        v49 = sqrt(v48) /* likely */;
    } else {
        v49 = v_fsqrt64x2((uint128_t)as_u64(v48));
    }
    if (!(v4 > (float)as_f64((uint64_t)v49))) {
        return 0;
    }
    v50 = a3->f0x8_f32;
    *(uint64_u *)local_138 = a3->f0x0_64;
    sub_1407d0960(a1, &local_118, 1);
    v51 = a3->f0x0_f32 - v44;
    v52 = a3->f0x4_f32 - v45;
    v53 = a3->f0x8_f32 - v5;
    v54 = v52 * v52 + v51 * v51 + v53 * v53;
    if (f32_unordered(v54, 1.0f) || f32_lessgreater(v54, 1.0f)) {
        if (!(1e-8f > v54)) {
            v55 = 1.0f / f32_sqrt(v54);
            v52 = v55 * v52;
            v56 = insert128(0x3f800000, as_u32(v55 * v51), 0, 32);
            v53 = v55 * v53;
        } else {
            v52 = 0.0f;
            v56 = 0;
            v53 = 0.0f;
        }
    } else {
        v56 = (uint128_t)as_u32(v51);
    }
    v57 = as_f32(local_114);
    v58 = as_f32(local_118);
    v59 = as_f32(local_110);
    v60 = v4 + 10.0f;
    v61 = v59 * v53;
    v62 = v57 * v52 + v58 * as_f32((uint32_t)v56) + v61;
    if (!(v62 > 0.0f)) {
        v63 = v58 * v60;
        v64 = (uint128_t)as_u32(v63);
        v65 = *(float_u *)local_138 - v63;
        v66 = *(float_u *)&local_138[4] - v57 * v60;
        v67 = v50 - v59 * v60;
    } else {
        v64 = (uint128_t)as_u32(v61);
        v65 = v58 * v60 + *(float_u *)local_138;
        v66 = v57 * v60 + *(float_u *)&local_138[4];
        v67 = v59 * v60 + v50;
    }
    v68 = (struct s_1407e60f0_32 *)a2->f0x280_64;
    v69 = a3->f0x0_64;
    v70 = (void *)a1->f0x0_64;
    v71 = a2->f0x2b8_64;
    v72 = f32_to_i32_trunc(a1->f0xe8_f32);
    v73 = a3->f0x8_32;
    local_d0 = 0;
    v74 = VTCALL(v70, 22)(a1, v64, v62, v56) /* likely */;
    v75 = *(uint64_u *)&g_1424fc820;
    local_108 = v74;
    v76 = (void *)v68->f0x0_64;
    local_104 = v72;
    local_f4 = as_u32(v65);
    local_f0 = as_u32(v66);
    v77 = *(uint64_u *)(v76 + 536);
    local_ec = as_u32(v67);
    local_100 = v69;
    local_f8 = v73;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = v71;
    ((fn_t)v77)(v68, sub_1403a9c70(v68, v75, 0), &local_108, 0) /* likely */;
    return local_d0;
}
