/* sub_14198a340 @ 0x14198a340
 * 2446 bytes, 34 blocks, 502 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198a654 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_14198a340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198a340_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198a340_2) == 60, "");

struct s_14198a340_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198a340_3) == 140, "");

struct s_14198a340_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
    uint8_t _pad_0x60[16];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198a340_1) == 176, "");

struct s_14198a340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198a340_0) == 64, "");

struct s_14198a340_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198a340_32) == 24, "");

struct s_14198a340_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198a340_33) == 28, "");

// 0x14198a340 sub_14198a340 (2446 bytes)
// likely: that there is no result (heuristic)
void sub_14198a340(struct s_14198a340_0 *a1, struct s_14198a340_1 *a2, struct s_14198a340_2 *a3, struct s_14198a340_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v2, v3, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint8_t v4, v8, v9, v10;
    uint32_t v5, v76;
    struct s_14198a340_33 *v6;
    uint16_t v7, v77;
    bool v11, v36;
    struct s_14198a340_32 *v52;

    v1 = as_f32(__undef32());
    v2 = as_f32(__undef32());
    v3 = as_f32(__undef32());
    v4 = a7;
    v5 = a6;
    v6 = (struct s_14198a340_33 *)a5;
    v7 = a3->f0x1c_32;
    v8 = (uint8_t)(v7 >> 3) & 1;
    v9 = (uint8_t)(v7 >> 4) & 1;
    v10 = (uint8_t)(v7 >> 2) & 1;
    v11 = v10 != 0;
    if (!v11 && v8 == 0 && v9 == 0) {
        return;
    }
    v12 = v6->f0x10_f32;
    v13 = v6->f0xc_f32;
    v14 = v6->f0x14_f32;
    v15 = a3->f0x20_f32;
    v16 = a3->f0x24_f32;
    v17 = a3->f0x28_f32;
    v18 = a3->f0x38_f32;
    v19 = v15 * v13 + v16 * v12 + v17 * v14;
    v20 = v6->f0x18_f32;
    v21 = (v20 + v20) * v20 - 1.0f;
    v22 = v6->f0x14_f32;
    v23 = v16 * v21 + (v15 * v14 - v17 * v13) * v20 * 2.0f + v12 * v19 * 2.0f;
    v24 = a3->f0x30_f32;
    v25 = v17 * v21 + (v16 * v13 - v15 * v12) * v20 * 2.0f + v14 * v19 * 2.0f;
    v26 = a3->f0x34_f32;
    v27 = v15 * v21 + (v17 * v12 - v16 * v14) * v20 * 2.0f + v13 * v19 * 2.0f;
    v28 = v13 * v24 + v12 * v26 + v22 * v18;
    v29 = v6->f0x18_f32;
    v30 = v12 * v24;
    v31 = (v18 * v12 - v22 * v26) * v29 * 2.0f;
    v32 = (v29 + v29) * v29 - 1.0f;
    v33 = v24 * v32 + v31 + v13 * v28 * 2.0f + v6->f0x0_f32;
    v34 = v26 * v32 + (v22 * v24 - v13 * v18) * v29 * 2.0f + v12 * v28 * 2.0f + v6->f0x4_f32;
    v35 = v18 * v32 + (v13 * v26 - v30) * v29 * 2.0f + v22 * v28 * 2.0f + v6->f0x8_f32;
    a2->f0x4c_32 = v5;
    v36 = a4 == NULL;
    if (v36) {
        v37 = 0.0f;
        v38 = 0.0f;
        v39 = 0.0f;
        v40 = v1;
        v41 = v3;
        v42 = v1;
        v43 = v2;
        v44 = v3;
        v45 = as_f32(__undef32());
        v46 = as_f32(__undef32());
        v47 = v1;
        v48 = v2;
        v49 = v3;
        v50 = as_f32(__undef32());
        v51 = v2;
    } else {
        v45 = a4->f0x84_f32;
        v50 = a4->f0x80_f32;
        v46 = a4->f0x88_f32;
        v52 = (struct s_14198a340_32 *)VCALL(a4, 2)(a4, v29, v31, v30) /* likely */;
        v41 = v35 - v46;
        v2 = v34 - v45;
        v51 = v52->f0x10_f32;
        v42 = v52->f0x0_f32;
        v1 = v33 - v50;
        v3 = v52->f0x14_f32;
        v40 = v52->f0xc_f32;
        v43 = v52->f0x4_f32;
        v44 = v52->f0x8_f32;
        v47 = v41 * v51 - v2 * v3;
        v48 = v1 * v3 - v41 * v40;
        v49 = v2 * v40 - v1 * v51;
        v37 = v47 + v42;
        v38 = v48 + v43;
        v39 = v49 + v44;
    }
    if (v10 != 0) {
        v53 = a3->f0xc_f32;
        if (!(v53 >= a2->f0x2c_f32)) {
            a2->f0xc_32 = a2->f0xc_32 & 0xfffffffe;
            a2->f0xc_32 = a2->f0xc_32 | 2;
            a2->f0x2c_f32 = v53;
            a2->f0x0_f32 = v27;
            a2->f0x4_f32 = v23;
            a2->f0x8_f32 = v25;
            a2->f0x10_f32 = v33;
            a2->f0x14_f32 = v34;
            a2->f0x18_f32 = v35;
            a2->f0x20_f32 = v37;
            a2->f0x24_f32 = v38;
            a2->f0x28_f32 = v39;
        }
    }
    if (v8 != 0) {
        a2->f0xc_32 = a2->f0xc_32 | 1;
        v54 = v23 + a2->f0x4_f32;
        a2->f0x0_f32 = v27 + a2->f0x0_f32;
        v55 = v25 + a2->f0x8_f32;
        a2->f0x4_f32 = v54;
        a2->f0x8_f32 = v55;
        v56 = v34 + a2->f0x14_f32;
        a2->f0x10_f32 = v33 + a2->f0x10_f32;
        v57 = v35 + a2->f0x18_f32;
        a2->f0x14_f32 = v56;
        a2->f0x18_f32 = v57;
        v58 = v38 + a2->f0x24_f32;
        a2->f0x20_f32 = v37 + a2->f0x20_f32;
        v59 = v39 + a2->f0x28_f32;
        a2->f0x24_f32 = v58;
        a2->f0x28_f32 = v59;
        a2->f0x1c_32 = a2->f0x1c_32 + 1;
    }
    if (!v11 && v9 == 0) {
        return;
    }
    if (v36) {
        v60 = v27;
    } else {
        v61 = a1->f0x3c_f32;
        v62 = v47 * v61 + v1;
        v63 = v48 * v61 + v2;
        v64 = v49 * v61 + v41;
        v65 = f32_sqrt(v2 * v2 + v1 * v1 + v41 * v41);
        v66 = v63 * v63 + v62 * v62 + v64 * v64;
        if (!(v66 > 0.0f)) {
            v67 = 0.0f;
            v68 = 0.0f;
            v69 = 0.0f;
        } else {
            v70 = 1.0f / f32_sqrt(v66);
            v67 = v62 * v70;
            v68 = v63 * v70;
            v69 = v64 * v70;
        }
        v35 = v69 * v65 + (v44 * v61 + v46);
        v33 = v67 * v65 + (v42 * v61 + v50);
        v34 = v68 * v65 + (v43 * v61 + v45);
        v71 = v27 + (v51 * v25 - v3 * v23) * v61;
        v72 = v23 + (v3 * v27 - v40 * v25) * v61;
        v73 = v25 + (v40 * v23 - v51 * v27) * v61;
        v74 = v72 * v72 + v71 * v71 + v73 * v73;
        if (!(v74 > 0.0f)) {
            v23 = 0.0f;
            v60 = 0.0f;
            v25 = 0.0f;
        } else {
            v75 = 1.0f / f32_sqrt(v74);
            v23 = v72 * v75;
            v60 = v71 * v75;
            v25 = v73 * v75;
        }
    }
    v76 = a2->f0x4c_32;
    v77 = -(int32_t)(v4 != 0) + 2;
    v78 = v23 * v23 + v60 * v60 + v25 * v25;
    if (!(v78 > 0.0f)) {
        v79 = 0.0f;
        v80 = 0.0f;
        v81 = 0.0f;
    } else {
        v82 = 1.0f / f32_sqrt(v78);
        v79 = v23 * v82;
        v80 = v60 * v82;
        v81 = v25 * v82;
    }
    v83 = v79 * v34 + v80 * v33 + v81 * v35;
    if (a2->f0x8c_32 != 0) {
        if (a2->f0xac_32 != 0) {
            v84 = a2->f0x34_f32 * a2->f0x74_f32 + a2->f0x70_f32 * a2->f0x30_f32 + a2->f0x38_f32 * a2->f0x78_f32 - a2->f0x7c_f32;
            v85 = a2->f0x34_f32 * a2->f0x94_f32 + a2->f0x30_f32 * a2->f0x90_f32 + a2->f0x38_f32 * a2->f0x98_f32 - a2->f0x9c_f32;
            v86 = v79 * a2->f0x34_f32 + v80 * a2->f0x30_f32 + v81 * a2->f0x38_f32 - v83;
            if (v86 >= v84) {
                if (v86 >= v85) {
                    return;
                }
            } else if (v86 >= v85 || v84 >= v85) goto L_b28;
        }
        a2->f0x90_f32 = v80;
        a2->f0x94_f32 = v79;
        a2->f0x98_f32 = v81;
        a2->f0x9c_f32 = v83;
        a2->f0xa0_f32 = v37;
        a2->f0xa4_f32 = v38;
        a2->f0xa8_32 = as_u32(v39);
        a2->f0xac_32 = v76;
        a2->f0x5e_16 = v77;
        return;
    }
L_b28:
    a2->f0x70_f32 = v80;
    a2->f0x74_f32 = v79;
    a2->f0x78_f32 = v81;
    a2->f0x7c_f32 = v83;
    a2->f0x80_f32 = v37;
    a2->f0x84_f32 = v38;
    a2->f0x88_32 = as_u32(v39);
    a2->f0x8c_32 = v76;
    a2->f0x5c_16 = v77;
    return;
}
