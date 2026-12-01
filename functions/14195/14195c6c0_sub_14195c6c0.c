/* sub_14195c6c0 @ 0x14195c6c0
 * 3243 bytes, 24 blocks, 655 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195c762 sub_14195db50
 *   0x14195cd4f sub_14195db50
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 17 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14195c6c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195c6c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14195c6c0_33 * */
    uint8_t _pad_0x20[20];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c6c0_1) == 80, "");

struct s_14195c6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8216];
    uint64_t f0x2018_64; /* struct s_14195c6c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c6c0_0) == 8224, "");

struct s_14195c6c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[28];
            uint64_t f0x38_64; /* struct s_14195c6c0_32 * */
            uint64_t f0x40_64; /* struct s_14195c6c0_1 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c6c0_32) == 72, "");

struct s_14195c6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c6c0_33) == 156, "");

// 0x14195c6c0 sub_14195c6c0 (3243 bytes)
// likely: the result (heuristic)
uint64_t sub_14195c6c0(struct s_14195c6c0_0 *a1, struct s_14195c6c0_1 *a2)
{
    void *v1;
    struct s_14195c6c0_32 *v2, *v3, *v39, *v41, *v42;
    struct s_14195c6c0_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v32, v34, v35, v36, v37, v38, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v70, v71,
        v73, v74, v75, v76;
    uint32_t v30, v31, v33, v68, v69, v72;
    bool v40;

    v1 = (void *)a1 + ((uint64_t)(a2->f0x10_32 & 0x3ff) << 3);
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        if (a1->f0x2018_64 == 0) {
            sub_14195db50((void *)a1 + 8192);
        }
        v3 = (struct s_14195c6c0_32 *)a1->f0x2018_64;
        v4 = (struct s_14195c6c0_33 *)v3->f0x0_64;
        a1->f0x2018_64 = (uint64_t)v4;
        if (v3 == NULL) {
            *(ptr_u *)v1 = v3;
            return (uint64_t)v4;
        }
        v4 = (struct s_14195c6c0_33 *)a2->f0x18_64;
        if (v4 != NULL) {
            v5 = v4->f0x90_f32;
            v6 = v4->f0x94_f32;
            v7 = v4->f0x8c_f32;
            v8 = v4->f0x98_f32;
            v9 = as_f32(v4->f0x8c_32 ^ 0x80000000);
            v10 = as_f32(v4->f0x80_32 ^ 0x80000000);
            v11 = as_f32(v4->f0x94_32 ^ 0x80000000);
            v12 = as_f32(v4->f0x84_32 ^ 0x80000000);
            v13 = as_f32(v4->f0x88_32 ^ 0x80000000);
            v14 = as_f32(v4->f0x90_32 ^ 0x80000000);
            v15 = v7 * v10 + v5 * v12 + v6 * v13;
            v16 = (v8 + v8) * v8 - 1.0f;
            v17 = a2->f0x4c_f32;
            v18 = as_f32(a2->f0x48_32 ^ 0x80000000);
            v19 = as_f32(a2->f0x44_32 ^ 0x80000000);
            v20 = as_f32(a2->f0x40_32 ^ 0x80000000);
            v21 = v7 * v15 * 2.0f + (v16 * v10 - v8 * (v5 * v13 - v6 * v12) * 2.0f) - a2->f0x34_f32;
            v22 = v5 * v15 * 2.0f + (v16 * v12 - v8 * (v6 * v10 - v7 * v13) * 2.0f) - a2->f0x38_f32;
            v23 = v6 * v15 * 2.0f + (v16 * v13 - v8 * (v7 * v12 - v5 * v10) * 2.0f) - a2->f0x3c_f32;
            v24 = v17 * v4->f0x98_f32 - (v19 * v14 + v20 * v9 + v18 * v11);
            v25 = v22 * v19 + v21 * v20 + v23 * v18;
            v26 = v17 * 2.0f * v17 - 1.0f;
            v3->f0x4_f32 = v26 * v22 + v17 * (v21 * v18 - v23 * v20) * 2.0f + v19 * v25 * 2.0f;
            v3->f0x0_f32 = v26 * v21 + v17 * (v23 * v19 - v22 * v18) * 2.0f + v20 * v25 * 2.0f;
            v3->f0x8_f32 = v26 * v23 + v17 * (v22 * v20 - v21 * v19) * 2.0f + v18 * v25 * 2.0f;
            v3->f0xc_f32 = v19 * v11 - v18 * v14 + v17 * v9 + v20 * v8;
            v3->f0x10_f32 = v18 * v9 - v20 * v11 + v17 * v14 + v19 * v8;
            v3->f0x14_f32 = v20 * v14 - v19 * v9 + v17 * v11 + v18 * v8;
            v3->f0x18_f32 = v24;
        } else {
            v27 = a2->f0x44_f32;
            v28 = a2->f0x48_f32;
            v29 = a2->f0x40_f32;
            v30 = a2->f0x44_32;
            v31 = a2->f0x48_32;
            v32 = a2->f0x4c_f32;
            v33 = a2->f0x40_32 ^ 0x80000000;
            v34 = as_f32(a2->f0x34_32 ^ 0x80000000);
            v35 = as_f32(a2->f0x38_32 ^ 0x80000000);
            v36 = as_f32(a2->f0x3c_32 ^ 0x80000000);
            v37 = v29 * v34 + v27 * v35 + v28 * v36;
            v38 = (v32 + v32) * v32 - 1.0f;
            v3->f0x0_f32 = v37 * v29 * 2.0f + (v38 * v34 - v32 * (v27 * v36 - v28 * v35) * 2.0f);
            v3->f0x4_f32 = v37 * v27 * 2.0f + (v38 * v35 - v32 * (v28 * v34 - v29 * v36) * 2.0f);
            v3->f0x8_f32 = v37 * v28 * 2.0f + (v38 * v36 - v32 * (v29 * v35 - v27 * v34) * 2.0f);
            v3->f0xc_32 = v33;
            v3->f0x10_32 = v30 ^ 0x80000000;
            v3->f0x14_32 = v31 ^ 0x80000000;
            v3->f0x18_f32 = v32;
        }
        v3->f0x38_64 = 0;
        v3->f0x40_64 = (uint64_t)a2;
        *(ptr_u *)v1 = v3;
    } else {
        v39 = (struct s_14195c6c0_32 *)v2->f0x38_64;
        if (v39 == NULL) {
            v40 = v2->f0x40_64 == (uint64_t)a2;
        } else {
            for (;;) {
                v40 = v2->f0x40_64 == (uint64_t)a2;
                if (v40) break;
                v41 = (struct s_14195c6c0_32 *)v39->f0x38_64;
                if (v41 == NULL) {
                    v40 = v39->f0x40_64 == (uint64_t)a2;
                    v2 = v39;
                    v39 = v41;
                    break;
                }
                v2 = v39;
                v39 = v41;
            }
        }
        if (v40) {
            return ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)v40;
        }
        if (a1->f0x2018_64 == 0) {
            sub_14195db50((void *)a1 + 8192);
        }
        v42 = (struct s_14195c6c0_32 *)a1->f0x2018_64;
        v4 = (struct s_14195c6c0_33 *)v42->f0x0_64;
        a1->f0x2018_64 = (uint64_t)v4;
        if (v42 == NULL) {
            v2->f0x38_64 = (uint64_t)v42;
            return (uint64_t)v4;
        }
        v4 = (struct s_14195c6c0_33 *)a2->f0x18_64;
        if (v4 != NULL) {
            v43 = v4->f0x8c_f32;
            v44 = v4->f0x94_f32;
            v45 = v4->f0x90_f32;
            v46 = as_f32(v4->f0x8c_32 ^ 0x80000000);
            v47 = v4->f0x98_f32;
            v48 = as_f32(v4->f0x80_32 ^ 0x80000000);
            v49 = as_f32(v4->f0x84_32 ^ 0x80000000);
            v50 = as_f32(v4->f0x90_32 ^ 0x80000000);
            v51 = as_f32(v4->f0x88_32 ^ 0x80000000);
            v52 = v48 * v43 + v49 * v45 + v51 * v44;
            v53 = as_f32(v4->f0x94_32 ^ 0x80000000);
            v54 = v4->f0x98_f32;
            v55 = (v54 + v54) * v54 - 1.0f;
            v56 = as_f32(a2->f0x40_32 ^ 0x80000000);
            v57 = a2->f0x4c_f32;
            v58 = as_f32(a2->f0x48_32 ^ 0x80000000);
            v59 = as_f32(a2->f0x44_32 ^ 0x80000000);
            v60 = v52 * v44 * 2.0f + (v51 * v55 - v54 * (v49 * v43 - v48 * v45) * 2.0f) - a2->f0x3c_f32;
            v61 = v43 * v52 * 2.0f + (v48 * v55 - v54 * (v51 * v45 - v49 * v44) * 2.0f) - a2->f0x34_f32;
            v62 = v45 * v52 * 2.0f + (v49 * v55 - v54 * (v48 * v44 - v51 * v43) * 2.0f) - a2->f0x38_f32;
            v63 = v62 * v59 + v61 * v56 + v60 * v58;
            v64 = v57 * 2.0f * v57 - 1.0f;
            v42->f0x4_f32 = v64 * v62 + (v61 * v58 - v60 * v56) * v57 * 2.0f + v63 * v59 * 2.0f;
            v42->f0x0_f32 = v64 * v61 + (v60 * v59 - v62 * v58) * v57 * 2.0f + v63 * v56 * 2.0f;
            v42->f0x8_f32 = v64 * v60 + (v62 * v56 - v61 * v59) * v57 * 2.0f + v63 * v58 * 2.0f;
            v42->f0xc_f32 = v53 * v59 - v50 * v58 + v46 * v57 + v47 * v56;
            v42->f0x10_f32 = v46 * v58 - v53 * v56 + v50 * v57 + v47 * v59;
            v42->f0x14_f32 = v50 * v56 - v46 * v59 + v53 * v57 + v47 * v58;
            v42->f0x18_f32 = v47 * v57 - (v50 * v59 + v46 * v56 + v53 * v58);
        } else {
            v65 = a2->f0x44_f32;
            v66 = a2->f0x40_f32;
            v67 = a2->f0x48_f32;
            v68 = a2->f0x44_32;
            v69 = a2->f0x48_32;
            v70 = a2->f0x4c_f32;
            v71 = as_f32(a2->f0x34_32 ^ 0x80000000);
            v72 = a2->f0x40_32 ^ 0x80000000;
            v73 = as_f32(a2->f0x3c_32 ^ 0x80000000);
            v74 = as_f32(a2->f0x38_32 ^ 0x80000000);
            v75 = v66 * v71 + v65 * v74 + v73 * v67;
            v76 = (v70 + v70) * v70 - 1.0f;
            v42->f0x0_f32 = v71 * v76 - (v73 * v65 - v67 * v74) * v70 * 2.0f + v66 * v75 * 2.0f;
            v42->f0x4_f32 = v74 * v76 - (v67 * v71 - v73 * v66) * v70 * 2.0f + v65 * v75 * 2.0f;
            v42->f0x8_f32 = v73 * v76 - (v66 * v74 - v65 * v71) * v70 * 2.0f + v67 * v75 * 2.0f;
            v42->f0xc_32 = v72;
            v42->f0x10_32 = v68 ^ 0x80000000;
            v42->f0x14_32 = v69 ^ 0x80000000;
            v42->f0x18_f32 = v70;
        }
        v42->f0x38_64 = 0;
        v42->f0x40_64 = (uint64_t)a2;
        v2->f0x38_64 = (uint64_t)v42;
    }
    return (uint64_t)v4;
}
