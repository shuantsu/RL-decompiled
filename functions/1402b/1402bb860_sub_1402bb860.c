/* sub_1402bb860 @ 0x1402bb860
 * 1348 bytes, 18 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a625c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402bb860(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x78_64 */

struct s_1402bb860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb860_1) == 176, "");

struct s_1402bb860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb860_32) == 412, "");

struct s_1402bb860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb860_33) == 412, "");

struct s_1402bb860_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb860_34) == 68, "");

struct s_1402bb860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb860_35) == 168, "");

// 0x1402bb860 sub_1402bb860 (1348 bytes)
// likely: that there is no result (heuristic)
void sub_1402bb860(struct class_141a625c8 *this, struct s_1402bb860_1 *a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1402bb860_35 *v1;
    struct s_1402bb860_34 *v2;
    void *v3, *v6, *v9, *v11, *v14, *v19, *v20, *v23, *v24, *v25, *v27, *v37, *v38, *v41, *v42, *v43,
        *v45, *v49, *v52, *v57, *v58, *v61, *v62, *v63, *v65, *v75, *v76, *v79, *v80, *v81, *v83;
    uint64_t v4, v5, v8, v13, v48, v51;
    struct s_1402bb860_32 *v7;
    struct s_1402bb860_33 *v10;
    float v12, v15, v16, v17, v18, v21, v22, v26, v28, v29, v31, v34, v35, v36, v39, v40, v44, v46, v50,
        v53, v54, v55, v56, v59, v60, v64, v66, v67, v69, v72, v73, v74, v77, v78, v82, v84;
    uint32_t v30, v32, v33, v68, v70, v71;
    uint8_t v47;

    v1 = (struct s_1402bb860_35 *)a5;
    v2 = (struct s_1402bb860_34 *)a6;
    v3 = (void *)this->f0x18_64;
    v4 = (int64_t)(int32_t)a2->f0xac_32 * 208;
    v5 = ((int64_t)a3 << 8) + (uint64_t)v3;
    v6 = (void *)(v5 + 240);
    v7 = *(ptr_u *)v6;
    v8 = ((int64_t)a4 << 8) + (uint64_t)v3;
    v9 = (void *)(v8 + 240);
    v10 = *(ptr_u *)v9;
    v11 = (void *)this->f0x78_64;
    if ((v2->f0x40_8 & 4) == 0) {
        *(uint128_u *)(v11 + v4 + 112) = 0;
    } else {
        v12 = v1->f0xa0_f32 * v2->f0x3c_f32;
        v13 = v4 + (uint64_t)v11;
        v14 = (void *)(v13 + 112);
        *(uint128_u *)v14 = ((uint128_t)as_u32(v12) << 96) | (((uint128_t)as_u32(v12) << 64) | (((uint64_t)as_u32(v12) << 32) | as_u32(v12)));
        if (v7 != NULL) {
            v15 = v7->f0x180_f32;
            v16 = v15 * *(float_u *)(v13 + 16) * v7->f0x190_f32;
            v17 = v15 * *(float_u *)(v13 + 20) * v7->f0x194_f32;
            v18 = v15 * *(float_u *)(v13 + 24) * v7->f0x198_f32;
            if (*(uint64_u *)v6 != 0) {
                v19 = (void *)(v5 + 72);
                v20 = (void *)(v5 + 64);
                v21 = v16 * v12 * *(float_u *)(v5 + 112) + *(float_u *)v20;
                v22 = v17 * v12 * *(float_u *)(v5 + 116);
                *(float_u *)v19 = v18 * v12 * *(float_u *)(v5 + 120) + *(float_u *)v19;
                *(float_u *)v20 = v21;
                v23 = (void *)(v5 + 68);
                *(float_u *)v23 = v22 + *(float_u *)v23;
                v24 = (void *)(v5 + 84);
                v25 = (void *)(v5 + 88);
                v26 = v12 * *(float_u *)(v5 + 104) * *(float_u *)(v13 + 72) + *(float_u *)v25;
                v27 = (void *)(v5 + 80);
                v28 = v12 * *(float_u *)(v5 + 96) * *(float_u *)(v13 + 64) + *(float_u *)v27;
                *(float_u *)v24 = v12 * *(float_u *)(v5 + 100) * *(float_u *)(v13 + 68) + *(float_u *)v24;
                *(float_u *)v25 = v26;
                *(float_u *)v27 = v28;
            }
        }
        if (v10 != NULL) {
            v29 = v10->f0x180_f32;
            v30 = *(uint32_u *)(v13 + 80);
            v31 = as_f32((uint32_t)((uint128_t)*(uint32_u *)v14 ^ 0x80000000));
            v32 = *(uint32_u *)(v13 + 84);
            v33 = *(uint32_u *)(v13 + 88);
            v34 = as_f32(*(uint32_u *)(v13 + 48) ^ 0x80000000) * v29 * v10->f0x190_f32;
            v35 = as_f32(*(uint32_u *)(v13 + 52) ^ 0x80000000) * v29 * v10->f0x194_f32;
            v36 = as_f32(*(uint32_u *)(v13 + 56) ^ 0x80000000) * v29 * v10->f0x198_f32;
            if (*(uint64_u *)v9 != 0) {
                v37 = (void *)(v8 + 64);
                v38 = (void *)(v8 + 68);
                v39 = v35 * v31 * *(float_u *)(v8 + 116) + *(float_u *)v38;
                v40 = v36 * v31 * *(float_u *)(v8 + 120);
                *(float_u *)v37 = v34 * v31 * *(float_u *)(v8 + 112) + *(float_u *)v37;
                *(float_u *)v38 = v39;
                v41 = (void *)(v8 + 72);
                *(float_u *)v41 = v40 + *(float_u *)v41;
                v42 = (void *)(v8 + 84);
                v43 = (void *)(v8 + 88);
                v44 = v31 * *(float_u *)(v8 + 104) * as_f32(v33 ^ 0x80000000) + *(float_u *)v43;
                v45 = (void *)(v8 + 80);
                v46 = v31 * *(float_u *)(v8 + 96) * as_f32(v30 ^ 0x80000000) + *(float_u *)v45;
                *(float_u *)v42 = v31 * *(float_u *)(v8 + 100) * as_f32(v32 ^ 0x80000000) + *(float_u *)v42;
                *(float_u *)v43 = v44;
                *(float_u *)v45 = v46;
            }
        }
    }
    v47 = v2->f0x40_32;
    if ((v47 & 0x10) == 0) {
        return;
    }
    v48 = (int64_t)(int32_t)a2->f0xac_32 * 208;
    v49 = (void *)this->f0x78_64;
    if ((v47 & 4) == 0) {
        *(uint128_u *)(v49 + v48 + 320) = 0;
    } else {
        v50 = v1->f0xa4_f32 * v2->f0x3c_f32;
        v51 = v48 + (uint64_t)v49;
        v52 = (void *)(v51 + 320);
        *(uint128_u *)v52 = ((uint128_t)as_u32(v50) << 96) | (((uint128_t)as_u32(v50) << 64) | (((uint64_t)as_u32(v50) << 32) | as_u32(v50)));
        if (v7 != NULL) {
            v53 = v7->f0x180_f32;
            v54 = v53 * *(float_u *)(v51 + 224);
            v55 = v53 * *(float_u *)(v51 + 228);
            v56 = v53 * *(float_u *)(v51 + 232);
            if (*(uint64_u *)v6 != 0) {
                v57 = (void *)(v5 + 72);
                v58 = (void *)(v5 + 64);
                v59 = v54 * v50 * *(float_u *)(v5 + 112) + *(float_u *)v58;
                v60 = v55 * v50 * *(float_u *)(v5 + 116);
                *(float_u *)v57 = v56 * v50 * *(float_u *)(v5 + 120) + *(float_u *)v57;
                *(float_u *)v58 = v59;
                v61 = (void *)(v5 + 68);
                *(float_u *)v61 = v60 + *(float_u *)v61;
                v62 = (void *)(v5 + 84);
                v63 = (void *)(v5 + 88);
                v64 = v50 * *(float_u *)(v5 + 104) * *(float_u *)(v51 + 280) + *(float_u *)v63;
                v65 = (void *)(v5 + 80);
                v66 = v50 * *(float_u *)(v5 + 96) * *(float_u *)(v51 + 272) + *(float_u *)v65;
                *(float_u *)v62 = v50 * *(float_u *)(v5 + 100) * *(float_u *)(v51 + 276) + *(float_u *)v62;
                *(float_u *)v63 = v64;
                *(float_u *)v65 = v66;
            }
        }
        if (v10 != NULL) {
            v67 = v10->f0x180_f32;
            v68 = *(uint32_u *)(v51 + 288);
            v69 = as_f32((uint32_t)((uint128_t)*(uint32_u *)v52 ^ 0x80000000));
            v70 = *(uint32_u *)(v51 + 292);
            v71 = *(uint32_u *)(v51 + 296);
            v72 = as_f32(*(uint32_u *)(v51 + 256) ^ 0x80000000) * v67;
            v73 = as_f32(*(uint32_u *)(v51 + 260) ^ 0x80000000) * v67;
            v74 = as_f32(*(uint32_u *)(v51 + 264) ^ 0x80000000) * v67;
            if (*(uint64_u *)v9 != 0) {
                v75 = (void *)(v8 + 64);
                v76 = (void *)(v8 + 68);
                v77 = v73 * v69 * *(float_u *)(v8 + 116) + *(float_u *)v76;
                v78 = v74 * v69 * *(float_u *)(v8 + 120);
                *(float_u *)v75 = v72 * v69 * *(float_u *)(v8 + 112) + *(float_u *)v75;
                *(float_u *)v76 = v77;
                v79 = (void *)(v8 + 72);
                *(float_u *)v79 = v78 + *(float_u *)v79;
                v80 = (void *)(v8 + 84);
                v81 = (void *)(v8 + 88);
                v82 = v69 * *(float_u *)(v8 + 104) * as_f32(v71 ^ 0x80000000) + *(float_u *)v81;
                v83 = (void *)(v8 + 80);
                v84 = v69 * *(float_u *)(v8 + 96) * as_f32(v68 ^ 0x80000000) + *(float_u *)v83;
                *(float_u *)v80 = v69 * *(float_u *)(v8 + 100) * as_f32(v70 ^ 0x80000000) + *(float_u *)v80;
                *(float_u *)v81 = v82;
                *(float_u *)v83 = v84;
            }
        }
    }
    return;
}
