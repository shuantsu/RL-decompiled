/* sub_140fcb590 @ 0x140fcb590
 * 2141 bytes, 14 blocks, 474 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140fcb590(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fcb590_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcb590_3) == 36, "");

struct s_140fcb590_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcb590_32) == 36, "");

// 0x140fcb590 sub_140fcb590 (2141 bytes)
// likely: the result (heuristic)
float sub_140fcb590(void *a1, uint32_t a2, uint128_t a3, struct s_140fcb590_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140fcb590_32 *v1;
    float v2, v3, v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124;
    uint128_t v7;
    void *v9, *v19, *v22, *v104;
    uint64_t v17, v23, v105;
    uint32_t v18, v20, v21;

    v1 = (struct s_140fcb590_32 *)a5;
    v2 = a4->f0x0_f32;
    v3 = a4->f0x4_f32;
    v4 = a4->f0x8_f32;
    v5 = a4->f0xc_f32;
    v6 = a4->f0x10_f32;
    if (!(as_f32((uint32_t)a3) >= 0.0001f)) {
        v7 = 0x38d1b717;
    } else {
        v7 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), 0.9999f)), 0, 32);
    }
    v8 = as_f32((uint32_t)v7) * 1.5707964f;
    v9 = (void *)a7;
    v10 = v8 + 1.5707964f;
    v11 = v10 * 1.2732395f - as_f32(as_u32(v10) & 0x7fffffff) * v10 * 0.4052847f;
    v12 = as_f32((uint32_t)(insert128(v7, as_u32(v8), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v13 = v12 * v8 * 0.4052847f;
    v14 = v8 * 1.2732395f - v13;
    v15 = ((as_f32(as_u32(v11) & 0x7fffffff) * v11 - v11) * 0.225f + v11) / ((as_f32(as_u32(v14) & 0x7fffffff) * v14 - v14) * 0.225f + v14);
    if (a2 < 2) {
        if (a2 == 0) {
            return v13;
        }
        v16 = 1.0f;
        v17 = 0;
        v18 = 0;
        v19 = (void *)a6;
    } else {
        v16 = (float)(int64_t)(uint64_t)a2 - 1.0f;
        if (a2 < 4) {
            v17 = 0;
            v18 = 0;
            v19 = (void *)a6;
        } else {
            v20 = ((a2 - 4) >> 2) + 1;
            v21 = v20 << 2;
            v22 = v9 + 8;
            v19 = (void *)a6;
            v23 = v20;
            do {
                v24 = *(float_u *)(a1 + 4);
                v25 = *(float_u *)a1;
                v26 = *(float_u *)(a1 + 8);
                v27 = v24 * v5 + v25 * v2 + v26 * a4->f0x18_f32;
                v28 = v24 * v6 + v25 * v3 + v26 * a4->f0x1c_f32;
                v29 = v24 * a4->f0x14_f32 + v25 * v4 + (v26 * a4->f0x20_f32 + v15);
                v30 = f32_sqrt(v28 * v28 + v27 * v27 + v29 * v29);
                v31 = 1.0f / v30;
                v32 = v31 * v27;
                v33 = v31 * v28;
                v34 = v31 * v29;
                v35 = *(float_u *)(a1 + 20);
                v36 = v33 * v1->f0xc_f32;
                v37 = v34 * v1->f0x18_f32;
                *(float_u *)(v22 - 8) = 1.0f / (v30 * v16 + 1.0f);
                v38 = v32 * v1->f0x4_f32;
                v39 = v32 * v1->f0x8_f32;
                v40 = v34 * v1->f0x1c_f32;
                v41 = v34 * v1->f0x20_f32;
                *(float_u *)v19 = v36 + v32 * v1->f0x0_f32 + v37;
                v42 = v33 * v1->f0x14_f32;
                *(uint32_u *)(v19 + 12) = 0;
                v43 = *(float_u *)(a1 + 24);
                v44 = v33 * v1->f0x10_f32 + v38 + v40;
                v45 = v43 * a4->f0x18_f32;
                *(float_u *)(v19 + 8) = v42 + v39 + v41;
                *(float_u *)(v19 + 4) = v44;
                v46 = *(float_u *)(a1 + 16);
                v47 = v35 * v5 + v46 * v2 + v45;
                v48 = v35 * a4->f0x14_f32 + v46 * v4 + (v43 * a4->f0x20_f32 + v15);
                v49 = v35 * v6 + v46 * v3 + v43 * a4->f0x1c_f32;
                v50 = f32_sqrt(v49 * v49 + v47 * v47 + v48 * v48);
                v51 = 1.0f / v50;
                v52 = v51 * v47;
                v53 = v51 * v49;
                v54 = v51 * v48;
                v55 = *(float_u *)(a1 + 36);
                v56 = v53 * v1->f0xc_f32;
                v57 = v54 * v1->f0x18_f32;
                *(float_u *)(v22 - 4) = 1.0f / (v50 * v16 + 1.0f);
                v58 = v52 * v1->f0x4_f32;
                v59 = v52 * v1->f0x8_f32;
                v60 = v54 * v1->f0x1c_f32;
                v61 = v54 * v1->f0x20_f32;
                *(float_u *)(v19 + 16) = v56 + v52 * v1->f0x0_f32 + v57;
                v62 = v53 * v1->f0x14_f32;
                *(uint32_u *)(v19 + 28) = 0;
                v63 = *(float_u *)(a1 + 40);
                v64 = v53 * v1->f0x10_f32 + v58 + v60;
                v65 = v63 * a4->f0x18_f32;
                *(float_u *)(v19 + 24) = v62 + v59 + v61;
                v66 = v55 * a4->f0x14_f32;
                *(float_u *)(v19 + 20) = v64;
                v67 = *(float_u *)(a1 + 32);
                v68 = v55 * v5 + v67 * v2 + v65;
                v69 = v55 * v6 + v67 * v3 + v63 * a4->f0x1c_f32;
                v70 = v66 + v67 * v4 + (v63 * a4->f0x20_f32 + v15);
                v71 = f32_sqrt(v69 * v69 + v68 * v68 + v70 * v70);
                v72 = 1.0f / v71;
                v73 = v72 * v68;
                v74 = v72 * v69;
                v75 = v72 * v70;
                v76 = *(float_u *)(a1 + 52);
                v77 = v74 * v1->f0xc_f32;
                v78 = v75 * v1->f0x18_f32;
                *(float_u *)v22 = 1.0f / (v71 * v16 + 1.0f);
                v79 = v73 * v1->f0x4_f32;
                v80 = v73 * v1->f0x8_f32;
                v81 = v75 * v1->f0x1c_f32;
                v82 = v75 * v1->f0x20_f32;
                *(float_u *)(v19 + 32) = v77 + v73 * v1->f0x0_f32 + v78;
                v83 = v74 * v1->f0x10_f32;
                *(uint32_u *)(v19 + 44) = 0;
                v84 = *(float_u *)(a1 + 56);
                v85 = v84 * a4->f0x18_f32;
                v86 = v74 * v1->f0x14_f32 + v80 + v82;
                *(float_u *)(v19 + 36) = v83 + v79 + v81;
                v87 = *(float_u *)(a1 + 48);
                a1 = a1 + 64;
                *(float_u *)(v19 + 40) = v86;
                v88 = v76 * v5 + v87 * v2 + v85;
                v89 = v76 * v6 + v87 * v3 + v84 * a4->f0x1c_f32;
                v90 = v76 * a4->f0x14_f32 + v87 * v4 + (v84 * a4->f0x20_f32 + v15);
                v91 = f32_sqrt(v89 * v89 + v88 * v88 + v90 * v90);
                v92 = 1.0f / v91;
                v93 = v92 * v88;
                v94 = v92 * v89;
                v95 = v92 * v90;
                v96 = v94 * v1->f0xc_f32;
                v97 = v95 * v1->f0x18_f32;
                *(float_u *)(v22 + 4) = 1.0f / (v91 * v16 + 1.0f);
                v98 = v93 * v1->f0x4_f32;
                v99 = v93 * v1->f0x8_f32;
                v100 = v95 * v1->f0x1c_f32;
                v101 = v95 * v1->f0x20_f32;
                *(float_u *)(v19 + 48) = v96 + v93 * v1->f0x0_f32 + v97;
                v102 = v94 * v1->f0x10_f32;
                *(uint32_u *)(v19 + 60) = 0;
                v103 = v94 * v1->f0x14_f32 + v99 + v101;
                *(float_u *)(v19 + 52) = v102 + v98 + v100;
                *(float_u *)(v19 + 56) = v103;
                v19 = v19 + 64;
                v22 = v22 + 16;
                v23 = v23 - 1;
            } while (v23 != 0);
            if (v21 >= a2) {
                return v98;
            }
            v17 = (uint64_t)v20 << 2;
            v18 = v21;
        }
    }
    v104 = v9 + (v17 << 2);
    v105 = a2 - v18;
    for (;;) {
        v106 = *(float_u *)a1;
        v107 = *(float_u *)(a1 + 4);
        v108 = *(float_u *)(a1 + 8);
        v109 = v107 * v5 + v106 * v2 + v108 * a4->f0x18_f32;
        v110 = v107 * v6 + v106 * v3 + v108 * a4->f0x1c_f32;
        v111 = v107 * a4->f0x14_f32 + v106 * v4 + (v108 * a4->f0x20_f32 + v15);
        v112 = f32_sqrt(v110 * v110 + v109 * v109 + v111 * v111);
        v113 = 1.0f / v112;
        v114 = v113 * v109;
        v115 = v113 * v110;
        v116 = v113 * v111;
        v117 = v115 * v1->f0xc_f32;
        v118 = v116 * v1->f0x18_f32;
        *(float_u *)v104 = 1.0f / (v112 * v16 + 1.0f);
        v119 = v114 * v1->f0x4_f32;
        v120 = v114 * v1->f0x8_f32;
        v121 = v116 * v1->f0x1c_f32;
        v122 = v116 * v1->f0x20_f32;
        *(float_u *)v19 = v117 + v114 * v1->f0x0_f32 + v118;
        v123 = v115 * v1->f0x10_f32;
        *(uint32_u *)(v19 + 12) = 0;
        v124 = v115 * v1->f0x14_f32 + v120 + v122;
        *(float_u *)(v19 + 4) = v123 + v119 + v121;
        *(float_u *)(v19 + 8) = v124;
        if (v105 == 1) {
            return v119;
        }
        a1 = a1 + 16;
        v104 = v104 + 4;
        v19 = v19 + 16;
        v105 = v105 - 1;
    }
}
