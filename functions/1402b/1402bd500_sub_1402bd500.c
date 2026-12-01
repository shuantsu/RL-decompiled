/* sub_1402bd500 @ 0x1402bd500
 * 2373 bytes, 41 blocks, 468 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bd5e0 sub_1402b11d0
 *   0x1402bd65b sub_1402b11d0
 *   0x1402bd930 sqrtf (import)
 *   0x1402bd974 sub_1402b1a00
 *   0x1402bd985 sub_1402b1a00
 *   0x1402bd9e6 sub_1402b11d0
 *   0x1402bda8a sqrtf (import)
 *   0x1402bdac2 sub_1402b1a00
 *   0x1402bdad3 sub_1402b1a00
 *   0x1402bdb36 sub_1402b11d0
 *   0x1402bdb9a sqrtf (import)
 *   0x1402bdc31 sqrtf (import)
 *   0x1402bdca2 sub_1402b1a00
 *   0x1402bdcb3 sub_1402b1a00
 *   0x1402bdd14 sub_1402b11d0
 *   0x1402bdd37 sub_1402b1a00
 *   0x1402bdd48 sub_1402b1a00
 *   0x1402bddab sub_1402b11d0
 * tail calls:
 *   sub_1402bb860
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * class: class_141a625c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402bd500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 80 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402bd500_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bd500_1) == 68, "");

struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x6c_32 */

struct s_1402b1a00_0; /* likely: accessed elsewhere (types.h) */

struct s_1402bd500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bd500_32) == 176, "");

struct s_1402bd500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[76];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[15];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[8];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint32_t f0xcc_32;
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bd500_33) == 224, "");

struct s_1402bd500_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bd500_34) == 12, "");

struct s_1402bd500_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bd500_35) == 12, "");

struct s_1402bd500_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[4];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bd500_36) == 248, "");

struct s_1402bd500_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[4];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bd500_37) == 248, "");

