/* sub_140773470 @ 0x140773470
 * 2303 bytes, 65 blocks, 519 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407734b1 sub_1404649f0
 *   0x1407734da sub_140417690
 *   0x140773be9 sub_140773470
 * structure: 30 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424fdd6c g_1424fdd6c read|write 4
 * interface:
 *   signature: i32@rax sub_140773470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140773470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773470_1) == 112, "");

struct s_140773470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773470_0) == 48, "");

struct s_140773470_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773470_2) == 60, "");

struct s_1404649f0_1; /* likely: accessed elsewhere (types.h) */

struct s_140773470_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140773470_32) == 12, "");

struct s_140773470_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773470_33) == 12, "");

struct s_140773470_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140773470_34) == 12, "");

// 0x140773470 sub_140773470 (2303 bytes)
// likely: the result (heuristic)
int32_t sub_140773470(struct s_140773470_0 *a1, struct s_140773470_1 *a2, struct s_140773470_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    bool v1, v69;
    uint128_t v2, v3, v4, v5, v6, v7, v11, v12, v13, v32, v33;
    float v8, v9, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v65, v66, v67, v68, v70, v71, v72;
    struct s_1404649f0_1 *v10;
    uint32_t v14, v15, v17, v18, v73, v76;
    struct s_140773470_32 *v16;
    uint64_t v19, v74, v75, v77;
    struct s_140773470_34 *v20;
    void *v29, *v45;
    struct s_140773470_33 *v64;
    uint32_t local_198;
    uint32_t local_194;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a3 == NULL;
    if (v1) {
        v2 = *(uint128_u *)&g_1422b4c00;
        local_128 = *(uint128_u *)&g_1422b4bf0;
        v3 = *(uint128_u *)&g_1422b4c10;
        local_118 = v2;
        v4 = *(uint128_u *)&g_1422b4c20;
        local_108 = v3;
        local_f8 = v4;
        v5 = local_118;
        *(uint128_u *)local_188 = local_128;
        v6 = local_108;
        *(uint128_u *)local_178 = v5;
        v7 = local_f8;
        *(uint128_u *)local_168 = v6;
        *(uint128_u *)local_158 = v7;
        v8 = 1.0f;
        v9 = 1.0f;
    } else {
        v10 = (struct s_1404649f0_1 *)sub_1404649f0(a3, &local_128);
        v11 = *(uint128_u *)((void *)v10 + 16);
        *(uint128_u *)local_188 = *(uint128_u *)v10;
        v12 = *(uint128_u *)((void *)v10 + 32);
        *(uint128_u *)local_178 = v11;
        v13 = *(uint128_u *)((void *)v10 + 48);
        *(uint128_u *)local_168 = v12;
        *(uint128_u *)local_158 = v13;
        v8 = as_f32((uint32_t)sub_140417690(a3));
        a2 = (struct s_140773470_1 *)shadow_1;
        v9 = 1.0f;
        a4 = shadow_3;
    }
    v14 = a5;
    v15 = a9;
    v16 = (struct s_140773470_32 *)a7;
    v17 = a8;
    shadow_2 = as_u32(v8);
    if (v14 != -1) {
        v18 = v14;
        do {
            v19 = ((int64_t)(int32_t)v18 << 6) + a2->f0x68_64;
            if (v1) {
                v20 = (struct s_140773470_34 *)a6;
                v21 = *(float_u *)(v19 + 4);
                v22 = *(float_u *)(v19 + 8);
                v23 = v16->f0x0_f32;
                v24 = v20->f0x0_f32;
                v25 = v16->f0x4_f32;
                v26 = v20->f0x4_f32;
                v27 = v16->f0x8_f32;
                v28 = v20->f0x8_f32;
                v29 = (void *)(v19 + 12);
                v30 = v23 * *(float_u *)v19 + v21 * v25 + v22 * v27 - *(float_u *)v29;
                v31 = v21 * v26 + v24 * *(float_u *)v19 + v22 * v28 - *(float_u *)v29;
                v32 = (uint128_t)as_u32(v23);
                v33 = (uint128_t)as_u32(v25);
            } else {
                v34 = *(float_u *)v19;
                v35 = *(float_u *)(v19 + 4);
                v36 = *(float_u *)(v19 + 8);
                v37 = v35 * *(float_u *)local_178 + v34 * *(float_u *)local_188 + v36 * *(float_u *)local_168 + *(float_u *)local_158 * 0.0f;
                v38 = v35 * *(float_u *)&local_178[4] + v34 * *(float_u *)&local_188[4] + v36 * *(float_u *)&local_168[4] + *(float_u *)&local_158[4] * 0.0f;
                v39 = v35 * *(float_u *)&local_178[8] + v34 * *(float_u *)&local_188[8] + v36 * *(float_u *)&local_168[8] + *(float_u *)&local_158[8] * 0.0f;
                v40 = v38 * v38 + v37 * v37 + v39 * v39;
                if (!(v40 > 0.0f)) {
                    v41 = 0.0f;
                    v42 = 0.0f;
                    v43 = 0.0f;
                } else {
                    v44 = v9 / f32_sqrt(v40);
                    v41 = v37 * v44;
                    v42 = v38 * v44;
                    v43 = v39 * v44;
                }
                if (0.0f > v8) {
                    v42 = v42 * -1.0f;
                    v43 = v43 * -1.0f;
                    v41 = v41 * -1.0f;
                }
                v45 = (void *)(v19 + 12);
                v46 = *(float_u *)v45;
                v47 = v16->f0x4_f32;
                v48 = v16->f0x8_f32;
                v49 = v16->f0x0_f32;
                v50 = v36 * v46;
                v51 = v34 * v46;
                v52 = v35 * v46;
                local_198 = as_u32(v47);
                v53 = v52 * a3->f0x14_f32;
                local_194 = as_u32(v48);
                v54 = v51 * a3->f0x0_f32;
                a5 = as_u32(v49);
                v55 = v35 * *(float_u *)local_178 + v34 * *(float_u *)local_188 + v36 * *(float_u *)local_168 + *(float_u *)local_158 * 0.0f;
                v30 = v49 * v41 + v42 * v47 + v43 * v48 - ((v53 + v51 * a3->f0x4_f32 + v50 * a3->f0x24_f32 + a3->f0x34_f32) * v42 + (v54 + v52 * a3->f0x10_f32 + v50 * a3->f0x20_f32 + a3->f0x30_f32) * v41 + (v52 * a3->f0x18_f32 + v51 * a3->f0x8_f32 + v50 * a3->f0x28_f32 + a3->f0x38_f32) * v43);
                v56 = v35 * *(float_u *)&local_178[4] + v34 * *(float_u *)&local_188[4] + v36 * *(float_u *)&local_168[4] + *(float_u *)&local_158[4] * 0.0f;
                v57 = v35 * *(float_u *)&local_178[8] + v34 * *(float_u *)&local_188[8] + v36 * *(float_u *)&local_168[8] + *(float_u *)&local_158[8] * 0.0f;
                v58 = v56 * v56 + v55 * v55 + v57 * v57;
                if (!(v58 > 0.0f)) {
                    v59 = 0.0f;
                    v60 = 0.0f;
                    v61 = 0.0f;
                } else {
                    v62 = 1.0f / f32_sqrt(v58);
                    v59 = v55 * v62;
                    v60 = v56 * v62;
                    v61 = v57 * v62;
                }
                if (0.0f > as_f32(shadow_2)) {
                    v61 = v61 * -1.0f;
                    v60 = v60 * -1.0f;
                    v59 = v59 * -1.0f;
                }
                v63 = *(float_u *)v45;
                v64 = (struct s_140773470_33 *)a6;
                v65 = v35 * v63;
                v66 = v34 * v63;
                v24 = v64->f0x0_f32;
                v26 = v64->f0x4_f32;
                v28 = v64->f0x8_f32;
                v67 = v36 * v63;
                v31 = v24 * v59 + v60 * v26 + v61 * v28 - ((v65 * a3->f0x14_f32 + v66 * a3->f0x4_f32 + v67 * a3->f0x24_f32 + a3->f0x34_f32) * v60 + (v66 * a3->f0x0_f32 + v65 * a3->f0x10_f32 + v67 * a3->f0x20_f32 + a3->f0x30_f32) * v59 + (v65 * a3->f0x18_f32 + v66 * a3->f0x8_f32 + v67 * a3->f0x28_f32 + a3->f0x38_f32) * v61);
                v32 = a5;
                v27 = as_f32(local_194);
                v33 = local_198;
            }
            if (!(v30 > -0.001f) || !(v31 > -0.001f)) {
                if (!(0.001f > v30) || !(0.001f > v31)) {
                    v68 = v30 / (v31 - v30);
                    v69 = v30 > 0.0f;
                    v70 = (as_f32((uint32_t)v32) - v24) * v68 + as_f32((uint32_t)v32);
                    v71 = (v27 - v28) * v68 + v27;
                    v72 = (as_f32((uint32_t)v33) - v26) * v68 + as_f32((uint32_t)v33);
                    if (!(v30 > 0.0f)) {
                        if (v17 == 0) {
                            v73 = 0;
                        } else if (*(uint8_t *)(v19 + 54) == 0) {
                            v73 = 1;
                        } else if ((*(uint8_t *)(v19 + 55) & (uint8_t)(v15 | 0x21)) == 0) {
                            v73 = 0;
                        } else {
                            v73 = 1;
                        }
                    } else if (v17 != 0) {
                        v73 = 1;
                    } else if (*(uint8_t *)(v19 + 54) <= (uint8_t)v17) {
                        v73 = 0;
                    } else if ((*(uint8_t *)(v19 + 55) & (uint8_t)(v15 | 0x21)) != 0) {
                        v73 = 0;
                    } else {
                        v73 = 1;
                    }
                    v74 = v16->f0x0_64;
                    local_130 = v16->f0x8_32;
                    v75 = shadow_0;
                    local_148 = as_u32(v70);
                    local_144 = as_u32(v72);
                    local_140 = as_u32(v71);
                    local_138 = v74;
                    if ((uint32_t)sub_140773470(v75, a2, a3, a4, *(uint32_u *)((v69 ? (uint64_t)40 : 36) + v19), &local_148, &local_138, v73, v15) /* likely */ == 0) {
                        return 0;
                    }
                    if (v69) {
                        if (v17 != 0) {
                            if (*(uint8_t *)(v19 + 54) == 0) {
                                v17 = 1;
                            } else if ((*(uint8_t *)(v19 + 55) & (uint8_t)(v15 | 0x21)) == 0) {
                                v17 = 0;
                            } else {
                                v17 = 1;
                            }
                        }
                    } else if (v17 != 0) {
                        v17 = 1;
                    } else if (*(uint8_t *)(v19 + 54) <= (uint8_t)v17) {
                        v17 = 0;
                    } else if ((*(uint8_t *)(v19 + 55) & (uint8_t)(v15 | 0x21)) != 0) {
                        v17 = 0;
                    } else {
                        v17 = 1;
                    }
                    a2 = (struct s_140773470_1 *)shadow_1;
                    v16->f0x0_64 = v_shuffle32x4(insert128(v32, as_u32(v70), 0, 32), insert128(v33, as_u32(v72), 0, 32), 0, 4, 1, 5);
                    v16->f0x8_f32 = v71;
                    a4 = v18;
                    v18 = *(uint32_u *)((v69 ? (uint32_t)36 : 40) + v19);
                } else {
                    if (v17 != 0) {
                        if (*(uint8_t *)(v19 + 54) == 0 || (*(uint8_t *)(v19 + 55) & (uint8_t)((v15 & 0xffffffef) | 0x21)) != 0) {
                            v18 = *(uint32_u *)(v19 + 36);
                            v17 = 1;
                            goto continue_b53;
                        }
                    }
                    v18 = *(uint32_u *)(v19 + 36);
                    v17 = 0;
                }
            } else if (*(uint8_t *)(v19 + 54) == 0 || (*(uint8_t *)(v19 + 55) & (uint8_t)((v15 & 0xffffffef) | 0x21)) != 0) {
                v18 = *(uint32_u *)(v19 + 40);
                v17 = v17;
            } else {
                v18 = *(uint32_u *)(v19 + 40);
                v17 = v17 | 1;
            }
        continue_b53:
            v9 = 1.0f;
            v8 = as_f32(shadow_2);
        } while (v18 != -1);
        a1 = (struct s_140773470_0 *)shadow_0;
    }
    if (v17 != 0) {
        *(uint32_u *)&g_1424fdd6c = 1;
    } else if (*(uint32_u *)&g_1424fdd6c != v17 || ((uint8_t)v15 & 0x10) == 0) {
        v76 = v16->f0x8_32;
        a1->f0x10_64 = v16->f0x0_64;
        a1->f0x18_32 = v76;
        v77 = ((int64_t)(int32_t)a4 << 6) + a2->f0x68_64;
        a1->f0x1c_64 = *(uint64_u *)v77;
        a1->f0x24_32 = *(uint32_u *)(v77 + 8);
        a1->f0x2c_32 = a4;
    } else {
        v17 = 1;
    }
    return v17;
}
