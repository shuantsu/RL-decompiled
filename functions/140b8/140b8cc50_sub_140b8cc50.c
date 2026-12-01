/* sub_140b8cc50 @ 0x140b8cc50
 * 1410 bytes, 32 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 0 loops, 5 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_140b8cc50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8cc50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8cc50_1) == 12, "");

struct s_140b8cc50_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8cc50_0) == 24, "");

struct s_140b8cc50_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b8cc50_3) == 12, "");

struct s_140b8cc50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8cc50_2) == 12, "");

struct s_140b8cc50_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b8cc50_32) == 12, "");

// 0x140b8cc50 sub_140b8cc50 (1410 bytes)
// likely: the result (heuristic)
int32_t sub_140b8cc50(struct s_140b8cc50_0 *a1, struct s_140b8cc50_1 *a2, struct s_140b8cc50_2 *a3, struct s_140b8cc50_3 *a4, uint64_t a5)
{
    struct s_140b8cc50_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;

    v1 = (struct s_140b8cc50_32 *)a5;
    a4->f0x0_64 = a2->f0x0_64;
    a4->f0x8_32 = a2->f0x8_32;
    v1->f0x0_64 = a3->f0x0_64;
    v1->f0x8_32 = a3->f0x8_32;
    v2 = a1->f0x0_f32;
    v3 = v1->f0x0_f32;
    v4 = a4->f0x0_f32;
    if (!(v2 > v4)) {
        if (v2 > v3) {
            v5 = a4->f0x4_f32;
            v6 = v3 - v4;
            v7 = a4->f0x8_f32;
            v8 = (v2 - v4) / v6;
            v9 = v1->f0x4_f32 - v5;
            v1->f0x0_f32 = v8 * v6 + v4;
            v10 = (v1->f0x8_f32 - v7) * v8 + v7;
            v1->f0x4_f32 = v9 * v8 + v5;
            v1->f0x8_f32 = v10;
        }
    } else {
        if (v2 > v3) goto L_140b8d0ec;
        v11 = v1->f0x4_f32;
        v12 = v4 - v3;
        v13 = v1->f0x8_f32;
        v14 = (v2 - v3) / v12;
        v15 = (a4->f0x4_f32 - v11) * v14;
        a4->f0x0_f32 = v14 * v12 + v3;
        v16 = (a4->f0x8_f32 - v13) * v14;
        a4->f0x4_f32 = v15 + v11;
        a4->f0x8_f32 = v16 + v13;
    }
    v17 = a1->f0xc_f32;
    v18 = v1->f0x0_f32;
    v19 = a4->f0x0_f32;
    if (!(v19 > v17)) {
        if (v18 > v17) {
            v20 = a4->f0x4_f32;
            v21 = v18 - v19;
            v22 = a4->f0x8_f32;
            v23 = (v17 - v19) / v21;
            v24 = v1->f0x4_f32 - v20;
            v1->f0x0_f32 = v23 * v21 + v19;
            v25 = (v1->f0x8_f32 - v22) * v23 + v22;
            v1->f0x4_f32 = v24 * v23 + v20;
            v1->f0x8_f32 = v25;
        }
    } else {
        if (v18 > v17) goto L_140b8d0ec;
        v26 = v1->f0x4_f32;
        v27 = v19 - v18;
        v28 = v1->f0x8_f32;
        v29 = (v17 - v18) / v27;
        v30 = (a4->f0x4_f32 - v26) * v29;
        a4->f0x0_f32 = v29 * v27 + v18;
        v31 = (a4->f0x8_f32 - v28) * v29;
        a4->f0x4_f32 = v30 + v26;
        a4->f0x8_f32 = v31 + v28;
    }
    v32 = a1->f0x4_f32;
    v33 = v1->f0x4_f32;
    v34 = a4->f0x4_f32;
    if (!(v32 > v34)) {
        if (v32 > v33) {
            v35 = a4->f0x8_f32;
            v36 = v33 - v34;
            v37 = (v32 - v34) / v36;
            v1->f0x0_f32 = (v1->f0x0_f32 - a4->f0x0_f32) * v37 + a4->f0x0_f32;
            v38 = v1->f0x8_f32 - v35;
            v1->f0x4_f32 = v36 * v37 + v34;
            v1->f0x8_f32 = v38 * v37 + v35;
        }
    } else {
        if (v32 > v33) goto L_140b8d0ec;
        v39 = v1->f0x8_f32;
        v40 = v34 - v33;
        v41 = (v32 - v33) / v40;
        v42 = (a4->f0x8_f32 - v39) * v41 + v39;
        a4->f0x0_f32 = (a4->f0x0_f32 - v1->f0x0_f32) * v41 + v1->f0x0_f32;
        a4->f0x8_f32 = v42;
        a4->f0x4_f32 = v41 * v40 + v33;
    }
    v43 = a1->f0x10_f32;
    v44 = v1->f0x4_f32;
    v45 = a4->f0x4_f32;
    if (!(v45 > v43)) {
        if (v44 > v43) {
            v46 = a4->f0x8_f32;
            v47 = v44 - v45;
            v48 = (v43 - v45) / v47;
            v1->f0x0_f32 = (v1->f0x0_f32 - a4->f0x0_f32) * v48 + a4->f0x0_f32;
            v49 = v1->f0x8_f32 - v46;
            v1->f0x4_f32 = v47 * v48 + v45;
            v1->f0x8_f32 = v49 * v48 + v46;
        }
    } else {
        if (v44 > v43) goto L_140b8d0ec;
        v50 = v1->f0x8_f32;
        v51 = v45 - v44;
        v52 = (v43 - v44) / v51;
        a4->f0x0_f32 = (a4->f0x0_f32 - v1->f0x0_f32) * v52 + v1->f0x0_f32;
        v53 = a4->f0x8_f32 - v50;
        a4->f0x4_f32 = v51 * v52 + v44;
        a4->f0x8_f32 = v53 * v52 + v50;
    }
    v54 = a1->f0x8_f32;
    v55 = v1->f0x8_f32;
    v56 = a4->f0x8_f32;
    if (!(v54 > v56)) {
        if (v54 > v55) {
            v57 = a4->f0x4_f32;
            v58 = v55 - v56;
            v59 = (v54 - v56) / v58;
            v60 = (v1->f0x4_f32 - v57) * v59 + v57;
            v1->f0x0_f32 = (v1->f0x0_f32 - a4->f0x0_f32) * v59 + a4->f0x0_f32;
            v1->f0x4_f32 = v60;
            v1->f0x8_f32 = v58 * v59 + v56;
        }
    } else {
        if (v54 > v55) goto L_140b8d0ec;
        v61 = v1->f0x4_f32;
        v62 = v56 - v55;
        v63 = (v54 - v55) / v62;
        v64 = (a4->f0x4_f32 - v61) * v63 + v61;
        a4->f0x0_f32 = (a4->f0x0_f32 - v1->f0x0_f32) * v63 + v1->f0x0_f32;
        a4->f0x4_f32 = v64;
        a4->f0x8_f32 = v62 * v63 + v55;
    }
    v65 = a1->f0x14_f32;
    v66 = v1->f0x8_f32;
    v67 = a4->f0x8_f32;
    if (!(v67 > v65)) {
        if (v66 > v65) {
            v68 = a4->f0x4_f32;
            v69 = v66 - v67;
            v70 = (v65 - v67) / v69;
            v71 = (v1->f0x4_f32 - v68) * v70 + v68;
            v1->f0x0_f32 = (v1->f0x0_f32 - a4->f0x0_f32) * v70 + a4->f0x0_f32;
            v1->f0x4_f32 = v71;
            v1->f0x8_f32 = v69 * v70 + v67;
        }
        return 1;
    }
    if (!(v66 > v65)) {
        v72 = v1->f0x4_f32;
        v73 = v67 - v66;
        v74 = (v65 - v66) / v73;
        v75 = (a4->f0x4_f32 - v72) * v74 + v72;
        a4->f0x0_f32 = (a4->f0x0_f32 - v1->f0x0_f32) * v74 + v1->f0x0_f32;
        a4->f0x4_f32 = v75;
        a4->f0x8_f32 = v73 * v74 + v66;
        return 1;
    }
L_140b8d0ec:
    a4->f0x0_64 = a2->f0x0_64;
    a4->f0x8_32 = a2->f0x8_32;
    v1->f0x0_64 = a2->f0x0_64;
    v1->f0x8_32 = a2->f0x8_32;
    return 0;
}
