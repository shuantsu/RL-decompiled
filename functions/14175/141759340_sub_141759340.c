/* sub_141759340 @ 0x141759340
 * 1770 bytes, 26 blocks, 395 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1425578d8 g_1425578d8 read|write 4
 *   0x142557950 g_142557950 read|write 4,8
 *   0x142557954 g_142557954 write 4
 *   0x142557958 g_142557958 read|write 4
 * interface:
 *   signature: f64@xmm0 sub_141759340(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141759340_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759340_3) == 12, "");

struct s_141759340_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759340_2) == 12, "");

struct s_141759340_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141759340_0) == 12, "");

struct s_141759340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759340_32) == 12, "");

struct s_141759340_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759340_33) == 12, "");

// 0x141759340 sub_141759340 (1770 bytes)
// likely: the result (heuristic)
double sub_141759340(struct s_141759340_0 *a1, int32_t a2, struct s_141759340_2 *a3, struct s_141759340_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141759340_33 *v1;
    struct s_141759340_32 *v2;
    int64_t v3, v4, v86;
    uint32_t v5, v89;
    float v6, v12, v13, v14, v16, v18, v20, v22, v24, v26, v27, v30, v31, v33, v34, v35, v37, v39, v40,
        v41, v42, v44, v45, v46, v47, v49, v50, v51, v52, v57, v59, v61, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v91, v93,
        v94, v95, v98, v99, v100, v101;
    uint128_t v7, v8;
    uint64_t v9, v10, v53, v55, v90, v92, v97, v103, v104;
    void *v11, *v15, *v17, *v19, *v21, *v23, *v25, *v28, *v29, *v32, *v36, *v38, *v43, *v48, *v54, *v56,
        *v58, *v60, *v62, *v96;
    struct s_141759340_0 *v87;
    int32_t v88;
    bool v102;
    uint8_t local_b8[8];

    v1 = (struct s_141759340_33 *)a5;
    v2 = (struct s_141759340_32 *)a6;
    *(uint32_u *)&g_1425578d8 = *(uint32_u *)&g_1425578d8 + 1;
    v3 = a2;
    if (a2 < 4) {
        v4 = 0;
        v5 = 0;
        v6 = 0.0f;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = ((uint64_t)(v3 - 4) >> 2) + 1;
        v4 = v9 << 2;
        v10 = 2;
        v11 = (void *)a1 + 20;
        v12 = 0.0f;
        v13 = 0.0f;
        v14 = 0.0f;
        do {
            v15 = (void *)a1 + (int64_t)((int32_t)(v10 - 1) % a2) * 12;
            v16 = *(float_u *)v15 - *(float_u *)(v11 - 20);
            v17 = v15 + 8;
            v18 = *(float_u *)v17 - *(float_u *)(v11 - 12);
            v19 = v15 + 4;
            v20 = *(float_u *)v19 - *(float_u *)(v11 - 16);
            v21 = (void *)a1 + (int64_t)((int32_t)v10 % a2) * 12;
            v22 = *(float_u *)v21 - *(float_u *)v15;
            v23 = v21 + 4;
            v24 = *(float_u *)v23 - *(float_u *)v19;
            v25 = v21 + 8;
            v26 = *(float_u *)v25 - *(float_u *)v17;
            v27 = *(float_u *)v21 - *(float_u *)(v11 - 8);
            v28 = (void *)a1 + (int64_t)((int32_t)(v10 + 1) % a2) * 12;
            v29 = v28 + 4;
            v30 = *(float_u *)v29 - *(float_u *)v23;
            v31 = *(float_u *)v23 - *(float_u *)(v11 - 4);
            v32 = v28 + 8;
            v33 = *(float_u *)v32 - *(float_u *)v25;
            v34 = *(float_u *)v28 - *(float_u *)v21;
            v35 = *(float_u *)v25 - *(float_u *)v11;
            v36 = (void *)a1 + (int64_t)((int32_t)(v10 + 2) % a2) * 12;
            v37 = *(float_u *)v36 - *(float_u *)v28;
            v38 = v36 + 4;
            v39 = *(float_u *)v38 - *(float_u *)v29;
            v40 = *(float_u *)v29 - *(float_u *)(v11 + 8);
            v41 = *(float_u *)v32 - *(float_u *)(v11 + 12);
            v42 = *(float_u *)v28 - *(float_u *)(v11 + 4);
            v43 = v36 + 8;
            v44 = *(float_u *)v43 - *(float_u *)v32;
            v45 = *(float_u *)v43 - *(float_u *)(v11 + 24);
            v46 = *(float_u *)v36 - *(float_u *)(v11 + 16);
            v47 = *(float_u *)v38 - *(float_u *)(v11 + 20);
            v48 = (void *)a1 + (int64_t)((int32_t)(v10 + 3) % a2) * 12;
            v49 = *(float_u *)v48 - *(float_u *)v36;
            v50 = *(float_u *)(v48 + 8) - *(float_u *)v43;
            v51 = *(float_u *)(v48 + 4) - *(float_u *)v38;
            v13 = v16 * v24 - v20 * v22 + v13 + (v27 * v30 - v31 * v34) + (v42 * v39 - v40 * v37) + (v46 * v51 - v49 * v47);
            v14 = v18 * v22 - v16 * v26 + v14 + (v35 * v34 - v27 * v33) + (v41 * v37 - v42 * v44) + (v49 * v45 - v46 * v50);
            v12 = v20 * v26 - v18 * v24 + v12 + (v31 * v33 - v35 * v30) + (v40 * v44 - v41 * v39) + (v47 * v50 - v45 * v51);
            v10 = (uint32_t)v10 + 4;
            v11 = v11 + 48;
            v9 = v9 - 1;
        } while (v9 != 0);
        v5 = v4;
        v6 = v13;
        v7 = (uint128_t)as_u32(v14);
        v8 = (uint128_t)as_u32(v12);
    }
    if (v4 >= v3) {
        v52 = v6;
    } else {
        v53 = v5 + 2;
        v54 = (void *)a1 + (((v4 << 1) + 1 + v4) << 2);
        v55 = v3 - v4;
        do {
            v56 = (void *)a1 + (int64_t)((int32_t)(v53 - 1) % a2) * 12;
            v57 = *(float_u *)v56 - *(float_u *)(v54 - 4);
            v58 = v56 + 8;
            v59 = *(float_u *)v58 - *(float_u *)(v54 + 4);
            v60 = v56 + 4;
            v61 = *(float_u *)v60 - *(float_u *)v54;
            v62 = (void *)a1 + (int64_t)((int32_t)v53 % a2) * 12;
            v63 = *(float_u *)v62 - *(float_u *)v56;
            v64 = *(float_u *)(v62 + 8) - *(float_u *)v58;
            v65 = *(float_u *)(v62 + 4) - *(float_u *)v60;
            v52 = v6 + (v57 * v65 - v63 * v61);
            v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + (v63 * v59 - v57 * v64)), 0, 32);
            v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) + (v61 * v64 - v59 * v65)), 0, 32);
            v53 = (uint32_t)v53 + 1;
            v54 = v54 + 12;
            v6 = v52;
            v55 = v55 - 1;
        } while (v55 != 0);
    }
    v66 = as_f32((uint32_t)v8) * as_f32((uint32_t)v8);
    v67 = f32_sqrt(as_f32((uint32_t)v7) * as_f32((uint32_t)v7) + v66 + v52 * v52);
    if (f32_lessgreater(v67, 0.0f)) {
        v68 = 1.0f / v67;
        v69 = v52 * v68;
        v70 = as_f32((uint32_t)v7) * v68;
        v71 = as_f32((uint32_t)v8) * v68;
        v72 = v69 * a1->f0x8_f32;
        v73 = v71 * a3->f0x0_f32;
        v74 = v70 * a1->f0x4_f32 + v71 * a1->f0x0_f32;
        *(float_u *)local_b8 = v71;
        *(float_u *)&local_b8[4] = v70;
        v75 = v70 * a3->f0x4_f32;
        v76 = as_f32(as_u32(v74 + v72) ^ 0x80000000);
        v77 = v73 + v75 + v69 * a3->f0x8_f32 + v76;
        if (!(v77 >= 0.0f)) {
            return as_f64((uint64_t)insert128(v7, as_u32(v75), 0, 32));
        }
        v78 = v70 * a4->f0x4_f32;
        v79 = v71 * a4->f0x0_f32 + v78 + v69 * a4->f0x8_f32 + v76;
        if (v79 > 0.0f) {
            return as_f64((uint64_t)insert128(v7, as_u32(v78), 0, 32));
        }
        v80 = v77 / (v77 - v79);
        v81 = 1.0f - v80;
        v82 = v80 * a4->f0x4_f32;
        v83 = v81 * a3->f0x0_f32 + v80 * a4->f0x0_f32;
        v84 = v81 * a3->f0x4_f32 + v82;
        v85 = v81 * a3->f0x8_f32 + v80 * a4->f0x8_f32;
        *(float_u *)&g_142557950 = v83;
        *(float_u *)&g_142557954 = v84;
        *(float_u *)&g_142557958 = v85;
        v86 = 0;
        v87 = a1;
        v88 = 1;
        v89 = 1;
        v90 = insert128(v8, as_u32(v82), 0, 32);
        while (v86 < v3) {
            v91 = v87->f0x8_f32;
            v92 = v87->f0x0_64;
            v93 = v85 - v91;
            v94 = v84 - as_f32((uint32_t)(v92 >> 32));
            v95 = v83 - as_f32((uint32_t)v92);
            v96 = (void *)a1 + (int64_t)(v88 % a2) * 12;
            v97 = *(uint64_u *)v96;
            v98 = as_f32((uint32_t)(v97 >> 32)) - as_f32((uint32_t)(v92 >> 32));
            v99 = as_f32((uint32_t)v97) - as_f32((uint32_t)v92);
            v100 = *(float_u *)(v96 + 8) - v91;
            v101 = v99 * v93;
            v102 = (v98 * v93 - v100 * v94) * v71 + (v100 * v95 - v101) * v70 + (v99 * v94 - v98 * v95) * v69 >= 0.0f;
            if (!v102) {
                v89 = v102;
                v90 = (uint64_t)as_u32(v101);
                break;
            }
            v86 = v86 + 1;
            v87 = (void *)v87 + 12;
            v88 = v88 + 1;
            v89 = v102;
            v90 = (uint64_t)as_u32(v101);
        }
        if (v89 == 0) {
            return as_f64(v90);
        }
        if (v2 != NULL) {
            v103 = *(uint64_u *)local_b8;
            v2->f0x0_64 = v103;
            v2->f0x8_f32 = v69;
            v90 = v103;
        }
        if (v1 != NULL) {
            v104 = *(uint64_u *)&g_142557950;
            v1->f0x0_64 = v104;
            v1->f0x8_32 = *(uint32_u *)&g_142557958;
            v90 = v104;
        }
        return as_f64(v90);
    }
    return as_f64((uint64_t)insert128(v8, as_u32(v66), 0, 32));
}
