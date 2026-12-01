/* sub_1402ad0a0 @ 0x1402ad0a0
 * 1826 bytes, 30 blocks, 378 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ad593 sqrtf (import)
 *   0x1402ad69c sqrtf (import)
 *   0x1402ad73f sqrtf (import)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x141a62098 g_141a62098 read|addr|indexed 4
 * interface:
 *   signature: v128@xmm0 sub_1402ad0a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ac980_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402ad0a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ad0a0_2) == 12, "");

struct s_1402ad0a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ad0a0_0) == 12, "");

struct s_1402ad0a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ad0a0_1) == 12, "");

struct s_1402ad0a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ad0a0_32) == 12, "");

struct s_1402ad0a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ad0a0_33) == 12, "");

struct s_1402ad0a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ad0a0_34) == 12, "");

struct s_1402ad0a0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ad0a0_35) == 12, "");

// 0x1402ad0a0 sub_1402ad0a0 (1826 bytes)
// likely: the result (heuristic)
uint128_t sub_1402ad0a0(struct s_1402ad0a0_0 *a1, struct s_1402ad0a0_1 *a2, struct s_1402ad0a0_2 *a3, void *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v31, v34, v35, v36, v37, v38, v39, v40, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54,
        v55, v56, v57, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    uint128_t v23, v27, v41, v52;
    void *v24, *v28;
    uint64_t v25, v26, v29, v30, v32, v58;
    struct s_1402ad0a0_32 *v33;
    uint32_t v42;
    struct s_1402ad0a0_33 *v43;
    struct s_1402ad0a0_34 *v59;
    struct s_1402ad0a0_35 *v62;
    uint8_t local_198[32];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x4_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x0_f32;
    v4 = a3->f0x8_f32;
    v5 = a3->f0x0_f32;
    v6 = a2->f0x8_f32;
    v7 = v2 - v6;
    local_11c = 0;
    v8 = v6 - v4;
    v9 = v4 - v2;
    v10 = a3->f0x4_f32;
    v11 = a2->f0x4_f32;
    v12 = a2->f0x0_f32;
    v13 = v1 - v11;
    local_120 = as_u32(v7);
    v14 = v11 - v10;
    v15 = v10 - v1;
    local_160 = as_u32(v8);
    v16 = v3 - v12;
    local_140 = as_u32(v9);
    v17 = v12 - v5;
    local_f8 = (uint64_t)a1;
    local_124 = as_u32(v13);
    v18 = v5 - v3;
    local_168 = as_u32(v14);
    local_f0 = (uint64_t)a2;
    local_128 = as_u32(v16);
    local_e8 = (uint64_t)a3;
    local_148 = as_u32(v15);
    local_104 = as_u32(v15);
    local_10c = 0;
    local_fc = 0;
    v19 = v8 * v13 - v14 * v7;
    local_158 = as_u32(v17);
    local_118 = as_u32(v17);
    local_114 = as_u32(v14);
    local_110 = as_u32(v8);
    v20 = v17 * v7 - v8 * v16;
    local_138 = as_u32(v18);
    local_108 = as_u32(v18);
    local_100 = as_u32(v9);
    local_170 = as_u32(v19);
    v21 = v14 * v16 - v17 * v13;
    local_178 = as_u32(v20);
    local_174 = as_u32(v21);
    v22 = v20 * v20 + v19 * v19 + v21 * v21;
    local_16c = as_u32(v22);
    if (!(v22 > 0.0f)) {
        v23 = 0xbf800000;
    } else {
        v24 = (void *)a5;
        shadow_1 = 0;
        v25 = (uint64_t)&local_f8;
        v26 = (uint64_t)&local_120;
        v27 = (uint128_t)as_u32(v20);
        v28 = a4;
        v23 = 0xbf800000;
        v29 = 1;
        v30 = 0;
        v31 = 0.0f;
        v32 = 3;
        do {
            v33 = *(ptr_u *)v25;
            v34 = *(float_u *)v26;
            v35 = *(float_u *)(v26 - 8);
            v36 = *(float_u *)(v26 - 4);
            v37 = v33->f0x4_f32;
            v38 = v33->f0x0_f32;
            v39 = v33->f0x8_f32;
            v40 = (v36 * v21 - as_f32((uint32_t)v27) * v34) * v38;
            if (!((v34 * v19 - v35 * v21) * v37 + v40 + (v35 * as_f32((uint32_t)v27) - v36 * v19) * v39 > 0.0f)) {
                v41 = (uint128_t)as_u32(v40);
                goto continue_b14;
            }
            v42 = *(uint32_u *)(g_141a62098 - (uint64_t)a4 + (uint64_t)v28);
            v43 = *(ptr_u *)(local_198 + ((uint64_t)v42 << 3) + 160);
            v44 = v43->f0x0_f32;
            v45 = v43->f0x4_f32;
            v46 = v43->f0x8_f32;
            v47 = v44 - v38;
            v48 = v45 - v37;
            v49 = v46 - v39;
            v50 = v49 * v49;
            v51 = v48 * v48 + v47 * v47 + v50;
            if (!(v51 > 0.0f)) {
                v52 = 0xbf800000;
                v53 = as_f32(shadow_1);
                v41 = (uint128_t)as_u32(v50);
            } else {
                v54 = v49 * v39;
                v31 = as_f32(as_u32(v47 * v38 + v48 * v37 + v54) ^ 0x80000000) / v51;
                if (!(v31 >= 1.0f)) {
                    if (!(0.0f >= v31)) {
                        v53 = 1.0f - v31;
                        v55 = v47 * v31 + v38;
                        v56 = v49 * v31 + v39;
                        shadow_1 = as_u32(v53);
                        v57 = v48 * v31 + v37;
                        v52 = (uint128_t)as_u32(v57 * v57 + v55 * v55 + v56 * v56);
                        v30 = 3;
                        v41 = (uint128_t)as_u32(v54);
                    } else {
                        shadow_1 = 0x3f800000;
                        v52 = (uint128_t)as_u32(v37 * v37 + v38 * v38 + v39 * v39);
                        v30 = 1;
                        v53 = 1.0f;
                        v31 = 0.0f;
                        v41 = (uint128_t)as_u32(v54);
                    }
                } else {
                    shadow_1 = 0;
                    v52 = (uint128_t)as_u32(v45 * v45 + v44 * v44 + v46 * v46);
                    v30 = 2;
                    v53 = 0.0f;
                    v31 = 1.0f;
                    v41 = (uint128_t)as_u32(v54);
                }
            }
            if (0.0f > as_f32((uint32_t)v23) || as_f32((uint32_t)v23) > as_f32((uint32_t)v52)) {
                *(uint32_u *)v24 = (((uint8_t)v30 & 2) == 0 ? 0 : (uint32_t)1 << ((uint8_t)v42 & 0x1f)) + (((uint8_t)v30 & 1) == 0 ? 0 : (uint32_t)v29);
                *(float_u *)v28 = v53;
                v58 = (uint64_t)v42 << 2;
                *(float_u *)(a4 + v58) = v31;
                *(uint32_u *)(a4 + ((uint64_t)*(uint32_u *)(g_141a62098 + v58) << 2)) = 0;
                v23 = v52;
            }
            v19 = as_f32(local_170);
            v21 = as_f32(local_174);
            v27 = local_178;
        continue_b14:
            v29 = rol32((uint32_t)v29, 1);
            v25 = v25 + 8;
            v26 = v26 + 16;
            v28 = v28 + 4;
            v32 = v32 - 1;
        } while (v32 != 0);
        v59 = (struct s_1402ad0a0_34 *)shadow_2;
        if (!(0.0f > as_f32((uint32_t)v23))) {
            return v23;
        }
        v60 = as_f32(local_16c);
        if (0.0f > v60) {
            v61 = as_f32((uint32_t)sqrtf(v60, v41, v29, v30) /* likely */);
        } else {
            v61 = f32_sqrt(v60);
        }
        v62 = (struct s_1402ad0a0_35 *)shadow_0;
        v63 = as_f32(local_168);
        v64 = as_f32(local_160);
        v65 = v19 * v62->f0x0_f32;
        v66 = as_f32((uint32_t)v27) * v62->f0x4_f32;
        v67 = v21 * v62->f0x8_f32;
        *(uint32_u *)v24 = 7;
        v68 = (v66 + v65 + v67) / v60;
        v69 = as_f32(local_158);
        v70 = v68 * v19;
        v71 = v68 * as_f32((uint32_t)v27);
        v72 = v68 * v21;
        v73 = a2->f0x0_f32 - v70;
        v74 = a2->f0x4_f32 - v71;
        v75 = a2->f0x8_f32 - v72;
        v76 = v63 * v75 - v64 * v74;
        v77 = v64 * v73 - v69 * v75;
        v78 = v69 * v74 - v63 * v73;
        v79 = v77 * v77 + v76 * v76 + v78 * v78;
        if (0.0f > v79) {
            v80 = as_f32((uint32_t)sqrtf(v79, v75, v74, v73) /* likely */);
        } else {
            v80 = f32_sqrt(v79);
        }
        v81 = as_f32(local_140);
        v82 = v80 / v61;
        *(float_u *)a4 = v82;
        v83 = v59->f0x4_f32 - v71;
        v84 = v59->f0x8_f32 - v72;
        v85 = as_f32(local_138);
        v86 = v59->f0x0_f32 - v70;
        v87 = as_f32(local_148);
        v88 = v87 * v84 - v81 * v83;
        v89 = v81 * v86 - v85 * v84;
        v90 = v85 * v83 - v87 * v86;
        v91 = v89 * v89 + v88 * v88 + v90 * v90;
        if (0.0f > v91) {
            v92 = as_f32((uint32_t)sqrtf(v91, v84, v83, v86) /* likely */);
        } else {
            v92 = f32_sqrt(v91);
        }
        v93 = v92 / v61;
        *(float_u *)(a4 + 4) = v93;
        *(float_u *)(a4 + 8) = 1.0f - (v93 + v82);
        v23 = insert128(v27, as_u32(v71 * v71 + v70 * v70 + v72 * v72), 0, 32);
    }
    return v23;
}
