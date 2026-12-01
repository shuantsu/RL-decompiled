/* sub_14182e1f0 @ 0x14182e1f0
 * 1714 bytes, 42 blocks, 383 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182e218 (indirect)
 *   0x14182e221 (indirect)
 *   0x14182e285 (indirect)
 *   0x14182e29b (indirect)
 *   0x14182e2e7 (indirect)
 *   0x14182e2f8 (indirect)
 *   0x14182e30a (indirect)
 *   0x14182e3a0 (indirect)
 *   0x14182e3b4 (indirect)
 *   0x14182e3c9 (indirect)
 *   0x14182e3de (indirect)
 *   0x14182e41a sub_141775330
 *   0x14182e43e (indirect)
 *   0x14182e452 (indirect)
 *   0x14182e476 (indirect)
 *   0x14182e48e (indirect)
 *   0x14182e4a2 (indirect)
 *   0x14182e4c9 (indirect)
 *   0x14182e4e4 (indirect)
 *   0x14182e4f8 (indirect)
 *   0x14182e51f (indirect)
 *   0x14182e53a (indirect)
 *   0x14182e54e (indirect)
 *   0x14182e575 (indirect)
 *   0x14182e5ba (indirect)
 *   0x14182e5cb (indirect)
 *   0x14182e66b (indirect)
 *   0x14182e68d (indirect)
 *   0x14182e6a9 (indirect)
 *   0x14182e6cb (indirect)
 *   0x14182e72f (indirect)
 *   0x14182e74b (indirect)
 *   0x14182e77b (indirect)
 *   0x14182e79e (indirect)
 *   0x14182e7b7 (indirect)
 *   0x14182e7d7 (indirect)
 *   0x14182e7f3 (indirect)
 *   0x14182e813 (indirect)
 *   0x14182e831 (indirect)
 *   0x14182e855 (indirect)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x14207adbc "Center"
 *   0x14207adc4 "Extent"
 *   0x14207bb88 "Contact"
 *   0x142082628 "Frame"
 *   0x142086180 "Velocity"
 *   0x142086190 "Angular velocity"
 *   0x1420861a8 "World space center of mass"
 *   0x1420861c8 "Contact point"
 *   0x1420861d8 "Contact normal"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_14182e1f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182e1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_32) == 40, "");

struct s_14182e1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_33) == 40, "");

struct s_141775330_0; /* likely: accessed elsewhere (types.h) */

struct s_14182e1f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_34) == 24, "");

struct s_141775330_3; /* likely: accessed elsewhere (types.h) */

struct s_14182e1f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_35) == 40, "");

struct s_14182e1f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_36) == 40, "");

struct s_14182e1f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_37) == 40, "");

struct s_14182e1f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_38) == 24, "");

struct s_14182e1f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_39) == 40, "");

struct s_14182e1f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_40) == 40, "");

struct s_14182e1f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_41) == 40, "");

struct s_14182e1f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_42) == 40, "");

struct s_14182e1f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182e1f0_43) == 40, "");

