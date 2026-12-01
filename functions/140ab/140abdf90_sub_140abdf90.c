/* sub_140abdf90 @ 0x140abdf90
 * 1831 bytes, 20 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abe024 sub_140994dc0
 *   0x140abe110 (indirect)
 *   0x140abe130 (indirect)
 *   0x140abe151 (indirect)
 *   0x140abe162 sub_140994dc0
 *   0x140abe21e sub_140994dc0
 *   0x140abe2d8 sub_140994dc0
 *   0x140abe527 sub_140386ae0
 *   0x140abe56c sub_140375a70
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140abdf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d372c8; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_32, f0x78_32, f0x7c_32, f0x80_8, f0xa8_32, f0xac_32, f0xb0_32, f0xb8_32 */

struct s_140abdf90_2 { /* likely: the fields this function accesses */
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
    uint64_t f0x280_64; /* struct s_140abdf90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdf90_2) == 648, "");

struct s_140abdf90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140abdf90_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdf90_1) == 40, "");

struct s_140abdf90_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140abdf90_32) == 12, "");

struct s_140abdf90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdf90_33) == 312, "");

struct s_140abdf90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdf90_34) == 80, "");

struct s_140abdf90_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdf90_35) == 12, "");

struct s_140abdf90_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdf90_36) == 12, "");

struct s_140abdf90_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdf90_37) == 12, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140abdf90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140abdf90_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdf90_38) == 112, "");

struct s_140abdf90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdf90_39) == 129, "");

// 0x140abdf90 sub_140abdf90 (1831 bytes)
// likely: the result (heuristic)
float sub_140abdf90(struct class_141d372c8 *a1, struct s_140abdf90_1 *a2, struct s_140abdf90_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140abdf90_32 *v1;
    struct s_140abdf90_33 *v2;
    void *v3, *v5, *v7, *v9, *v52;
    uint8_t v4, v26;
    uint64_t v6, v8, v10;
    struct s_140abdf90_35 *v11;
    float v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54,
        v55, v56, v57;
    struct s_140abdf90_36 *v18;
    struct s_140abdf90_37 *v25;
    uint128_t v53;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];

    v1 = (struct s_140abdf90_32 *)a5;
    v2 = (struct s_140abdf90_33 *)a3->f0x280_64;
    v3 = (void *)a6;
    if (v2 != NULL) {
        v4 = a1->f0x70_8;
        if (v4 != 0) {
            if (v4 != 1) goto L_140abe535;
            v5 = *(ptr_u *)(*(uint64_u *)v2->f0x130_64 + 72);
            v6 = VCALL(v5, 14)(v5, a4) /* likely */;
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x280_64 + 304) + 72);
            v8 = VCALL(v7, 14)(v7, a4 + 1) /* likely */;
            v9 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x280_64 + 304) + 72);
            v10 = VCALL(v9, 14)(v9, a4 + 2) /* likely */;
            v11 = (struct s_140abdf90_35 *)sub_140994dc0(a3, &local_108, (uint32_t)v6);
            v12 = v11->f0x0_f32;
            v13 = v11->f0x4_f32;
            v14 = v11->f0x8_f32;
            v15 = v13 * a3->f0xe0_f32 + v12 * a3->f0xd0_f32 + v14 * a3->f0xf0_f32 + a3->f0x100_f32;
            v16 = v12 * a3->f0xd8_f32 + v13 * a3->f0xe8_f32 + v14 * a3->f0xf8_f32 + a3->f0x108_f32;
            v17 = v13 * a3->f0xe4_f32 + v12 * a3->f0xd4_f32 + v14 * a3->f0xf4_f32 + a3->f0x104_f32;
            v18 = (struct s_140abdf90_36 *)sub_140994dc0(a3, &local_108, (uint32_t)v8);
            v19 = v18->f0x0_f32;
            v20 = v18->f0x4_f32;
            v21 = v18->f0x8_f32;
            v22 = v20 * a3->f0xe0_f32 + v19 * a3->f0xd0_f32 + v21 * a3->f0xf0_f32 + a3->f0x100_f32;
            v23 = v20 * a3->f0xe4_f32 + v19 * a3->f0xd4_f32 + v21 * a3->f0xf4_f32 + a3->f0x104_f32;
            v24 = v19 * a3->f0xd8_f32 + v20 * a3->f0xe8_f32 + v21 * a3->f0xf8_f32 + a3->f0x108_f32;
            v25 = (struct s_140abdf90_37 *)sub_140994dc0(a3, &local_108, (uint32_t)v10);
            v26 = a1->f0x80_8 & 4;
            v27 = v25->f0x0_f32;
            v28 = v25->f0x4_f32;
            v29 = v25->f0x8_f32;
            v30 = v28 * a3->f0xe0_f32 + v27 * a3->f0xd0_f32 + v29 * a3->f0xf0_f32 + a3->f0x100_f32;
            v31 = v27 * a3->f0xd8_f32 + v28 * a3->f0xe8_f32 + v29 * a3->f0xf8_f32 + a3->f0x108_f32;
            v32 = v28 * a3->f0xe4_f32 + v27 * a3->f0xd4_f32 + v29 * a3->f0xf4_f32 + a3->f0x104_f32;
            local_fc = as_u32(v32);
            if (v26 == 0 || a7 == 0) {
                v33 = v23 + v17 + v32;
            } else {
                v34 = v32 - v17;
                v35 = v31 - v16;
                v36 = v24 - v16;
                v37 = v22 - v15;
                v38 = v23 - v17;
                v39 = v30 - v15;
                v40 = v34 * v36 - v35 * v38;
                v41 = v35 * v37 - v36 * v39;
                v42 = v38 * v39 - v34 * v37;
                v43 = v40 * v40 + v41 * v41 + v42 * v42;
                if (v43 > 1e-8f) {
                    v44 = 1.0f / f32_sqrt(v43);
                    v41 = v44 * v41;
                    v40 = v44 * v40;
                    v42 = v44 * v42;
                }
                v45 = a1->f0xb8_f32;
                v46 = v45 + v45 - 1.0f;
                if (v46 > v41 * a1->f0xac_f32 + v40 * a1->f0xa8_f32 + v42 * a1->f0xb0_f32) {
                    return v46;
                }
                v33 = v23 + v17 + as_f32(local_fc);
            }
            v1->f0x0_f32 = (v15 + v22 + v30) * 0.33333334f;
            v1->f0x4_f32 = v33 * 0.33333334f;
            v1->f0x8_f32 = (v24 + v16 + v31) * 0.33333334f;
        } else {
            sub_140994dc0(a3, &local_f8, a4);
            v47 = as_f32(local_f8);
            v48 = as_f32(local_f4);
            v49 = as_f32(local_f0);
            v50 = v47 * a3->f0xd4_f32 + v48 * a3->f0xe4_f32 + v49 * a3->f0xf4_f32 + a3->f0x104_f32;
            v51 = v47 * a3->f0xd8_f32 + v48 * a3->f0xe8_f32 + v49 * a3->f0xf8_f32 + a3->f0x108_f32;
            v1->f0x0_f32 = v48 * a3->f0xe0_f32 + v47 * a3->f0xd0_f32 + v49 * a3->f0xf0_f32 + a3->f0x100_f32;
            v1->f0x4_f32 = v50;
            v1->f0x8_f32 = v51;
        }
        if (v3 != NULL) {
            local_108 = 0;
            local_100 = 0;
            *(uint128_u *)v3 = *(uint128_u *)sub_140386ae0(&local_108, local_e8);
        }
    }
L_140abe535:
    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
        v52 = (void *)a2->f0x10_64;
        v53 = sub_140375a70(0, *(uint128_u *)(v52 + 224), *(uint128_u *)(v52 + 240), *(uint128_u *)(v52 + 256));
        v54 = v1->f0x0_f32;
        v55 = v1->f0x4_f32;
        v56 = v1->f0x8_f32;
        v1->f0x0_64 = ((uint64_t)as_u32(v55 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v54 * as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 5, 5)) + v56 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5))) << 32) | as_u32(v55 * as_f32((uint32_t)__clobbered_xmm1) + v54 * as_f32((uint32_t)v53) + v56 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3));
        v1->f0x8_f32 = v55 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v54 * as_f32((uint32_t)v_shuffle32x4(v53, v53, 2, 2, 6, 6)) + v56 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
    }
    v1->f0x0_f32 = v1->f0x0_f32 + a1->f0x74_f32;
    v1->f0x4_f32 = a1->f0x78_f32 + v1->f0x4_f32;
    v57 = a1->f0x7c_f32 + v1->f0x8_f32;
    v1->f0x8_f32 = v57;
    return v57;
}
