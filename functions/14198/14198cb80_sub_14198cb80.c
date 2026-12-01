/* sub_14198cb80 @ 0x14198cb80
 * 1819 bytes, 17 blocks, 385 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198cf9f sub_14198d450
 *   0x14198d164 sub_14198c9f0
 * tail calls:
 *   sub_14198d450
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14198cb80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14198cb80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14198cb80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198cb80_3) == 16, "");

struct s_14198cb80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198cb80_2) == 16, "");

struct s_14198cb80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198cb80_1) == 48, "");

struct s_14198cb80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198cb80_0) == 48, "");

struct s_14198cb80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198cb80_32) == 16, "");

// 0x14198cb80 sub_14198cb80 (1819 bytes)
// likely: that there is no result (heuristic)
void sub_14198cb80(struct s_14198cb80_0 *a1, struct s_14198cb80_1 *a2, struct s_14198cb80_2 *a3, struct s_14198cb80_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v39, v51, v66, v85;
    float v2, v3, v5, v6, v8, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v36, v38, v40, v41, v42, v43, v44, v45, v46, v48, v49,
        v50, v56, v58, v59, v62, v63, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v82, v83,
        v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    uint64_t v4, v7, v52;
    void *v10, *v14, *v26, *v35, *v37, *v47, *v53, *v54, *v55, *v57, *v60, *v61, *v64, *v78, *v79, *v80,
        *v81;
    struct s_14198cb80_32 *v77;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a4->f0xc_32;
    if (a3->f0xc_32 != v1) {
        sub_14198d450(a1, a2, a3, a4, a6); return;
    }
    v2 = as_f32(a5);
    v3 = v2 * v2;
    if (v1 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = a1->f0x4_f32;
        v6 = a1->f0x0_f32;
        v7 = a4->f0x0_64 + v4 * 36;
        v8 = a1->f0x8_f32;
        v9 = a2->f0x0_f32;
        v10 = (void *)(v7 + 8);
        v11 = *(float_u *)v10;
        v12 = *(float_u *)v7;
        v13 = v11 - a1->f0x2c_f32;
        v14 = (void *)(v7 + 4);
        v15 = *(float_u *)v14;
        v16 = v12 - a1->f0x24_f32;
        v17 = v11 - a2->f0x2c_f32;
        v18 = v12 - a2->f0x24_f32;
        v19 = a2->f0x8_f32;
        v20 = v15 - a1->f0x28_f32;
        v21 = v15 - a2->f0x28_f32;
        v22 = v16 * a1->f0xc_f32;
        v23 = v16 * a1->f0x18_f32;
        v24 = v13 * a1->f0x20_f32;
        v25 = v13 * a1->f0x14_f32;
        shadow_2 = as_u32(v6 * v16 + v5 * v20 + v8 * v13);
        v26 = (void *)(v7 + 20);
        v27 = *(float_u *)v26;
        v28 = v20 * a1->f0x1c_f32 + v23 + v24;
        shadow_3 = as_u32(v20 * a1->f0x10_f32 + v22 + v25);
        v29 = a2->f0x4_f32;
        v30 = v18 * a2->f0xc_f32;
        v31 = v18 * a2->f0x18_f32;
        v32 = v17 * a2->f0x20_f32;
        v33 = v17 * a2->f0x14_f32;
        local_f8 = as_u32(v9 * v18 + v29 * v21 + v19 * v17);
        v34 = v21 * a2->f0x1c_f32 + v31 + v32;
        v35 = (void *)(v7 + 16);
        v36 = *(float_u *)v35;
        local_f4 = as_u32(v21 * a2->f0x10_f32 + v30 + v33);
        v37 = (void *)(v7 + 12);
        v38 = *(float_u *)v37;
        v39 = a3->f0xc_32;
        v40 = *(float_u *)v35;
        v41 = v36 * a1->f0x10_f32 + v38 * a1->f0xc_f32 + v27 * a1->f0x14_f32;
        v42 = *(float_u *)v37;
        v43 = v36 * a1->f0x1c_f32 + v38 * a1->f0x18_f32 + v27 * a1->f0x20_f32;
        v44 = *(float_u *)v26;
        v45 = v40 * a2->f0x10_f32 + v42 * a2->f0xc_f32 + v44 * a2->f0x14_f32;
        v46 = v40 * a2->f0x1c_f32 + v42 * a2->f0x18_f32 + v44 * a2->f0x20_f32;
        if (v39 != 0) {
            v47 = (void *)a3->f0x0_64;
            v48 = as_f32(shadow_2);
            v49 = as_f32(shadow_3);
            v50 = as_f32(local_f8);
            v51 = 0;
            do {
                v52 = (uint64_t)v51 * 100 + (uint64_t)v47;
                v53 = (void *)(v52 + 96);
                if (*(uint8_t *)v53 != 0) goto continue_b11;
                v54 = (void *)(v52 + 12);
                v55 = (void *)(v52 + 16);
                v56 = *(float_u *)v54 - v48;
                v57 = (void *)(v52 + 20);
                v58 = *(float_u *)v55 - v49;
                v59 = *(float_u *)v57 - v28;
                if (v59 * v59 + (v56 * v56 + v58 * v58) >= v3) goto continue_b11;
                v60 = (void *)(v52 + 24);
                v61 = (void *)(v52 + 28);
                v62 = *(float_u *)v60 - v50;
                v63 = *(float_u *)v61 - as_f32(local_f4);
                v64 = (void *)(v52 + 32);
                v65 = *(float_u *)v64 - v34;
                if (v65 * v65 + (v62 * v62 + v63 * v63) >= v3) goto continue_b11;
                if (!(v41 * *(float_u *)(v52 + 40) + (v6 * v38 + v5 * v36 + v8 * v27) * *(float_u *)(v52 + 36) + v43 * *(float_u *)(v52 + 44) > 0.999f)) goto continue_b11;
                if (v45 * *(float_u *)(v52 + 52) + (v9 * v42 + v29 * v40 + v19 * v44) * *(float_u *)(v52 + 48) + v46 * *(float_u *)(v52 + 56) > 0.999f) goto continue_14198d021;
            continue_b11:
                v66 = v51 + 1;
                v51 = v66;
            } while (v51 < v39);
        }
        sub_14198d450(a1, a2, a3, a4, a6);
        break;
    continue_14198d021:
        *(uint16_u *)v53 = 1;
        *(uint32_u *)v52 = *(uint32_u *)v7;
        v67 = as_f32(a6);
        *(uint32_u *)(v52 + 4) = *(uint32_u *)v14;
        *(uint32_u *)(v52 + 8) = *(uint32_u *)v10;
        *(float_u *)(v52 + 60) = v67 + *(float_u *)(v7 + 24);
        v68 = *(float_u *)v55;
        v69 = *(float_u *)v54;
        v70 = *(float_u *)v57;
        v71 = *(float_u *)v61;
        v72 = *(float_u *)v64;
        v73 = *(float_u *)v60;
        v74 = v70 * a1->f0x18_f32 + (v69 * a1->f0x0_f32 + v68 * a1->f0xc_f32) + a1->f0x24_f32 - (v72 * a2->f0x18_f32 + (v73 * a2->f0x0_f32 + v71 * a2->f0xc_f32) + a2->f0x24_f32);
        v75 = v70 * a1->f0x1c_f32 + (v69 * a1->f0x4_f32 + v68 * a1->f0x10_f32) + a1->f0x28_f32 - (v72 * a2->f0x1c_f32 + (v73 * a2->f0x4_f32 + v71 * a2->f0x10_f32) + a2->f0x28_f32);
        v76 = v70 * a1->f0x20_f32 + (v69 * a1->f0x8_f32 + v68 * a1->f0x14_f32) + a1->f0x2c_f32 - (v72 * a2->f0x20_f32 + (v73 * a2->f0x8_f32 + v71 * a2->f0x14_f32) + a2->f0x2c_f32);
        v77 = (struct s_14198cb80_32 *)sub_14198c9f0(local_f0, v37);
        v78 = (void *)(v52 + 72);
        *(uint32_u *)v78 = v77->f0x0_32;
        v79 = (void *)(v52 + 76);
        *(uint32_u *)v79 = v77->f0x4_32;
        v80 = (void *)(v52 + 80);
        *(uint32_u *)v80 = v77->f0x8_32;
        v81 = (void *)(v52 + 84);
        *(uint32_u *)v81 = v77->f0xc_32;
        v82 = *(float_u *)v78;
        v83 = *(float_u *)v81;
        v84 = *(float_u *)v80;
        v85 = (uint32_t)v4 + 1;
        v86 = v84 * v84;
        v87 = v84 * *(float_u *)v79;
        v88 = v83 * v82;
        v89 = v82 * *(float_u *)v79 - v84 * v83;
        v90 = v82 * v82;
        *(float_u *)(v52 + 64) = (1.0f - (v90 + v90 + (v86 + v86))) * v75 + (v89 + v89) * v74 + (v88 + v88 + (v87 + v87)) * v76;
        v91 = *(float_u *)v79;
        v92 = *(float_u *)v78;
        v93 = v91 * *(float_u *)v81;
        v94 = *(float_u *)v80;
        v95 = v92 * v94;
        v96 = v91 * v91;
        v97 = v92 * v92;
        v98 = v94 * v91 - v92 * *(float_u *)v81;
        *(float_u *)(v52 + 68) = (v98 + v98) * v75 + (v95 + v95 + (v93 + v93)) * v74 + (1.0f - (v97 + v97 + (v96 + v96))) * v76;
        *(uint32_u *)(v52 + 88) = *(uint32_u *)(v7 + 28);
        *(uint32_u *)(v52 + 92) = *(uint32_u *)(v7 + 32);
        if (v85 >= a4->f0xc_32) break;
        v4 = v85;
    }
    return;
}