// 0x1402bd500 sub_1402bd500 (2373 bytes)
// likely: that there is no result (heuristic)
void sub_1402bd500(struct class_141a625c8 *this, struct s_1402bd500_1 *a2, struct s_1402b1a00_0 *a3, struct s_1402b1a00_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    struct s_1402bd500_37 *v1;
    struct s_1402bd500_36 *v2;
    uint32_t v3, v5, v6, v55, v56;
    struct s_1402bd500_35 *v4;
    void *v7;
    struct s_1402bd500_34 *v8;
    struct s_1402bd500_33 *v9;
    struct s_1402bd500_32 *v10;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71;

    v1 = (struct s_1402bd500_37 *)a6;
    v2 = (struct s_1402bd500_36 *)a5;
    v3 = a11;
    v4 = (struct s_1402bd500_35 *)a12;
    v5 = a7;
    v6 = a8;
    v7 = (void *)a14;
    v8 = (struct s_1402bd500_34 *)a13;
    v9 = (struct s_1402bd500_33 *)a9;
    v10 = (struct s_1402bd500_32 *)a10;
    v10->f0xac_32 = this->f0x6c_32;
    if ((a2->f0x40_8 & 0x20) == 0 || v9->f0x98_8 == 0) {
        if (v2->f0xf0_64 == 0) {
            v11 = 0.0f;
            v12 = 0.0f;
            v13 = 0.0f;
        } else {
            v14 = v4->f0x8_f32;
            v15 = v4->f0x4_f32;
            v16 = v4->f0x0_f32;
            v17 = v2->f0xc4_f32 + v2->f0xe4_f32;
            v18 = v2->f0xc8_f32 + v2->f0xe8_f32;
            v19 = v2->f0xc0_f32 + v2->f0xe0_f32;
            v11 = v16 * v18 - v14 * v19 + (v2->f0xb4_f32 + v2->f0xd4_f32);
            v12 = v15 * v19 - v16 * v17 + (v2->f0xb8_f32 + v2->f0xd8_f32);
            v13 = v14 * v17 - v15 * v18 + (v2->f0xb0_f32 + v2->f0xd0_f32);
        }
        if (v1->f0xf0_64 == 0) {
            v20 = 0.0f;
            v21 = 0.0f;
            v22 = 0.0f;
        } else {
            v23 = v8->f0x8_f32;
            v24 = v8->f0x4_f32;
            v25 = v8->f0x0_f32;
            v26 = v1->f0xc4_f32 + v1->f0xe4_f32;
            v27 = v1->f0xc8_f32 + v1->f0xe8_f32;
            v28 = v1->f0xe0_f32 + v1->f0xc0_f32;
            v20 = v25 * v27 - v23 * v28 + (v1->f0xb4_f32 + v1->f0xd4_f32);
            v21 = v24 * v28 - v25 * v26 + (v1->f0xb8_f32 + v1->f0xd8_f32);
            v22 = v23 * v26 - v24 * v27 + (v1->f0xb0_f32 + v1->f0xd0_f32);
        }
        v29 = v9->f0x44_f32;
        v30 = v11 - v20;
        v31 = v9->f0x48_f32;
        v32 = v12 - v21;
        v33 = v9->f0x40_f32;
        v34 = v13 - v22;
        v35 = v31 * v32;
        v36 = v33 * v34 + v29 * v30 + v35;
        v37 = v29 * v36;
        v38 = v31 * v36;
        v39 = v30 - v37;
        v40 = v32 - v38;
        v9->f0xc0_f32 = v34 - v33 * v36;
        v9->f0xc4_f32 = v39;
        v9->f0xc8_f32 = v40;
        v9->f0xcc_32 = 0;
        v41 = v9->f0xc0_f32;
        v42 = v39 * v39 + v41 * v41 + v40 * v40;
        if ((a2->f0x40_8 & 0x40) != 0 || !(v42 > 1.1920929e-7f)) {
            v43 = v9->f0x44_f32;
            v44 = v9->f0x48_f32;
            v45 = v43 * v43;
            if (!(as_f32(as_u32(v44) & 0x7fffffff) > 0.70710677f)) {
                v46 = v33 * v33 + v45;
                if (!(v46 > 2.220446e-16f)) {
                    v47 = 0.0f;
                } else {
                    if (0.0f > v46) {
                        v48 = as_f32((uint32_t)sqrtf(v10, v45, v37, 0.0) /* likely */);
                    } else {
                        v48 = f32_sqrt(v46);
                    }
                    v47 = 1.0f / v48;
                }
                v9->f0xc8_32 = 0;
                v49 = as_f32(as_u32(v43) ^ 0x80000000) * v47;
                v50 = v47 * v33;
                v9->f0xc0_f32 = v49;
                v9->f0xc4_f32 = v50;
                v9->f0xd0_f32 = as_f32(v9->f0x48_32 ^ 0x80000000) * v50;
                v9->f0xd4_f32 = v49 * v9->f0x48_f32;
                v51 = v47 * v46;
            } else {
                v52 = v44 * v44 + v45;
                if (!(v52 > 2.220446e-16f)) {
                    v53 = 0.0f;
                } else {
                    if (0.0f > v52) {
                        v54 = as_f32((uint32_t)sqrtf(v10, v45, 0.0, v38) /* likely */);
                    } else {
                        v54 = f32_sqrt(v52);
                    }
                    v53 = 1.0f / v54;
                }
                v9->f0xc0_32 = 0;
                v9->f0xc4_f32 = as_f32(v9->f0x48_32 ^ 0x80000000) * v53;
                v9->f0xc8_f32 = v53 * v9->f0x44_f32;
                v9->f0xd0_f32 = v53 * v52;
                v9->f0xd4_f32 = as_f32(v9->f0x40_32 ^ 0x80000000) * v9->f0xc8_f32;
                v51 = v9->f0x40_f32 * v9->f0xc4_f32;
            }
            v9->f0xd8_f32 = v51;
            sub_1402b1a00(a3, (void *)v9 + 192, 1);
            sub_1402b1a00(a4, (void *)v9 + 192, 1);
            sub_1402b11d0(this, (void *)v9 + 192, v5, v6, v3, v9, v4, v8, a3, a4, *(uint32_u *)v7, 0, 0);
            if ((a2->f0x40_8 & 0x10) != 0) {
                sub_1402b1a00(a3, (void *)v9 + 208, 1);
                sub_1402b1a00(a4, (void *)v9 + 208, 1);
                sub_1402b11d0(this, (void *)v9 + 208, v5, v6, v3, v9, v4, v8, a3, a4, *(uint32_u *)v7, 0, 0);
            }
            if ((uint8_t)(a2->f0x40_32 & 0x50) != 80) {
                v55 = v6;
                v56 = v5;
            } else {
                v9->f0x98_8 = 1;
                v55 = v6;
                v56 = v5;
            }
        } else {
            if (0.0f > v42) {
                v57 = as_f32((uint32_t)sqrtf(v10, v35, v37, v38) /* likely */);
            } else {
                v57 = f32_sqrt(v42);
            }
            v58 = 1.0f / v57;
            v59 = v58 * v9->f0xc8_f32;
            v9->f0xc4_f32 = v58 * v9->f0xc4_f32;
            v9->f0xc8_f32 = v59;
            v9->f0xc0_f32 = v58 * v41;
            sub_1402b1a00(a3, (void *)v9 + 192, 1);
            sub_1402b1a00(a4, (void *)v9 + 192, 1);
            sub_1402b11d0(this, (void *)v9 + 192, v5, v6, v3, v9, v4, v8, a3, a4, *(uint32_u *)v7, 0, 0);
            if ((a2->f0x40_8 & 0x10) == 0) {
                v55 = v6;
                v56 = v5;
            } else {
                v60 = v9->f0x48_f32;
                v61 = v9->f0x40_f32;
                v62 = v9->f0xc4_f32;
                v63 = v9->f0xc8_f32;
                v64 = v9->f0x44_f32;
                v65 = v64 * v9->f0xc0_f32 - v61 * v62;
                v66 = v61 * v63 - v60 * v9->f0xc0_f32;
                v67 = v60 * v62 - v64 * v63;
                v68 = v65 * v65;
                v9->f0xd0_f32 = v67;
                v9->f0xdc_32 = 0;
                v69 = v67 * v67 + v66 * v66 + v68;
                if (0.0f > v69) {
                    v70 = as_f32((uint32_t)sqrtf(v69, v68, v69, v62) /* likely */);
                } else {
                    v70 = f32_sqrt(v69);
                }
                v71 = 1.0f / v70;
                v9->f0xd4_f32 = v71 * v66;
                v9->f0xd0_f32 = v67 * v71;
                v9->f0xd8_f32 = v71 * v65;
                sub_1402b1a00(a3, (void *)v9 + 208, 1);
                sub_1402b1a00(a4, (void *)v9 + 208, 1);
                sub_1402b11d0(this, (void *)v9 + 208, v5, v6, v3, v9, v4, v8, a3, a4, *(uint32_u *)v7, 0, 0);
                v55 = v6;
                v56 = v5;
            }
        }
    } else {
        sub_1402b11d0(this, (void *)v9 + 192, v5, v6, v3, v9, v4, v8, a3, a4, *(uint32_u *)v7, v9->f0xa8_32, v9->f0xb0_32);
        if ((a2->f0x40_8 & 0x10) == 0) {
            v55 = v6;
            v56 = v5;
        } else {
            sub_1402b11d0(this, (void *)v9 + 208, v5, v6, v3, v9, v4, v8, a3, a4, *(uint32_u *)v7, v9->f0xac_32, v9->f0xb4_32);
            v55 = v6;
            v56 = v5;
        }
    }
    sub_1402bb860(this, v10, v56, v55, v9, a2); return;
}
