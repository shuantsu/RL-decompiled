/* sub_140ac10a0 @ 0x140ac10a0
 * 2037 bytes, 26 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac1145 sub_140994dc0
 *   0x140ac121e (indirect)
 *   0x140ac123e (indirect)
 *   0x140ac125f (indirect)
 *   0x140ac1270 sub_140994dc0
 *   0x140ac1328 sub_140994dc0
 *   0x140ac13d7 sub_140994dc0
 *   0x140ac1521 sub_140375a70
 *   0x140ac165f sqrt (import)
 *   0x140ac167e sub_1402f0540
 *   0x140ac171c sub_1402f0540
 *   0x140ac173e sub_1402f0540
 *   0x140ac1746 powf (import)
 *   0x140ac175f sub_1402f0540
 *   0x140ac178d sub_1402f0540
 *   0x140ac17b5 sub_1402f0540
 *   0x140ac17f8 sub_1402f0540
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i32@rax sub_140ac10a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d317c8; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x71_8, f0x168_32, f0x16c_32, f0x170_32 */

struct s_140ac10a0_2 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x10c[372];
    uint64_t f0x280_64; /* struct s_140ac10a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac10a0_2) == 648, "");

struct s_140ac10a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140ac10a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac10a0_1) == 40, "");

struct s_140ac10a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ac10a0_32) == 12, "");

struct s_140ac10a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac10a0_33) == 312, "");

struct s_140ac10a0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ac10a0_34) == 12, "");

struct s_140ac10a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac10a0_35) == 80, "");

struct s_140ac10a0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac10a0_36) == 12, "");

struct s_140ac10a0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac10a0_37) == 12, "");

struct s_140ac10a0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac10a0_38) == 12, "");

struct s_140ac10a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ac10a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac10a0_39) == 112, "");

struct s_140ac10a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac10a0_40) == 129, "");

struct s_140ac10a0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac10a0_41) == 12, "");

// 0x140ac10a0 sub_140ac10a0 (2037 bytes)
// likely: the result (heuristic)
int32_t sub_140ac10a0(struct class_141d317c8 *a1, struct s_140ac10a0_1 *a2, struct s_140ac10a0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140ac10a0_32 *v1;
    struct s_140ac10a0_33 *v2;
    struct s_140ac10a0_34 *v3;
    uint128_t v4, v5, v7, v39, v40, v49, v50, v60, v62, v63, v64;
    float v6, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35,
        v37, v42, v43, v44, v45, v46, v47, v48, v52, v53, v55, v56, v57, v58, v59, v61, v65;
    uint8_t v8, v54;
    void *v9, *v11, *v13, *v38, *v51;
    uint64_t v10, v12, v14;
    struct s_140ac10a0_36 *v15;
    struct s_140ac10a0_37 *v22;
    struct s_140ac10a0_38 *v29;
    struct s_140ac10a0_40 *v36;
    struct s_140ac10a0_41 *v41;
    uint32_t v66;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;

    v1 = (struct s_140ac10a0_32 *)a8;
    v2 = (struct s_140ac10a0_33 *)a3->f0x280_64;
    v3 = (struct s_140ac10a0_34 *)a7;
    v4 = a6;
    if (v2 == NULL) {
        v5 = local_f8;
        v6 = as_f32(local_f8);
        v7 = local_f8;
    } else {
        v8 = a1->f0x71_8;
        if (v8 != 0) {
            if (v8 != 1) {
                v5 = local_f8;
                v6 = as_f32(local_f8);
                v7 = local_f8;
            } else {
                v9 = *(ptr_u *)(*(uint64_u *)v2->f0x130_64 + 72);
                v10 = VCALL(v9, 14)(v9, a4) /* likely */;
                v11 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x280_64 + 304) + 72);
                v12 = VCALL(v11, 14)(v11, a4 + 1) /* likely */;
                v13 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x280_64 + 304) + 72);
                v14 = VCALL(v13, 14)(v13, a4 + 2) /* likely */;
                v15 = (struct s_140ac10a0_36 *)sub_140994dc0(a3, &local_f0, (uint32_t)v10);
                v16 = v15->f0x0_f32;
                v17 = v15->f0x4_f32;
                v18 = v15->f0x8_f32;
                v19 = v17 * a3->f0xe0_f32 + v16 * a3->f0xd0_f32 + v18 * a3->f0xf0_f32 + a3->f0x100_f32;
                v20 = v16 * a3->f0xd4_f32 + v17 * a3->f0xe4_f32 + v18 * a3->f0xf4_f32 + a3->f0x104_f32;
                v21 = v16 * a3->f0xd8_f32 + v17 * a3->f0xe8_f32 + v18 * a3->f0xf8_f32 + a3->f0x108_f32;
                v22 = (struct s_140ac10a0_37 *)sub_140994dc0(a3, &local_f0, (uint32_t)v12);
                v23 = v22->f0x4_f32;
                v24 = v22->f0x0_f32;
                v25 = v22->f0x8_f32;
                v26 = v24 * a3->f0xd0_f32 + v23 * a3->f0xe0_f32 + v25 * a3->f0xf0_f32 + a3->f0x100_f32;
                v27 = v23 * a3->f0xe4_f32 + v24 * a3->f0xd4_f32 + v25 * a3->f0xf4_f32 + a3->f0x104_f32;
                v28 = v23 * a3->f0xe8_f32 + v24 * a3->f0xd8_f32 + v25 * a3->f0xf8_f32 + a3->f0x108_f32;
                v29 = (struct s_140ac10a0_38 *)sub_140994dc0(a3, &local_f0, (uint32_t)v14);
                v30 = v29->f0x0_f32;
                v31 = v29->f0x4_f32;
                v32 = v29->f0x8_f32;
                v5 = (uint128_t)as_u32((v30 * a3->f0xd0_f32 + v31 * a3->f0xe0_f32 + v32 * a3->f0xf0_f32 + a3->f0x100_f32 + (v26 + v19)) * 0.33333334f);
                v6 = (v31 * a3->f0xe8_f32 + v30 * a3->f0xd8_f32 + v32 * a3->f0xf8_f32 + a3->f0x108_f32 + (v21 + v28)) * 0.33333334f;
                v7 = (uint128_t)as_u32((v31 * a3->f0xe4_f32 + v30 * a3->f0xd4_f32 + v32 * a3->f0xf4_f32 + a3->f0x104_f32 + (v27 + v20)) * 0.33333334f);
            }
        } else {
            sub_140994dc0(a3, &local_f0, a4);
            v33 = as_f32(local_ec);
            v34 = as_f32(local_f0);
            v35 = as_f32(local_e8);
            v5 = (uint128_t)as_u32(v33 * a3->f0xe0_f32 + v34 * a3->f0xd0_f32 + v35 * a3->f0xf0_f32 + a3->f0x100_f32);
            v6 = v34 * a3->f0xd8_f32 + v33 * a3->f0xe8_f32 + v35 * a3->f0xf8_f32 + a3->f0x108_f32;
            v7 = (uint128_t)as_u32(v34 * a3->f0xd4_f32 + v33 * a3->f0xe4_f32 + v35 * a3->f0xf4_f32 + a3->f0x104_f32);
        }
    }
    v36 = *(ptr_u *)(a2->f0x20_64 + 104);
    if ((v36->f0x80_8 & 4) == 0) {
        v37 = as_f32((uint32_t)v5);
    } else {
        v38 = (void *)a2->f0x10_64;
        v39 = sub_140375a70(0, *(uint128_u *)(v38 + 224), *(uint128_u *)(v38 + 240), *(uint128_u *)(v38 + 256));
        v37 = as_f32((uint32_t)v5) * as_f32((uint32_t)v39) + as_f32((uint32_t)v7) * as_f32((uint32_t)__clobbered_xmm1) + v6 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3);
        v36 = NULL;
        v40 = insert128(v5, as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 5, 5)) + as_f32((uint32_t)v7) * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v6 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5))), 0, 32);
        v6 = as_f32((uint32_t)v5) * as_f32((uint32_t)v_shuffle32x4(v39, v39, 2, 2, 6, 6)) + as_f32((uint32_t)v7) * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v6 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
        v7 = v40;
    }
    v41 = (struct s_140ac10a0_41 *)a5;
    v42 = v37 + a1->f0x168_f32;
    v43 = as_f32((uint32_t)v7) + a1->f0x16c_f32;
    v44 = v6 + a1->f0x170_f32;
    v45 = v42 - v41->f0x0_f32;
    v46 = v43 - v41->f0x4_f32;
    v47 = v44 - v41->f0x8_f32;
    v48 = v46 * v46 + v45 * v45 + v47 * v47;
    v49 = v_fconvert32to64x2((uint64_t)insert128(v7, as_u32(v48), 0, 32));
    if (0.0 > as_f64((uint64_t)v49)) {
        v50 = sqrt(v36) /* likely */;
    } else {
        v50 = v_fsqrt64x2(v49);
    }
    v51 = (void *)a1 + 160;
    v52 = (float)as_f64((uint64_t)v50);
    if (!(v52 > as_f32((uint32_t)sub_1402f0540(v51, v4, 0, 0)))) {
        if (v48 > 1e-8f) {
            v53 = 1.0f / f32_sqrt(v48);
            v45 = v45 * v53;
            v47 = v47 * v53;
            v46 = v46 * v53;
        }
        v54 = a1->f0x70_8;
        if (v54 == 0) {
            v55 = as_f32((uint32_t)sub_1402f0540((void *)a1 + 200, v4, 0, 0));
            v56 = v55 * v45 + 0.0f;
            v57 = v46 * v55 + 0.0f;
            v58 = v47 * v55 + 0.0f;
        } else if (v54 == 1) {
            v59 = 1.0f - v52 / as_f32((uint32_t)sub_1402f0540(v51, v4, 0, 0));
            v60 = sub_1402f0540((void *)a1 + 200, v4, 0, 0);
            v61 = as_f32((uint32_t)v60) * v59;
            v56 = v45 * v61 + 0.0f;
            v57 = v46 * v61 + 0.0f;
            v58 = v47 * v61 + 0.0f;
        } else if (v54 != 2) {
            v56 = 0.0f;
            v57 = 0.0f;
            v58 = 0.0f;
        } else {
            v62 = insert128(0x38d1b717, as_u32(f32_max_x86(0.0001f, as_f32((uint32_t)sub_1402f0540((void *)a1 + 120, v4, 0, 0)))), 0, 32);
            sub_1402f0540(v51, v4, 0, 0);
            v63 = powf(__noarg, v62) /* likely */;
            v64 = sub_1402f0540((void *)a1 + 200, v4, 0, 0);
            v65 = as_f32((uint32_t)v64) * (1.0f - v52 / as_f32((uint32_t)v63));
            v56 = v45 * v65 + 0.0f;
            v57 = v46 * v65 + 0.0f;
            v58 = v47 * v65 + 0.0f;
        }
        v3->f0x0_f32 = v56;
        v3->f0x4_f32 = v57;
        v3->f0x8_f32 = v58;
        v1->f0x0_f32 = v42;
        v1->f0x4_f32 = v43;
        v1->f0x8_f32 = v44;
        v66 = 1;
    } else {
        v3->f0x0_64 = *(uint64_u *)&g_1423e7980;
        v3->f0x8_32 = *(uint32_u *)&g_1423e7988;
        v1->f0x0_64 = *(uint64_u *)&g_1423e7980;
        v1->f0x8_32 = *(uint32_u *)&g_1423e7988;
        v66 = 0;
    }
    return v66;
}
