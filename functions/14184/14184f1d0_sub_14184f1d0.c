/* sub_14184f1d0 @ 0x14184f1d0
 * 1616 bytes, 47 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184f202 (indirect)
 *   0x14184f20b (indirect)
 *   0x14184f231 class_14208bc40::vf3
 *   0x14184f261 (indirect)
 *   0x14184f282 (indirect)
 *   0x14184f2b6 (indirect)
 *   0x14184f2de (indirect)
 *   0x14184f305 (indirect)
 *   0x14184f32d (indirect)
 *   0x14184f350 (indirect)
 *   0x14184f378 (indirect)
 *   0x14184f39e (indirect)
 *   0x14184f3c6 (indirect)
 *   0x14184f3f0 (indirect)
 *   0x14184f418 (indirect)
 *   0x14184f442 (indirect)
 *   0x14184f46a (indirect)
 *   0x14184f491 (indirect)
 *   0x14184f4b9 (indirect)
 *   0x14184f4e0 (indirect)
 *   0x14184f520 (indirect)
 *   0x14184f53b (indirect)
 *   0x14184f55d (indirect)
 *   0x14184f585 (indirect)
 *   0x14184f59a (indirect)
 *   0x14184f5ba (indirect)
 *   0x14184f5e2 (indirect)
 *   0x14184f605 (indirect)
 *   0x14184f61c (indirect)
 *   0x14184f644 (indirect)
 *   0x14184f669 (indirect)
 *   0x14184f683 (indirect)
 *   0x14184f6ab (indirect)
 *   0x14184f6c2 (indirect)
 *   0x14184f6ea (indirect)
 *   0x14184f712 (indirect)
 *   0x14184f740 (indirect)
 *   0x14184f768 (indirect)
 *   0x14184f78b (indirect)
 *   0x14184f7b3 (indirect)
 *   0x14184f7de (indirect)
 *   0x14184f806 (indirect)
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x14208c8d0 "Motor freespin"
 *   0x14208c8e0 "Motor max force"
 *   0x14208c8f0 "Motor target velocity"
 *   0x14208c9d0 "Motor enabled"
 *   0x14208f2d8 "NxPulleyJoint"
 *   0x14208f2e8 "Rigid"
 *   0x14208f2f0 "Pulley point 1"
 *   0x14208f300 "Pulley point 2"
 *   0x14208f310 "Pulley ratio"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_14184f1d0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_14184f1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_32) == 40, "");

struct s_14184f1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_33) == 40, "");

struct s_14184f1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_34) == 40, "");

struct s_14184f1d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_35) == 40, "");

struct s_14184f1d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_36) == 40, "");

struct s_14184f1d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_37) == 40, "");

struct s_14184f1d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_38) == 40, "");

struct s_14184f1d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_39) == 40, "");

struct s_14184f1d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_40) == 40, "");

struct s_14184f1d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_41) == 40, "");

struct s_14184f1d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_42) == 40, "");

struct s_14184f1d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_43) == 40, "");

struct s_14184f1d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_44) == 40, "");

struct s_14184f1d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_45) == 40, "");

struct s_14184f1d0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_46) == 40, "");

struct s_14184f1d0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_47) == 40, "");

struct s_14184f1d0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_48) == 40, "");

struct s_14184f1d0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184f1d0_49) == 40, "");

// 0x14184f1d0 sub_14184f1d0 (1616 bytes)
// likely: that there is no result (heuristic)
void sub_14184f1d0(struct class_14208bc40 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14184f1d0_32 *v1;
    void *v2, *v4, *v5, *v6, *v10, *v12, *v15, *v17, *v18, *v19, *v22, *v23, *v24, *v26, *v29, *v31, *v33,
        *v38, *v41, *v43, *v45, *v47, *v49, *v51;
    struct s_14184f1d0_33 *v3;
    struct class_14208bc40 *v7;
    uint64_t v8, v11, v13, v20, v25, v35, v36, v39;
    struct s_14184f1d0_42 *v9;
    struct s_14184f1d0_43 *v14;
    struct s_14184f1d0_44 *v16;
    struct s_14184f1d0_45 *v21;
    uint128_t v27;
    struct s_14184f1d0_46 *v28;
    struct s_14184f1d0_47 *v30;
    struct s_14184f1d0_48 *v32;
    struct s_14184f1d0_49 *v34;
    struct s_14184f1d0_34 *v37;
    struct s_14184f1d0_35 *v40;
    struct s_14184f1d0_36 *v42;
    struct s_14184f1d0_37 *v44;
    struct s_14184f1d0_38 *v46;
    struct s_14184f1d0_39 *v48;
    struct s_14184f1d0_40 *v50;
    struct s_14184f1d0_41 *v52;
    uint8_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_40[24];

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if (a4 != 0) {
        class_14208bc40__vf3(a1, a2, a3, a4) /* likely */;
    }
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, 10, "NxPulleyJoint", 8) /* likely */;
    }
    if (a3 == 0) {
        v5 = (void *)a1->f0x30_64;
        local_48 = 0;
        local_50 = 0x5f7fffff;
        local_4c = 0;
        VCALL(v5, 58)(v5, &local_50) /* likely */;
        v6 = (void *)a1->f0x30_64;
        v7 = (uint64_t)a1 == 24 ? NULL : a1;
        v8 = VCALL(v6, 69)(v6) /* likely */;
        v9 = *(ptr_u *)&g_1425578c8;
        local_58 = (uint8_t)(v8 >> 1) & 1;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
        v11 = a2;
        VCALL(v10, 10)(v10, &local_58, v7, v11, "Motor enabled", 16) /* likely */;
        v12 = (void *)a1->f0x30_64;
        v13 = VCALL(v12, 69)(v12) /* likely */;
        v14 = *(ptr_u *)&g_1425578c8;
        local_58 = (uint8_t)v13 & 1;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
        VCALL(v15, 10)(v15, &local_58, v7, v11, "Rigid", 16) /* likely */;
        v16 = *(ptr_u *)&g_1425578c8;
        if (v16 == NULL) {
            __trap("bp");
        }
        v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
        v18 = (void *)a1->f0x30_64;
        v19 = *(ptr_u *)v17;
        v20 = VCALL(v18, 51)(v18, local_40, 0) /* likely */;
        VTCALL(v19, 16)(v17, v20, v7, v11, "Pulley point 1", 16) /* likely */;
        v21 = *(ptr_u *)&g_1425578c8;
        if (v21 == NULL) {
            __trap("bp");
        }
        v22 = (void *)VCALL(&v21->f0x20_64, 6)((void *)v21 + 32) /* likely */;
        v23 = (void *)a1->f0x30_64;
        v24 = *(ptr_u *)v22;
        v25 = VCALL(v23, 51)(v23, local_40, 1) /* likely */;
        VTCALL(v24, 16)(v22, v25, v7, v11, "Pulley point 2", 16) /* likely */;
        v26 = (void *)a1->f0x30_64;
        v27 = VCALL(v26, 54)(v26) /* likely */;
        v28 = *(ptr_u *)&g_1425578c8;
        local_54 = v27;
        if (v28 == NULL) {
            __trap("bp");
        }
        v29 = (void *)VCALL(&v28->f0x20_64, 6)((void *)v28 + 32) /* likely */;
        VCALL(v29, 18)(v29, &local_54, v7, v11, "Pulley ratio", 16) /* likely */;
        v30 = *(ptr_u *)&g_1425578c8;
        local_58 = local_48 == 1;
        if (v30 == NULL) {
            __trap("bp");
        }
        v31 = (void *)VCALL(&v30->f0x20_64, 6)((void *)v30 + 32) /* likely */;
        VCALL(v31, 10)(v31, &local_58, v7, v11, "Motor freespin", 16) /* likely */;
        v32 = *(ptr_u *)&g_1425578c8;
        if (v32 == NULL) {
            __trap("bp");
        }
        v33 = (void *)VCALL(&v32->f0x20_64, 6)((void *)v32 + 32) /* likely */;
        VCALL(v33, 18)(v33, &local_4c, v7, v11, "Motor max force", 16) /* likely */;
        v34 = *(ptr_u *)&g_1425578c8;
        if (v34 == NULL) {
            __trap("bp");
        }
        v35 = VCALL(&v34->f0x20_64, 6)((void *)v34 + 32) /* likely */;
        v36 = (uint64_t)&local_50;
    } else {
        v37 = *(ptr_u *)&g_1425578c8;
        local_58 = 0;
        v7 = (uint64_t)a1 == 24 ? NULL : a1;
        if (v37 == NULL) {
            __trap("bp");
        }
        v38 = (void *)VCALL(&v37->f0x20_64, 6)((void *)v37 + 32) /* likely */;
        v39 = a2;
        VCALL(v38, 10)(v38, &local_58, v7, v39, "Motor enabled", 16) /* likely */;
        v40 = *(ptr_u *)&g_1425578c8;
        local_58 = 0;
        if (v40 == NULL) {
            __trap("bp");
        }
        v41 = (void *)VCALL(&v40->f0x20_64, 6)((void *)v40 + 32) /* likely */;
        VCALL(v41, 10)(v41, &local_58, v7, v39, "Rigid", 16) /* likely */;
        v42 = *(ptr_u *)&g_1425578c8;
        if (v42 == NULL) {
            __trap("bp");
        }
        v43 = (void *)VCALL(&v42->f0x20_64, 6)((void *)v42 + 32) /* likely */;
        VCALL(v43, 16)(v43, &local_50, v7, v39, "Pulley point 1", 16) /* likely */;
        v44 = *(ptr_u *)&g_1425578c8;
        if (v44 == NULL) {
            __trap("bp");
        }
        v45 = (void *)VCALL(&v44->f0x20_64, 6)((void *)v44 + 32) /* likely */;
        VCALL(v45, 16)(v45, &local_50, v7, v39, "Pulley point 2", 16) /* likely */;
        v46 = *(ptr_u *)&g_1425578c8;
        local_54 = 0;
        if (v46 == NULL) {
            __trap("bp");
        }
        v47 = (void *)VCALL(&v46->f0x20_64, 6)((void *)v46 + 32) /* likely */;
        VCALL(v47, 18)(v47, &local_54, v7, v39, "Pulley ratio", 16) /* likely */;
        v48 = *(ptr_u *)&g_1425578c8;
        local_58 = 0;
        if (v48 == NULL) {
            __trap("bp");
        }
        v49 = (void *)VCALL(&v48->f0x20_64, 6)((void *)v48 + 32) /* likely */;
        VCALL(v49, 10)(v49, &local_58, v7, v39, "Motor freespin", 16) /* likely */;
        v50 = *(ptr_u *)&g_1425578c8;
        local_54 = 0;
        if (v50 == NULL) {
            __trap("bp");
        }
        v51 = (void *)VCALL(&v50->f0x20_64, 6)((void *)v50 + 32) /* likely */;
        VCALL(v51, 18)(v51, &local_54, v7, v39, "Motor max force", 16) /* likely */;
        v52 = *(ptr_u *)&g_1425578c8;
        local_54 = 0;
        if (v52 == NULL) {
            __trap("bp");
        }
        v35 = VCALL(&v52->f0x20_64, 6)((void *)v52 + 32) /* likely */;
        v36 = (uint64_t)&local_54;
    }
    VCALL(v35, 18)(v35, v36, v7, a2, "Motor target velocity", 16) /* likely */;
    return;
}
