/* sub_1406e1150 @ 0x1406e1150
 * 2038 bytes, 16 blocks, 488 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e11f9 sub_1406f48f0
 *   0x1406e1277 sub_1406f48f0
 *   0x1406e12f8 sub_1406f48f0
 *   0x1406e13ab sub_1406f48f0
 *   0x1406e144b sub_1406f48f0
 *   0x1406e14e5 sub_1406f48f0
 *   0x1406e157f sub_1406f48f0
 *   0x1406e1616 sub_1406f48f0
 *   0x1406e16ad sub_1406f48f0
 *   0x1406e1744 sub_1406f48f0
 *   0x1406e17db sub_1406f48f0
 *   0x1406e1872 sub_1406f48f0
 *   0x1406e1909 sub_1406f48f0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1406e1150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e1150_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1406e1150_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1150_3) == 12, "");

struct s_1406f48f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1406e1150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1406e1150_36 * */
    uint64_t f0x20_64; /* struct s_1406e1150_34 * */
    uint64_t f0x28_64; /* struct s_1406e1150_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1150_0) == 48, "");

struct s_1406e1150_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1150_32) == 12, "");

struct s_1406e1150_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1150_33) == 12, "");

struct s_1406e1150_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1150_34) == 12, "");

struct s_1406e1150_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1150_35) == 12, "");

struct s_1406e1150_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1150_36) == 12, "");

// 0x1406e1150 sub_1406e1150 (2038 bytes)
// likely: the result (heuristic)
int32_t sub_1406e1150(struct s_1406e1150_0 *a1, struct s_1406f48f0_2 *a2, uint64_t a3, struct s_1406e1150_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1406e1150_32 *v1;
    float v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24,
        v26, v27, v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v42, v43, v44, v45, v46, v47, v50,
        v51, v52, v53, v54, v55, v58, v59, v60, v61, v62, v63, v66, v67, v68, v69, v70, v71, v74, v75,
        v76, v77, v78, v79, v82, v83, v84, v85, v86, v87, v90, v91, v92, v93, v94, v95, v98, v99, v100,
        v101, v102, v103;
    struct s_1406e1150_33 *v4;
    struct s_1406e1150_34 *v20, *v33, *v40, *v57, *v64, *v81, *v88;
    struct s_1406e1150_35 *v21, *v41, *v48, *v65, *v72, *v89, *v96;
    struct s_1406e1150_36 *v25, *v32, *v49, *v56, *v73, *v80, *v97;
    uint32_t v104;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = (struct s_1406e1150_32 *)a5;
    v2 = a4->f0x8_f32;
    v3 = a4->f0x0_f32;
    v4 = (struct s_1406e1150_33 *)a6;
    v5 = v1->f0x0_f32;
    v6 = a4->f0x4_f32;
    v7 = v3 * v1->f0x8_f32;
    v8 = v3 * v1->f0x4_f32;
    local_58 = as_u32(v6 * v1->f0x8_f32 - v2 * v1->f0x4_f32);
    local_54 = as_u32(v5 * v2 - v7);
    local_50 = as_u32(v8 - v5 * v6);
    if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) == 0) {
        return 0;
    }
    v9 = v1->f0x8_f32;
    v10 = v1->f0x4_f32;
    v11 = v1->f0x0_f32;
    v12 = v4->f0x0_f32;
    v13 = v11 * v4->f0x4_f32;
    v14 = v11 * v4->f0x8_f32;
    local_58 = as_u32(v10 * v4->f0x8_f32 - v9 * v4->f0x4_f32);
    local_54 = as_u32(v12 * v9 - v14);
    local_50 = as_u32(v13 - v12 * v10);
    if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) == 0) {
        return 0;
    }
    v15 = a4->f0x4_f32;
    v16 = a4->f0x8_f32;
    v17 = v4->f0x0_f32;
    v18 = a4->f0x0_f32;
    local_58 = as_u32(v16 * v4->f0x4_f32 - v15 * v4->f0x8_f32);
    v19 = v17 * v15 - v18 * v4->f0x4_f32;
    local_54 = as_u32(v18 * v4->f0x8_f32 - v17 * v16);
    local_50 = as_u32(v19);
    if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) == 0) {
        return 0;
    }
    v20 = (struct s_1406e1150_34 *)a1->f0x20_64;
    v21 = (struct s_1406e1150_35 *)a1->f0x28_64;
    v22 = v20->f0x0_f32;
    v23 = v20->f0x4_f32;
    v24 = v20->f0x8_f32;
    v25 = (struct s_1406e1150_36 *)a1->f0x18_64;
    v26 = v21->f0x0_f32 - v22;
    v27 = v21->f0x4_f32 - v23;
    v28 = v23 - v25->f0x4_f32;
    v29 = v22 - v25->f0x0_f32;
    v30 = v21->f0x8_f32 - v24;
    v31 = v24 - v25->f0x8_f32;
    local_50 = as_u32(v28 * v26 - v29 * v27);
    local_58 = as_u32(v31 * v27 - v28 * v30);
    local_54 = as_u32(v29 * v30 - v31 * v26);
    if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) == 0) {
        return 0;
    }
    v32 = (struct s_1406e1150_36 *)a1->f0x18_64;
    v33 = (struct s_1406e1150_34 *)a1->f0x20_64;
    v34 = a4->f0x4_f32;
    v35 = a4->f0x8_f32;
    v36 = a4->f0x0_f32;
    v37 = v33->f0x4_f32 - v32->f0x4_f32;
    v38 = v33->f0x8_f32 - v32->f0x8_f32;
    v39 = v33->f0x0_f32 - v32->f0x0_f32;
    local_58 = as_u32(v35 * v37 - v34 * v38);
    local_50 = as_u32(v34 * v39 - v36 * v37);
    local_54 = as_u32(v36 * v38 - v35 * v39);
    if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) == 0) {
        return 0;
    }
    v40 = (struct s_1406e1150_34 *)a1->f0x20_64;
    v41 = (struct s_1406e1150_35 *)a1->f0x28_64;
    v42 = a4->f0x4_f32;
    v43 = a4->f0x8_f32;
    v44 = a4->f0x0_f32;
    v45 = v41->f0x4_f32 - v40->f0x4_f32;
    v46 = v41->f0x8_f32 - v40->f0x8_f32;
    v47 = v41->f0x0_f32 - v40->f0x0_f32;
    local_58 = as_u32(v43 * v45 - v42 * v46);
    local_50 = as_u32(v42 * v47 - v44 * v45);
    local_54 = as_u32(v44 * v46 - v43 * v47);
    if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) == 0) {
        return 0;
    }
    v48 = (struct s_1406e1150_35 *)a1->f0x28_64;
    v49 = (struct s_1406e1150_36 *)a1->f0x18_64;
    v50 = a4->f0x4_f32;
    v51 = a4->f0x8_f32;
    v52 = a4->f0x0_f32;
    v53 = v49->f0x4_f32 - v48->f0x4_f32;
    v54 = v49->f0x8_f32 - v48->f0x8_f32;
    v55 = v49->f0x0_f32 - v48->f0x0_f32;
    local_58 = as_u32(v51 * v53 - v50 * v54);
    local_50 = as_u32(v50 * v55 - v52 * v53);
    local_54 = as_u32(v52 * v54 - v51 * v55);
    if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) == 0) {
        return 0;
    }
    v56 = (struct s_1406e1150_36 *)a1->f0x18_64;
    v57 = (struct s_1406e1150_34 *)a1->f0x20_64;
    v58 = v1->f0x4_f32;
    v59 = v1->f0x8_f32;
    v60 = v1->f0x0_f32;
    v61 = v57->f0x4_f32 - v56->f0x4_f32;
    v62 = v57->f0x8_f32 - v56->f0x8_f32;
    v63 = v57->f0x0_f32 - v56->f0x0_f32;
    local_58 = as_u32(v59 * v61 - v58 * v62);
    local_50 = as_u32(v58 * v63 - v60 * v61);
    local_54 = as_u32(v60 * v62 - v59 * v63);
    if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) != 0) {
        v64 = (struct s_1406e1150_34 *)a1->f0x20_64;
        v65 = (struct s_1406e1150_35 *)a1->f0x28_64;
        v66 = v1->f0x4_f32;
        v67 = v1->f0x8_f32;
        v68 = v1->f0x0_f32;
        v69 = v65->f0x4_f32 - v64->f0x4_f32;
        v70 = v65->f0x8_f32 - v64->f0x8_f32;
        v71 = v65->f0x0_f32 - v64->f0x0_f32;
        local_58 = as_u32(v67 * v69 - v66 * v70);
        local_50 = as_u32(v66 * v71 - v68 * v69);
        local_54 = as_u32(v68 * v70 - v67 * v71);
        if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) != 0) {
            v72 = (struct s_1406e1150_35 *)a1->f0x28_64;
            v73 = (struct s_1406e1150_36 *)a1->f0x18_64;
            v74 = v1->f0x4_f32;
            v75 = v1->f0x8_f32;
            v76 = v1->f0x0_f32;
            v77 = v73->f0x4_f32 - v72->f0x4_f32;
            v78 = v73->f0x8_f32 - v72->f0x8_f32;
            v79 = v73->f0x0_f32 - v72->f0x0_f32;
            local_58 = as_u32(v75 * v77 - v74 * v78);
            local_50 = as_u32(v74 * v79 - v76 * v77);
            local_54 = as_u32(v76 * v78 - v75 * v79);
            if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) != 0) {
                v80 = (struct s_1406e1150_36 *)a1->f0x18_64;
                v81 = (struct s_1406e1150_34 *)a1->f0x20_64;
                v82 = v4->f0x4_f32;
                v83 = v4->f0x8_f32;
                v84 = v4->f0x0_f32;
                v85 = v81->f0x4_f32 - v80->f0x4_f32;
                v86 = v81->f0x8_f32 - v80->f0x8_f32;
                v87 = v81->f0x0_f32 - v80->f0x0_f32;
                local_58 = as_u32(v83 * v85 - v82 * v86);
                local_50 = as_u32(v82 * v87 - v84 * v85);
                local_54 = as_u32(v84 * v86 - v83 * v87);
                if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) != 0) {
                    v88 = (struct s_1406e1150_34 *)a1->f0x20_64;
                    v89 = (struct s_1406e1150_35 *)a1->f0x28_64;
                    v90 = v4->f0x4_f32;
                    v91 = v4->f0x8_f32;
                    v92 = v4->f0x0_f32;
                    v93 = v89->f0x4_f32 - v88->f0x4_f32;
                    v94 = v89->f0x8_f32 - v88->f0x8_f32;
                    v95 = v89->f0x0_f32 - v88->f0x0_f32;
                    local_58 = as_u32(v91 * v93 - v90 * v94);
                    local_50 = as_u32(v90 * v95 - v92 * v93);
                    local_54 = as_u32(v92 * v94 - v91 * v95);
                    if ((uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) != 0) {
                        v96 = (struct s_1406e1150_35 *)a1->f0x28_64;
                        v97 = (struct s_1406e1150_36 *)a1->f0x18_64;
                        v98 = v4->f0x4_f32;
                        v99 = v4->f0x8_f32;
                        v100 = v4->f0x0_f32;
                        v101 = v97->f0x4_f32 - v96->f0x4_f32;
                        v102 = v97->f0x8_f32 - v96->f0x8_f32;
                        v103 = v97->f0x0_f32 - v96->f0x0_f32;
                        local_58 = as_u32(v99 * v101 - v98 * v102);
                        local_50 = as_u32(v98 * v103 - v100 * v101);
                        local_54 = as_u32(v100 * v102 - v99 * v103);
                        v104 = (uint32_t)sub_1406f48f0(a1, &local_58, a2, a4, v1, v4, a3) != 0;
                        return v104;
                    }
                }
            }
        }
    }
    return 0;
}
