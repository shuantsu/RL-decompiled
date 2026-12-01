/* class_141c998a8::vf9 @ 0x14051b590
 * name: class_141c998a8::vf9 (vtable); C name class_141c998a8__vf9
 * 2301 bytes, 46 blocks, 481 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051b5b1 (indirect)
 *   0x14051b5c6 (indirect)
 *   0x14051b642 sub_1407a1c90
 *   0x14051b652 sub_1407a1c90
 *   0x14051b68b sub_1407d0740
 *   0x14051b6a4 (indirect)
 *   0x14051b6c2 (indirect)
 *   0x14051b7a0 sub_1402d7bd0
 *   0x14051b7c4 sub_140324c10
 *   0x14051b809 sub_1407cf630
 *   0x14051b856 sub_1407cf630
 *   0x14051b8d7 sub_1402d7bd0
 *   0x14051b8fb sub_140324c10
 *   0x14051b950 sub_1407cf630
 *   0x14051b998 sub_1407cf630
 *   0x14051baa1 (indirect)
 *   0x14051bab8 (indirect)
 *   0x14051badc sub_1402d7bd0
 *   0x14051bb02 sub_140324c10
 *   0x14051bbaf sub_1402d7bd0
 *   0x14051bbd6 sub_140324c10
 *   0x14051bc3f sub_1407cf630
 *   0x14051bca1 sub_1407d48c0
 *   0x14051bcb3 sub_1407d48c0
 *   0x14051bcc8 sub_1407d3150
 *   0x14051bce2 sub_14040e820
 *   0x14051bcf6 sub_1407d3150
 *   0x14051bd0c sub_1407d3350
 *   0x14051bd49 sub_1407cf630
 *   0x14051bd8b sub_1407d3190
 *   0x14051bda5 sub_14040e820
 *   0x14051bdb9 sub_1407d3190
 *   0x14051bdcf sub_1407d3350
 *   0x14051be0c sub_1407cf630
 * structure: 25 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141c998a8 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141c998a8 vtable_141c998a8 [code]
 * interface:
 *   signature: void class_141c998a8__vf9(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c998a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x28_32 */

struct s_14051b590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_1) == 312, "");

struct s_14051b590_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_3) == 12, "");

struct s_14051b590_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_32) == 12, "");

struct s_14051b590_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_33) == 12, "");

struct s_14051b590_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_34) == 12, "");

struct s_14051b590_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_35) == 12, "");

struct s_14051b590_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_36) == 12, "");

struct s_14051b590_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_37) == 12, "");

struct s_14051b590_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_38) == 12, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14051b590_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_39) == 1041, "");

struct s_14051b590_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_40) == 28, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14051b590_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_41) == 12, "");

struct s_14051b590_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_42) == 12, "");

struct s_14051b590_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_43) == 28, "");

struct s_14051b590_44 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_44) == 12, "");

struct s_14051b590_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051b590_45) == 12, "");

