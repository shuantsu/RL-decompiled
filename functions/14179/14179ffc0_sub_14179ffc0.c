/* sub_14179ffc0 @ 0x14179ffc0
 * 1633 bytes, 62 blocks, 376 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179fffe sub_141747170
 *   0x1417a0018 (indirect)
 *   0x1417a0038 sub_141747170
 *   0x1417a0051 (indirect)
 *   0x1417a0290 memset (import)
 *   0x1417a0370 sub_1417a07f0
 *   0x1417a0380 sub_14177ace0
 *   0x1417a03c9 sub_1417a07f0
 *   0x1417a03d9 sub_14177ace0
 *   0x1417a0421 sub_1417a07f0
 *   0x1417a0431 sub_14177ace0
 *   0x1417a0612 __security_check_cookie
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14179ffc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14179ffc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ffc0_1) == 64, "");

struct s_14179ffc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ffc0_0) == 16, "");

struct s_14179ffc0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ffc0_32) == 12, "");

struct s_14179ffc0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ffc0_33) == 12, "");

struct s_14179ffc0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ffc0_34) == 12, "");

// 0x14179ffc0 sub_14179ffc0 (1633 bytes)
// likely: the result (heuristic)
uint64_t sub_14179ffc0(struct s_14179ffc0_0 *a1, struct s_14179ffc0_1 *a2)
{
    uint64_t v1, v7, v36, v41, v48, v77;
    void *v2, *v3, *v4, *v5, *v6, *v9, *v11, *v13, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v29, *v38, *v40, *v44, *v46, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56,
        *v57, *v58, *v59, *v60, *v61, *v64, *v65, *v66, *v69, *v70, *v71, *v73, *v74, *v75, *v78, *v79,
        *v82;
    uint32_t v8, v12, v14, v16, v34, v37, v43, v45, v47, v76, v86;
    bool v10, v39;
    float v28, v30, v31, v32, v33, v80, v81, v83, v84, v85;
    struct s_14179ffc0_32 *v35;
    uint16_t v42;
    uint128_t v62, v67, v72;
    struct s_14179ffc0_33 *v63;
    struct s_14179ffc0_34 *v68;
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_c8;
    if (a2->f0x8_64 != 0) {
        v2 = (void *)a2->f0x30_64;
        if (v2 == NULL) {
            v3 = (void *)sub_141747170();
            v2 = (void *)VCALL(v3, 0)(v3, (uint64_t)a2->f0x10_32 * 12, (uint32_t)((uint64_t)v2 + 45)) /* likely */;
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
        }
        v4 = (void *)a2->f0x38_64;
        if (v4 == NULL) {
            v5 = (void *)sub_141747170();
            v4 = (void *)VCALL(v5, 0)(v5, (uint64_t)a2->f0x0_32 * 12, (uint32_t)((uint64_t)v4 + 46)) /* likely */;
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
        }
        if (a2->f0x30_64 == 0) {
            a1->f0x0_64 = (uint64_t)v2;
        }
        if (a2->f0x38_64 == 0) {
            a1->f0x8_64 = (uint64_t)v4;
        }
        v6 = (void *)a2->f0x8_64;
        if (a2->f0x10_32 != 0) {
            v7 = 2;
            v8 = 0;
            do {
                v9 = (void *)a2->f0x18_64;
                v10 = v9 == NULL;
                if (v10) {
                    v11 = (void *)a2->f0x20_64;
                    if (v11 == NULL) {
                        v12 = 0;
                    } else {
                        v12 = *(uint16_u *)(v11 + ((uint64_t)(uint32_t)(v7 - 2) << 1));
                    }
                } else {
                    v12 = *(uint32_u *)(v9 + ((uint64_t)(uint32_t)(v7 - 2) << 2));
                }
                if (v10) {
                    v13 = (void *)a2->f0x20_64;
                    if (v13 == NULL) {
                        v14 = 1;
                    } else {
                        v14 = *(uint16_u *)(v13 + ((uint64_t)(uint32_t)(v7 - 1) << 1));
                    }
                } else {
                    v14 = *(uint32_u *)(v9 + ((uint64_t)(uint32_t)(v7 - 1) << 2));
                }
                if (v10) {
                    v15 = (void *)a2->f0x20_64;
                    if (v15 == NULL) {
                        v16 = 2;
                    } else {
                        v16 = *(uint16_u *)(v15 + ((uint64_t)(uint32_t)v7 << 1));
                    }
                } else {
                    v16 = *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v7 << 2));
                }
                v17 = v6 + (uint64_t)v12 * 12;
                v18 = v17 + 8;
                v19 = v17 + 4;
                v20 = v6 + (uint64_t)v16 * 12;
                v21 = v20 + 8;
                v22 = v20 + 4;
                v23 = v6 + (uint64_t)v14 * 12;
                v24 = v23 + 4;
                v25 = v23 + 8;
                v26 = v2 + (uint64_t)v8 * 12;
                *(float_u *)v26 = (*(float_u *)v24 - *(float_u *)v22) * (*(float_u *)v18 - *(float_u *)v21) - (*(float_u *)v19 - *(float_u *)v22) * (*(float_u *)v25 - *(float_u *)v21);
                v27 = v26 + 4;
                *(float_u *)v27 = (*(float_u *)v17 - *(float_u *)v20) * (*(float_u *)v25 - *(float_u *)v21) - (*(float_u *)v23 - *(float_u *)v20) * (*(float_u *)v18 - *(float_u *)v21);
                v28 = (*(float_u *)v19 - *(float_u *)v22) * (*(float_u *)v23 - *(float_u *)v20) - (*(float_u *)v17 - *(float_u *)v20) * (*(float_u *)v24 - *(float_u *)v22);
                v29 = v26 + 8;
                *(float_u *)v29 = v28;
                v30 = *(float_u *)v27;
                v31 = *(float_u *)v26;
                v32 = v31 * v31 + v30 * v30 + v28 * v28;
                if (f32_lessgreater(v32, 0.0f)) {
                    v33 = 1.0f / f32_sqrt(v32);
                    *(float_u *)v26 = v31 * v33;
                    *(float_u *)v27 = v30 * v33;
                    *(float_u *)v29 = v28 * v33;
                }
                v34 = v8 + 1;
                v7 = (uint32_t)v7 + 3;
                v8 = v34;
            } while (v8 < a2->f0x10_32);
        }
        v35 = (struct s_14179ffc0_32 *)memset(v4, 0, (uint64_t)a2->f0x0_32 * 12) /* likely */;
        local_a4 = 0;
        if (a2->f0x10_32 != 0) {
            v36 = 2;
            v37 = 0;
            do {
                v38 = (void *)a2->f0x18_64;
                v39 = v38 == NULL;
                if (v39) {
                    v40 = (void *)a2->f0x20_64;
                    if (v40 == NULL) {
                        local_a8 = 0;
                        v41 = 0;
                    } else {
                        v42 = *(uint16_u *)(v40 + ((uint64_t)(uint32_t)(v36 - 2) << 1));
                        local_a8 = v42;
                        v41 = v42;
                    }
                } else {
                    v43 = *(uint32_u *)(v38 + ((uint64_t)(uint32_t)(v36 - 2) << 2));
                    local_a8 = v43;
                    v41 = v43;
                }
                local_78 = v41;
                if (v39) {
                    v44 = (void *)a2->f0x20_64;
                    if (v44 == NULL) {
                        v45 = 1;
                    } else {
                        v45 = *(uint16_u *)(v44 + ((uint64_t)(uint32_t)(v36 - 1) << 1));
                    }
                } else {
                    v45 = *(uint32_u *)(v38 + ((uint64_t)(uint32_t)(v36 - 1) << 2));
                }
                local_70 = v45;
                if (v39) {
                    v46 = (void *)a2->f0x20_64;
                    if (v46 == NULL) {
                        v47 = 2;
                    } else {
                        v47 = *(uint16_u *)(v46 + ((uint64_t)(uint32_t)v36 << 1));
                    }
                } else {
                    v47 = *(uint32_u *)(v38 + ((uint64_t)(uint32_t)v36 << 2));
                }
                local_74 = v47;
                v48 = v37;
                if (a2->f0x28_8 == 0) {
                    v49 = v2 + v48 * 12;
                    v50 = v4 + (uint64_t)(uint32_t)v41 * 12;
                    *(float_u *)v50 = *(float_u *)v49 + *(float_u *)v50;
                    v51 = v49 + 4;
                    v52 = v50 + 4;
                    *(float_u *)v52 = *(float_u *)v51 + *(float_u *)v52;
                    v53 = v49 + 8;
                    v54 = v50 + 8;
                    *(float_u *)v54 = *(float_u *)v53 + *(float_u *)v54;
                    v55 = v4 + (uint64_t)v47 * 12;
                    v35 = (struct s_14179ffc0_32 *)(uint64_t)v45;
                    *(float_u *)v55 = *(float_u *)v49 + *(float_u *)v55;
                    v56 = v55 + 4;
                    *(float_u *)v56 = *(float_u *)v51 + *(float_u *)v56;
                    v57 = v55 + 8;
                    *(float_u *)v57 = *(float_u *)v53 + *(float_u *)v57;
                    v58 = v4 + (uint64_t)v35 * 12;
                    *(float_u *)v58 = *(float_u *)v49 + *(float_u *)v58;
                    v59 = v58 + 4;
                    *(float_u *)v59 = *(float_u *)v51 + *(float_u *)v59;
                    v60 = v58 + 8;
                    *(float_u *)v60 = *(float_u *)v53 + *(float_u *)v60;
                } else {
                    v61 = v2 + v48 * 12;
                    sub_1417a07f0(a2->f0x8_64, &local_78, v41, /*out xmm0*/ &v62);
                    v63 = (struct s_14179ffc0_33 *)sub_14177ace0(v61, local_a0, v62);
                    v64 = v4 + (uint64_t)local_a8 * 12;
                    *(float_u *)v64 = v63->f0x0_f32 + *(float_u *)v64;
                    v65 = v64 + 4;
                    *(float_u *)v65 = v63->f0x4_f32 + *(float_u *)v65;
                    v66 = v64 + 8;
                    *(float_u *)v66 = v63->f0x8_f32 + *(float_u *)v66;
                    sub_1417a07f0(a2->f0x8_64, &local_78, v47, /*out xmm0*/ &v67);
                    v68 = (struct s_14179ffc0_34 *)sub_14177ace0(v61, local_94, v67);
                    v69 = v4 + (uint64_t)v47 * 12;
                    *(float_u *)v69 = v68->f0x0_f32 + *(float_u *)v69;
                    v70 = v69 + 4;
                    *(float_u *)v70 = v68->f0x4_f32 + *(float_u *)v70;
                    v71 = v69 + 8;
                    *(float_u *)v71 = v68->f0x8_f32 + *(float_u *)v71;
                    sub_1417a07f0(a2->f0x8_64, &local_78, v45, /*out xmm0*/ &v72);
                    v35 = (struct s_14179ffc0_32 *)sub_14177ace0(v61, local_88, v72);
                    v37 = local_a4;
                    v73 = v4 + (uint64_t)v45 * 12;
                    *(float_u *)v73 = v35->f0x0_f32 + *(float_u *)v73;
                    v74 = v73 + 4;
                    *(float_u *)v74 = v35->f0x4_f32 + *(float_u *)v74;
                    v75 = v73 + 8;
                    *(float_u *)v75 = v35->f0x8_f32 + *(float_u *)v75;
                }
                v76 = v37 + 1;
                local_a4 = v76;
                v36 = (uint32_t)v36 + 3;
                v37 = v76;
            } while (v37 < a2->f0x10_32);
        }
        if (a2->f0x0_32 == 0) {
            v4 = (void *)(((uint64_t)v35 & 0xffffffffffffff00) | 1);
            return (uint64_t)v4;
        }
        v77 = 0;
        for (;;) {
            v78 = v4 + v77 * 12;
            v79 = v78 + 4;
            v80 = *(float_u *)v79;
            v81 = *(float_u *)v78;
            v82 = v78 + 8;
            v83 = *(float_u *)v82;
            v84 = v81 * v81 + v80 * v80 + v83 * v83;
            if (f32_lessgreater(v84, 0.0f)) {
                v85 = 1.0f / f32_sqrt(v84);
                *(float_u *)v78 = v85 * v81;
                *(float_u *)v79 = v85 * v80;
                *(float_u *)v82 = v85 * v83;
            }
            v86 = (uint32_t)v77 + 1;
            if (v86 < a2->f0x0_32) {
                v77 = v86;
            } else {
                v35 = (struct s_14179ffc0_32 *)(uint64_t)(uint32_t)v77;
                break;
            }
        }
        v4 = (void *)(((uint64_t)v35 & 0xffffffffffffff00) | 1);
        return (uint64_t)v4;
    }
    return (v1 & 0xffffffffffffff00) | 0;
}