// 0x14182e1f0 sub_14182e1f0 (1714 bytes)
// likely: that there is no result (heuristic)
void sub_14182e1f0(void *a1)
{
    struct s_14182e1f0_32 *v1;
    void *v2, *v4, *v5, *v7, *v8, *v11, *v12, *v15, *v16, *v19, *v20, *v25, *v33, *v40, *v42, *v54, *v57,
        *v60, *v63, *v64, *v65, *v67, *v69;
    uint64_t v3, v9, v13, v17, v21, v26, v37, v38, v39, v41, v43, v55, v58, v61;
    struct s_14182e1f0_33 *v6;
    struct s_14182e1f0_35 *v10;
    struct s_14182e1f0_36 *v14;
    struct s_14182e1f0_37 *v18;
    uint32_t v22, v23;
    struct s_141775330_0 *v24;
    struct s_14182e1f0_34 *v27, *v59;
    float v28, v29, v30, v31, v32, v34, v35, v36, v45, v46, v47, v48, v49, v51, v52, v53;
    struct s_14182e1f0_38 *v44;
    struct s_14182e1f0_39 *v50;
    struct s_14182e1f0_40 *v56;
    struct s_14182e1f0_41 *v62;
    struct s_14182e1f0_42 *v66;
    struct s_14182e1f0_43 *v68;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_e8[12];
    uint8_t local_dc[12];
    uint8_t local_d0[24];
    uint8_t local_b8[12];
    uint8_t local_ac[68];
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    v3 = VCALL(a1, 19)(a1) /* likely */;
    v4 = *(ptr_u *)a1;
    *(uint32_u *)shadow_1 = v3;
    v5 = (void *)VTCALL(v4, 20)(a1) /* likely */;
    v6 = *(ptr_u *)&g_1425578c8;
    local_f8 = 0xff7fffff;
    local_f4 = 0xff7fffff;
    *(uint64_u *)local_108 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_108[8] = 0xff7fffff7f7fffff;
    if ((uint32_t)v3 == 0) {
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        v8 = *(ptr_u *)v7;
        v9 = VCALL(a1, 9)(a1, local_b8) /* likely */;
        VTCALL(v8, 14)(v7, v9, a1, 0, "Frame", 1) /* likely */;
        v10 = *(ptr_u *)&g_1425578c8;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
        v12 = *(ptr_u *)v11;
        v13 = VCALL(a1, 58)(a1, local_e8) /* likely */;
        VTCALL(v12, 16)(v11, v13, a1, 0, "Velocity", 2) /* likely */;
        v14 = *(ptr_u *)&g_1425578c8;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
        v16 = *(ptr_u *)v15;
        v17 = VCALL(a1, 59)(a1, local_e8) /* likely */;
        VTCALL(v16, 16)(v15, v17, a1, 0, "Angular velocity", 2) /* likely */;
        v18 = *(ptr_u *)&g_1425578c8;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32) /* likely */;
        v20 = *(ptr_u *)v19;
        v21 = VCALL(a1, 43)(a1, local_e8) /* likely */;
        VTCALL(v20, 16)(v19, v21, a1, 0, "World space center of mass", 2) /* likely */;
        v22 = 0;
        v23 = v3;
    } else {
        if (v6 == NULL) {
            __trap("bp");
        }
        v24 = (struct s_141775330_0 *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        v25 = *(ptr_u *)(*(uint64_u *)v5 + 16);
        v26 = VCALL(v25, 6)(v25) /* likely */;
        v27 = *(ptr_u *)v5;
        VCALL(v27, 4)(v27, local_108) /* likely */;
        v28 = *(float_u *)local_108;
        v29 = *(float_u *)&local_108[8];
        v30 = as_f32(local_f8);
        v31 = *(float_u *)&local_108[12];
        v32 = as_f32(local_f4);
        v33 = *(ptr_u *)a1;
        v34 = (v28 + v31) * 0.5f;
        v35 = (v30 + *(float_u *)&local_108[4]) * 0.5f;
        v36 = (v30 - *(float_u *)&local_108[4]) * 0.5f;
        local_118 = as_u32((v31 - v28) * 0.5f);
        local_110 = as_u32((v32 - v29) * 0.5f);
        local_128 = as_u32(v34);
        local_124 = as_u32(v35);
        local_120 = as_u32((v29 + v32) * 0.5f);
        local_114 = as_u32(v36);
        v37 = VTCALL(v33, 43)(a1, local_dc, v34) /* likely */;
        v38 = VCALL(a1, 59)(a1, local_d0) /* likely */;
        v39 = VCALL(a1, 58)(a1, local_e8) /* likely */;
        sub_141775330(v24, a1, v26 + 2, VCALL(a1, 9)(a1, local_b8) /* likely */, v39, v38, v37, &local_128, &local_118, 2);
        v22 = 1;
        v23 = *(uint32_u *)shadow_1;
    }
    if (v22 < v23) {
        v40 = v5 + ((uint64_t)v22 << 3);
        v41 = v23 - v22;
        do {
            v42 = *(ptr_u *)(*(uint64_u *)v40 + 16);
            v43 = VCALL(v42, 6)(v42) /* likely */;
            v44 = *(ptr_u *)v40;
            VCALL(v44, 4)(v44, local_108) /* likely */;
            v45 = *(float_u *)local_108;
            v46 = *(float_u *)&local_108[8];
            v47 = as_f32(local_f8);
            v48 = *(float_u *)&local_108[12];
            v49 = as_f32(local_f4);
            v50 = *(ptr_u *)&g_1425578c8;
            v51 = (v45 + v48) * 0.5f;
            v52 = (v47 + *(float_u *)&local_108[4]) * 0.5f;
            v53 = (v47 - *(float_u *)&local_108[4]) * 0.5f;
            local_118 = as_u32((v48 - v45) * 0.5f);
            local_110 = as_u32((v49 - v46) * 0.5f);
            local_128 = as_u32(v51);
            local_124 = as_u32(v52);
            local_120 = as_u32((v46 + v49) * 0.5f);
            local_114 = as_u32(v53);
            if (v50 == NULL) {
                __trap("bp");
            }
            v54 = (void *)VCALL(&v50->f0x20_64, 6)((void *)v50 + 32, v52, v51) /* likely */;
            v55 = v43 + 2;
            VCALL(v54, 16)(v54, &local_128, v55, 0, "Center", 2) /* likely */;
            v56 = *(ptr_u *)&g_1425578c8;
            if (v56 == NULL) {
                __trap("bp");
            }
            v57 = (void *)VCALL(&v56->f0x20_64, 6)((void *)v56 + 32) /* likely */;
            VCALL(v57, 16)(v57, &local_118, v55, 0, "Extent", 2) /* likely */;
            v40 = v40 + 8;
            v41 = v41 - 1;
        } while (v41 != 0);
    }
    if (v23 == 0) {
        return;
    }
    v58 = v23;
    do {
        v59 = *(ptr_u *)v5;
        v60 = (void *)VCALL(v59, 27)(v59, 4) /* likely */;
        if (v60 == NULL) goto continue_b37;
        v61 = VCALL(v60, 62)(v60, local_b8) /* likely */;
        v62 = *(ptr_u *)&g_1425578c8;
        if (v61 == 0) {
            *(uint8_t *)shadow_1 = 0;
            if (v62 == NULL) {
                __trap("bp");
            }
            v63 = (void *)VCALL(&v62->f0x20_64, 6)((void *)v62 + 32) /* likely */;
            VCALL(v63, 10)(v63, shadow_1, v60 + 24, 0, "Contact", 1) /* likely */;
        } else {
            v64 = v60 + 24;
            *(uint8_t *)shadow_1 = 1;
            if (v62 == NULL) {
                __trap("bp");
            }
            v65 = (void *)VCALL(&v62->f0x20_64, 6)((void *)v62 + 32) /* likely */;
            VCALL(v65, 10)(v65, shadow_1, v64, 0, "Contact", 1) /* likely */;
            v66 = *(ptr_u *)&g_1425578c8;
            if (v66 == NULL) {
                __trap("bp");
            }
            v67 = (void *)VCALL(&v66->f0x20_64, 6)((void *)v66 + 32) /* likely */;
            VCALL(v67, 16)(v67, local_b8, v64, 0, "Contact point", 1) /* likely */;
            v68 = *(ptr_u *)&g_1425578c8;
            if (v68 == NULL) {
                __trap("bp");
            }
            v69 = (void *)VCALL(&v68->f0x20_64, 6)((void *)v68 + 32) /* likely */;
            VCALL(v69, 16)(v69, local_ac, v64, 0, "Contact normal", 1) /* likely */;
        }
    continue_b37:
        v5 = v5 + 8;
        v58 = v58 - 1;
    } while (v58 != 0);
    return;
}
