/* sub_1406e0b40 @ 0x1406e0b40
 * 1479 bytes, 67 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e0b96 sub_1406e19d0
 *   0x1406e0cc4 (indirect)
 *   0x1406e0cd2 sub_1406ef630
 *   0x1406e0d41 sub_1406db7a0
 *   0x1406e0d95 sqrt (import)
 *   0x1406e0dbd sub_140396190
 *   0x1406e0dcb sub_1406d0630
 *   0x1406e0de5 sub_1403963c0
 *   0x1406e0dfe sub_140324820
 * structure: 34 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c78fd0 u"UnrealEd"
 *   0x141c78fe8 "Error_FinalizeNormalizationFailed"
 * globals:
 *   0x1423b0d88 g_1423b0d88 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i32@rax sub_1406e0b40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404124f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct class_141bab1c8; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct s_1406e0b40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[192];
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[4];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0b40_0) == 252, "");

struct s_1406e0b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1406e0b40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0b40_32) == 104, "");

struct s_1406e0b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0b40_33) == 120, "");

struct s_1406e0b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0b40_34) == 204, "");

struct s_1406e0b40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0b40_35) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406e0b40 sub_1406e0b40 (1479 bytes)
// likely: the result (heuristic)
int32_t sub_1406e0b40(struct s_1406e0b40_0 *a1, struct class_141bab1c8 *a2, uint32_t a3)
{
    int32_t v1, v21, v23, v57, v59, v63;
    float v2, v3, v4, v5, v6, v7, v8, v9, v15, v16, v17, v18, v19, v20, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v49, v52, v53, v54, v55, v56,
        v69, v71, v72, v73, v74, v75;
    uint128_t v10, v11, v50, v51;
    uint32_t v12, v48, v61;
    uint64_t v13, v14, v22, v24, v25, v38, v47, v64, v65, v66, v68, v70;
    void *v26, *v76;
    struct s_1406e0b40_33 *v58;
    struct s_1406e0b40_34 *v60;
    int64_t v62, v67;
    uint64_t local_c8;
    uint64_t local_c0;

    sub_1406e19d0(a1);
    v1 = a1->f0xf8_32;
    if (v1 > 2) {
        v2 = a1->f0xc_f32;
        if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
            v3 = a1->f0x10_f32;
            if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
                v4 = a1->f0x14_f32;
                if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
                    if ((uint32_t)sub_1406db7a0(a1) != 0) {
                        if (a3 != 0) {
                            return 0xffffffff;
                        }
                        v5 = a1->f0x14_f32;
                        v6 = a1->f0xc_f32;
                        v7 = a1->f0x10_f32;
                        v8 = v5 * v5;
                        v9 = v7 * v7 + v6 * v6 + v8;
                        v10 = v_fconvert32to64x2((uint64_t)as_u32(v9));
                        if (0.0 > as_f64((uint64_t)v10)) {
                            sqrt(v10, v9, v8, /*out xmm0*/ &v11) /* likely */;
                        } else {
                            v11 = v_fsqrt64x2(v10);
                        }
                        v12 = a1->f0xf8_32;
                        v13 = sub_1406d0630(*(uint64_u *)sub_140396190(&local_c8, "Error_FinalizeNormalizationFailed", u"UnrealEd", 0));
                        sub_1403963c0(*(uint64_u *)&g_1423b8e68, v13, v12, (uint64_t)v_fconvert32to64x2((uint64_t)as_u32((float)as_f64((uint64_t)v11)))) /* likely */;
                        local_c0 = 0;
                        v14 = local_c8;
                        if (v14 != 0) {
                            sub_140324820(v14) /* likely */;
                        }
                    }
                }
            }
        }
        v15 = a1->f0x18_f32;
        if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
            return 0;
        }
        v16 = a1->f0x1c_f32;
        if (f32_unordered(v16, 0.0f) || f32_lessgreater(v16, 0.0f)) {
            return 0;
        }
        v17 = a1->f0x20_f32;
        if (f32_unordered(v17, 0.0f) || f32_lessgreater(v17, 0.0f)) {
            return 0;
        }
        v18 = a1->f0x24_f32;
        if (f32_unordered(v18, 0.0f) || f32_lessgreater(v18, 0.0f)) {
            return 0;
        }
        v19 = a1->f0x28_f32;
        if (f32_unordered(v19, 0.0f) || f32_lessgreater(v19, 0.0f)) {
            return 0;
        }
        v20 = a1->f0x2c_f32;
        if (f32_unordered(v20, 0.0f) || f32_lessgreater(v20, 0.0f)) {
            return 0;
        }
        v21 = a1->f0xf8_32;
        if (v21 < 2) {
            return 0;
        }
        v22 = 12;
        v23 = 1;
        do {
            v24 = a1->f0xf0_64;
            v25 = (v24 == 0 ? (uint64_t)a1 + 48 : 0) | v24;
            v26 = (void *)(v25 + v22);
            v27 = *(float_u *)v25 - *(float_u *)v26;
            v28 = *(float_u *)(v25 + 4) - *(float_u *)(v26 + 4);
            v29 = *(float_u *)(v25 + 8) - *(float_u *)(v26 + 8);
            v30 = a1->f0x10_f32;
            v31 = a1->f0x14_f32;
            v32 = v31 * v28 - v30 * v29;
            v33 = a1->f0xc_f32;
            v34 = v33 * v29 - v31 * v27;
            v35 = v30 * v27 - v33 * v28;
            v36 = v34 * v34 + v32 * v32 + v35 * v35;
            if (f32_unordered(v36, 1.0f) || f32_lessgreater(v36, 1.0f)) {
                if (!(1e-8f > v36)) {
                    v37 = 1.0f / f32_sqrt(v36);
                    v38 = v_shuffle32x4(insert128(0x3f800000, as_u32(v37 * v32), 0, 32), insert128(0x3f800000, as_u32(v37 * v34), 0, 32), 0, 4, 1, 5);
                    v39 = v37 * v35;
                } else {
                    v38 = 0;
                    v39 = 0.0f;
                }
            } else {
                v38 = ((uint64_t)as_u32(v34) << 32) | as_u32(v32);
                v39 = v35;
            }
            a1->f0x18_64 = v38;
            a1->f0x20_f32 = v39;
            v40 = a1->f0x1c_f32;
            v41 = a1->f0x20_f32;
            v42 = v41 * v30 - v40 * v31;
            v43 = a1->f0x18_f32;
            v44 = v43 * v31 - v41 * v33;
            v45 = v40 * v33 - v43 * v30;
            v46 = v44 * v44 + v42 * v42 + v45 * v45;
            if (f32_unordered(v46, 1.0f) || f32_lessgreater(v46, 1.0f)) {
                if (1e-8f > v46) {
                    v47 = 0;
                    v48 = 0;
                    goto L_b60;
                }
                v49 = 1.0f / f32_sqrt(v46);
                v50 = (uint128_t)as_u32(v42 * v49);
                v51 = (uint128_t)as_u32(v44 * v49);
                v45 = v45 * v49;
            } else {
                v50 = (uint128_t)as_u32(v42);
                v51 = (uint128_t)as_u32(v44);
            }
            v47 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
            v48 = as_u32(v45);
        L_b60:
            a1->f0x24_64 = v47;
            a1->f0x2c_32 = v48;
            v52 = v43 * v43 + v40 * v40 + v41 * v41;
            if (!f32_unordered(v52, 0.0f) && !f32_lessgreater(v52, 0.0f)) goto continue_b64;
            v53 = a1->f0x2c_f32;
            v54 = a1->f0x24_f32;
            v55 = a1->f0x28_f32;
            v56 = v55 * v55 + v54 * v54 + v53 * v53;
            if (f32_unordered(v56, 0.0f) || f32_lessgreater(v56, 0.0f)) break;
        continue_b64:
            v57 = v23 + 1;
            v22 = v22 + 12;
            v23 = v57;
        } while (v23 < v21);
        return 0;
    }
    v58 = *(ptr_u *)(a2->f0x278_64 + 96);
    v59 = v58->f0x68_32;
    if (v59 < 1) {
        if (a3 != 0) {
            return 0xffffffff;
        }
        return 0xfffffffe;
    }
    v60 = (struct s_1406e0b40_34 *)(v58->f0x60_64 + 48);
    v61 = 0;
    v62 = 0;
    do {
        v63 = v60->f0xc8_32;
        if (v63 != v1) goto continue_b18;
        if (v63 >= 1) {
            v64 = v60->f0xc0_64;
            v65 = a1->f0xf0_64;
            v66 = 0;
            v67 = 0;
            do {
                v68 = v66 + ((v64 == 0 ? (uint64_t)v60 : 0) | v64);
                v69 = *(float_u *)v68;
                v70 = v66 + ((v65 == 0 ? (uint64_t)a1 + 48 : 0) | v65);
                v71 = *(float_u *)v70;
                if (f32_unordered(v69, v71) || f32_lessgreater(v69, v71)) goto continue_b18;
                v72 = *(float_u *)(v68 + 4);
                v73 = *(float_u *)(v70 + 4);
                if (f32_unordered(v72, v73) || f32_lessgreater(v72, v73)) goto continue_b18;
                v74 = *(float_u *)(v68 + 8);
                v75 = *(float_u *)(v70 + 8);
                if (f32_unordered(v74, v75) || f32_lessgreater(v74, v75)) goto continue_b18;
                v67 = v67 + 1;
                v66 = v66 + 12;
            } while (v67 < v63);
        }
        v76 = *(ptr_u *)&g_1423b0d88;
        if (v76 != NULL) {
            VCALL(v76, 2)(v76, v58->f0x70_64, (void *)v58 + 96, v61, 1, 0xffffffff, 344, sub_1404211a0, sub_140417650) /* likely */;
        }
        sub_1406ef630((void *)v58 + 96, v61, 1, 1);
        if (a3 != 0) {
            return 0xffffffff;
        }
        return 0xfffffffe;
    continue_b18:
        v62 = v62 + 1;
        v60 = (void *)v60 + 344;
        v61 = v61 + 1;
    } while (v62 < v59);
    if (a3 == 0) {
        return 0xfffffffe;
    }
    return 0xffffffff;
}