// 0x14051b590 class_141c998a8__vf9 (2301 bytes)
// likely: that there is no result (heuristic)
void class_141c998a8__vf9(struct class_141c998a8 *this, struct s_14051b590_1 *a2, uint32_t a3, struct s_14051b590_3 *a4)
{
    float v1, v6, v7, v8, v9, v10, v14, v15, v16, v22, v23, v24, v25, v26, v29, v30, v33, v39, v40, v41,
        v42, v43, v46, v47, v63, v64, v65, v66, v67, v69, v70, v78, v79, v83, v84, v85, v86, v87, v89,
        v90, v93, v94, v95, v96, v97, v99, v100;
    uint64_t v2, v18, v19, v36, v37, v61, v62, v74, v75, v76;
    uint32_t v3, v28, v45, v48, v49, v50, v51, v52, v53, v54, v55, v68, v80;
    struct s_14051b590_32 *v4;
    struct s_14051b590_33 *v5;
    int32_t v11, v12, v13, v17, v31, v32, v34, v35, v57, v58, v59, v60, v71, v72, v73;
    void *v20, *v56;
    struct s_14051b590_34 *v21;
    struct s_14051b590_35 *v27;
    struct s_14051b590_36 *v38;
    struct s_14051b590_37 *v44;
    struct s_14051b590_38 *v77;
    struct s_14051b590_40 *v81;
    struct s_14051b590_41 *v82;
    struct s_14051b590_42 *v88;
    struct s_14051b590_43 *v91;
    struct s_14051b590_44 *v92;
    struct s_14051b590_45 *v98;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[12];
    uint8_t local_12c[12];
    uint8_t local_120[16];
    uint8_t local_110[12];
    uint8_t local_104[12];
    uint8_t local_f8[12];
    uint8_t local_ec[12];
    uint8_t local_e0[12];
    uint8_t local_d4[12];
    uint8_t local_c8[16];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    *(uint32_u *)shadow_2 = a3;
    if ((uint32_t)this->vt->vf26(this, 0) /* likely */ == 0) {
        if ((uint32_t)this->vt->vf26(this, 1) /* likely */ != 0) {
            return;
        }
    }
    v1 = this->f0x28_f32 / 3.0f + a4->f0x8_f32;
    if ((uint32_t)sub_1407a1c90((void *)this + 144) == 0) {
        if ((uint32_t)sub_1407a1c90((void *)this + 184) == 0) {
            v2 = a3;
            v3 = 1;
            goto L_b23;
        }
    }
    sub_1407d0740(this, local_120, 1);
    v4 = (struct s_14051b590_32 *)this->vt->vf11(this, local_138, 0, 1) /* likely */;
    v5 = (struct s_14051b590_33 *)this->vt->vf11(this, local_12c, 1, 1) /* likely */;
    v6 = v4->f0x0_f32 - v5->f0x0_f32;
    v7 = v4->f0x4_f32 - v5->f0x4_f32;
    v8 = v4->f0x8_f32 - v5->f0x8_f32;
    v9 = v7 * v7 + v6 * v6 + v8 * v8;
    if (f32_unordered(v9, 1.0f) || f32_lessgreater(v9, 1.0f)) {
        if (!(1e-8f > v9)) {
            v10 = 1.0f / f32_sqrt(v9);
            v8 = v10 * v8;
            v6 = v10 * v6;
            v7 = v10 * v7;
        } else {
            v8 = 0.0f;
            v6 = 0.0f;
            v7 = 0.0f;
        }
    }
    v11 = a2->f0x130_32;
    v12 = a2->f0x134_32;
    v13 = v11 + 1;
    v14 = v6 * 10.0f;
    a2->f0x130_32 = v13;
    v15 = v7 * 10.0f;
    v16 = v8 * 10.0f + 10.0f;
    if (v13 > v12) {
        v17 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 28);
        a2->f0x134_32 = v17;
        v18 = a2->f0x128_64;
        if (v18 != 0 || v17 >= 1) {
            a2->f0x128_64 = sub_140324c10(v18, (uint32_t)(v17 * 28), 8) /* likely */;
        }
    }
    v19 = (int64_t)v11 * 28 + a2->f0x128_64;
    if (v19 == 0) {
        v20 = (void *)a4 + 4;
    } else {
        *(uint16_u *)&shadow_0[1] = 0xff00;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        v21 = (struct s_14051b590_34 *)sub_1407cf630(this, local_12c, 1);
        v22 = a4->f0x4_f32;
        v23 = a4->f0x0_f32;
        v24 = v22 + v21->f0x4_f32 - v15;
        v25 = v23 + v21->f0x0_f32 - v14;
        v26 = v1 + v21->f0x8_f32 - v16;
        v27 = (struct s_14051b590_35 *)sub_1407cf630(this, local_138, 1);
        v28 = *(uint32_u *)shadow_0;
        v29 = v22 + v27->f0x4_f32 + v15;
        v30 = v1 + v27->f0x8_f32 + v16;
        *(float_u *)v19 = v23 + v27->f0x0_f32 + v14;
        *(float_u *)(v19 + 4) = v29;
        *(float_u *)(v19 + 8) = v30;
        *(float_u *)(v19 + 12) = v25;
        *(float_u *)(v19 + 16) = v24;
        *(float_u *)(v19 + 20) = v26;
        *(uint32_u *)(v19 + 24) = v28;
        v20 = (void *)a4 + 4;
    }
    v31 = a2->f0x130_32;
    v32 = a2->f0x134_32;
    v33 = v16 - 20.0f;
    v34 = v31 + 1;
    a2->f0x130_32 = v34;
    if (v34 > v32) {
        v35 = (uint32_t)sub_1402d7bd0((uint32_t)v34, (uint32_t)v32, 28);
        a2->f0x134_32 = v35;
        v36 = a2->f0x128_64;
        if (v36 != 0 || v35 >= 1) {
            a2->f0x128_64 = sub_140324c10(v36, (uint32_t)(v35 * 28), 8) /* likely */;
            v20 = (void *)a4 + 4;
        }
    }
    *(uint32_u *)shadow_2 = 0xff808080;
    v37 = (int64_t)v31 * 28 + a2->f0x128_64;
    if (v37 != 0) {
        *(uint16_u *)&shadow_0[1] = 0xff00;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        v38 = (struct s_14051b590_36 *)sub_1407cf630(this, local_110, 1);
        v39 = a4->f0x0_f32;
        v40 = *(float_u *)v20;
        v41 = v39 + v38->f0x0_f32 - v14;
        v42 = v40 + v38->f0x4_f32 - v15;
        v43 = v1 + v38->f0x8_f32 - v33;
        v44 = (struct s_14051b590_37 *)sub_1407cf630(this, local_104, 1);
        v45 = *(uint32_u *)shadow_0;
        v46 = v40 + v44->f0x4_f32 + v15;
        v47 = v1 + v44->f0x8_f32 + v33;
        *(float_u *)v37 = v39 + v44->f0x0_f32 + v14;
        *(float_u *)(v37 + 4) = v46;
        *(float_u *)(v37 + 8) = v47;
        *(float_u *)(v37 + 12) = v41;
        *(float_u *)(v37 + 16) = v42;
        *(float_u *)(v37 + 20) = v43;
        *(uint32_u *)(v37 + 24) = v45;
        *(uint32_u *)shadow_2 = 0xff808080;
    }
    v2 = 0xff808080;
    v3 = 0;
L_b23:
    v48 = this->f0x8_32;
    *(uint32_u *)shadow_0 = v2;
    v49 = (v48 << 8) ^ (0x9e3779b9 - v48);
    v50 = -(v48 + v49) ^ (v49 >> 13);
    v51 = (v48 - v50 - v49) ^ (v50 >> 12);
    v52 = (v49 - v51 - v50) ^ (v51 << 16);
    v53 = (v50 - v52 - v51) ^ (v52 >> 5);
    v54 = (v51 - v53 - v52) ^ (v53 >> 3);
    v55 = (v52 - v54 - v53) ^ (v54 << 10);
    v56 = (void *)(uint64_t)this->vt;
    *(uint8_t *)shadow_0 = ((uint8_t)v53 - (uint8_t)v54 - (uint8_t)v55) ^ (uint8_t)(v55 >> 15);
    ((struct class_141c998a8_vtbl *)v56)->vf11(this, &local_148, 0, 1) /* likely */;
    this->vt->vf11(this, &local_158, 1, 1) /* likely */;
    v57 = a2->f0x120_32;
    v58 = a2->f0x124_32;
    v59 = v57 + 1;
    a2->f0x120_32 = v59;
    if (v59 > v58) {
        v60 = (uint32_t)sub_1402d7bd0((uint32_t)v59, (uint32_t)v58, 32);
        a2->f0x124_32 = v60;
        v61 = a2->f0x118_64;
        if (v61 != 0 || v60 >= 1) {
            a2->f0x118_64 = sub_140324c10(v61, (uint32_t)(v60 << 5), 8) /* likely */;
        }
    }
    v62 = ((int64_t)v57 << 5) + a2->f0x118_64;
    if (v62 != 0) {
        v63 = as_f32(local_140) + v1;
        v64 = a4->f0x0_f32;
        v65 = as_f32(local_150) + v1;
        v66 = a4->f0x4_f32;
        v67 = v64 + as_f32(local_158);
        v68 = *(uint32_u *)shadow_0;
        v69 = v66 + as_f32(local_144);
        v70 = v66 + as_f32(local_154);
        *(float_u *)v62 = v64 + as_f32(local_148);
        *(float_u *)(v62 + 4) = v69;
        *(float_u *)(v62 + 8) = v63;
        *(float_u *)(v62 + 12) = v67;
        *(float_u *)(v62 + 16) = v70;
        *(float_u *)(v62 + 20) = v65;
        *(uint32_u *)(v62 + 24) = v68;
        *(uint32_u *)(v62 + 28) = 0x41700000;
    }
    v71 = a2->f0x110_32;
    v72 = a2->f0x114_32;
    v73 = v71 + 1;
    a2->f0x110_32 = v73;
    if (v73 > v72) {
        v74 = sub_1402d7bd0((uint32_t)v73, (uint32_t)v72, 20);
        a2->f0x114_32 = v74;
        v75 = a2->f0x108_64;
        if (v75 != 0 || (int32_t)v74 >= 1) {
            a2->f0x108_64 = sub_140324c10(v75, (uint32_t)(v74 * 5) << 2, 8) /* likely */;
        }
    }
    v76 = a2->f0x108_64 + (int64_t)v71 * 20;
    if (v76 != 0) {
        *(uint8_t *)&shadow_0[2] = *(uint8_t *)&shadow_2[2];
        *(uint8_t *)&shadow_0[1] = *(uint8_t *)&shadow_2[1];
        *(uint8_t *)shadow_0 = v2 + 50;
        *(uint8_t *)&shadow_0[3] = 255;
        v77 = (struct s_14051b590_38 *)sub_1407cf630(this, local_f8, 1);
        v78 = v1 + v77->f0x8_f32;
        v79 = v77->f0x4_f32 + a4->f0x4_f32;
        v80 = *(uint32_u *)shadow_0;
        *(float_u *)v76 = a4->f0x0_f32 + v77->f0x0_f32;
        *(float_u *)(v76 + 4) = v79;
        *(float_u *)(v76 + 8) = v78;
        *(uint32_u *)(v76 + 12) = v80;
        *(uint32_u *)(v76 + 16) = 0x40000000;
    }
    if (v3 == 0) {
        return;
    }
    if (sub_1407d48c0(this->f0x8_64) == 0) {
        return;
    }
    if ((*(uint8_t *)(sub_1407d48c0(this->f0x8_64) + 1040) & 0x40) == 0) {
        return;
    }
    if (sub_1407d3150(this) != 0) {
        v81 = (struct s_14051b590_40 *)sub_14040e820(28, (void *)a2 + 296);
        if (v81 != NULL) {
            v82 = (struct s_14051b590_41 *)sub_1407d3350(sub_1407d3150(this), local_ec, 1);
            v83 = a4->f0x0_f32;
            v84 = a4->f0x4_f32;
            v85 = v83 + v82->f0x0_f32;
            v86 = v84 + v82->f0x4_f32;
            v87 = v1 + v82->f0x8_f32;
            v88 = (struct s_14051b590_42 *)sub_1407cf630(this, local_e0, 1);
            v89 = v84 + v88->f0x4_f32;
            v90 = v1 + v88->f0x8_f32;
            v81->f0x0_f32 = v83 + v88->f0x0_f32;
            v81->f0x4_f32 = v89;
            v81->f0x8_f32 = v90;
            v81->f0xc_f32 = v85;
            v81->f0x10_f32 = v86;
            v81->f0x14_f32 = v87;
            v81->f0x18_32 = v2;
        }
    }
    if (sub_1407d3190(this) != 0) {
        v91 = (struct s_14051b590_43 *)sub_14040e820(28, (void *)a2 + 296);
        if (v91 != NULL) {
            v92 = (struct s_14051b590_44 *)sub_1407d3350(sub_1407d3190(this), local_d4, 1);
            v93 = a4->f0x0_f32;
            v94 = a4->f0x4_f32;
            v95 = v93 + v92->f0x0_f32;
            v96 = v94 + v92->f0x4_f32;
            v97 = v1 + v92->f0x8_f32;
            v98 = (struct s_14051b590_45 *)sub_1407cf630(this, local_c8, 1);
            v99 = v94 + v98->f0x4_f32;
            v100 = v1 + v98->f0x8_f32;
            v91->f0x0_f32 = v93 + v98->f0x0_f32;
            v91->f0x4_f32 = v99;
            v91->f0x8_f32 = v100;
            v91->f0xc_f32 = v95;
            v91->f0x10_f32 = v96;
            v91->f0x14_f32 = v97;
            v91->f0x18_32 = v2;
        }
    }
    return;
}
