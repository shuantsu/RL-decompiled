/* sub_14184d8a0 @ 0x14184d8a0
 * 1571 bytes, 46 blocks, 398 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184d8d8 (indirect)
 *   0x14184d8e1 (indirect)
 *   0x14184d905 class_14208bc40::vf3
 *   0x14184d935 (indirect)
 *   0x14184d956 (indirect)
 *   0x14184d98a (indirect)
 *   0x14184d9b2 (indirect)
 *   0x14184d9d9 (indirect)
 *   0x14184da01 (indirect)
 *   0x14184da28 (indirect)
 *   0x14184da50 (indirect)
 *   0x14184da77 (indirect)
 *   0x14184da9f (indirect)
 *   0x14184dac9 (indirect)
 *   0x14184daf1 (indirect)
 *   0x14184db1b (indirect)
 *   0x14184db43 (indirect)
 *   0x14184db6d (indirect)
 *   0x14184db95 (indirect)
 *   0x14184dbbc (indirect)
 *   0x14184dbdb (indirect)
 *   0x14184dbf6 (indirect)
 *   0x14184dc16 (indirect)
 *   0x14184dc3e (indirect)
 *   0x14184dc53 (indirect)
 *   0x14184dc75 (indirect)
 *   0x14184dc9d (indirect)
 *   0x14184dcb2 (indirect)
 *   0x14184dcd5 (indirect)
 *   0x14184dcfd (indirect)
 *   0x14184dd12 (indirect)
 *   0x14184dd32 (indirect)
 *   0x14184dd5a (indirect)
 *   0x14184dd72 (indirect)
 *   0x14184dd92 (indirect)
 *   0x14184ddba (indirect)
 *   0x14184dde0 (indirect)
 *   0x14184de08 (indirect)
 *   0x14184de2e (indirect)
 *   0x14184de56 (indirect)
 *   0x14184de79 (indirect)
 *   0x14184dea1 (indirect)
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14208c980 "Spring value"
 *   0x14208c990 "Spring damper"
 *   0x14208c9a0 "Spring target"
 *   0x14208c9e0 "Spring enabled"
 *   0x14208ed58 "NxDistanceJoint"
 *   0x14208ed68 "Max distance enabled"
 *   0x14208ed80 "Min distance enabled"
 *   0x14208ed98 "Max distance"
 *   0x14208eda8 "Min distance"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_14184d8a0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_14184d8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_32) == 40, "");

struct s_14184d8a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_33) == 40, "");

struct s_14184d8a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_34) == 40, "");

struct s_14184d8a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_35) == 40, "");

struct s_14184d8a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_36) == 40, "");

struct s_14184d8a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_37) == 40, "");

struct s_14184d8a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_38) == 40, "");

struct s_14184d8a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_39) == 40, "");

struct s_14184d8a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_40) == 40, "");

struct s_14184d8a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_41) == 40, "");

struct s_14184d8a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_42) == 40, "");

struct s_14184d8a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_43) == 40, "");

struct s_14184d8a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_44) == 40, "");

struct s_14184d8a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_45) == 40, "");

struct s_14184d8a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_46) == 40, "");

struct s_14184d8a0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_47) == 40, "");

struct s_14184d8a0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_48) == 40, "");

struct s_14184d8a0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d8a0_49) == 40, "");

// 0x14184d8a0 sub_14184d8a0 (1571 bytes)
// likely: that there is no result (heuristic)
void sub_14184d8a0(struct class_14208bc40 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14184d8a0_32 *v1;
    void *v2, *v4, *v5, *v6, *v10, *v12, *v15, *v16, *v19, *v20, *v23, *v24, *v27, *v29, *v31, *v36, *v39,
        *v41, *v43, *v45, *v47, *v49;
    struct s_14184d8a0_33 *v3;
    struct class_14208bc40 *v7;
    uint64_t v8, v11, v13, v17, v33, v34, v37;
    struct s_14184d8a0_42 *v9;
    struct s_14184d8a0_43 *v14;
    struct s_14184d8a0_44 *v18;
    uint128_t v21, v25;
    struct s_14184d8a0_45 *v22;
    struct s_14184d8a0_46 *v26;
    struct s_14184d8a0_47 *v28;
    struct s_14184d8a0_48 *v30;
    struct s_14184d8a0_49 *v32;
    struct s_14184d8a0_34 *v35;
    struct s_14184d8a0_35 *v38;
    struct s_14184d8a0_36 *v40;
    struct s_14184d8a0_37 *v42;
    struct s_14184d8a0_38 *v44;
    struct s_14184d8a0_39 *v46;
    struct s_14184d8a0_40 *v48;
    struct s_14184d8a0_41 *v50;
    uint8_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];
    uint32_t local_28;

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
        VCALL(v4, 5)(v4, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, 10, "NxDistanceJoint", 8) /* likely */;
    }
    if (a3 == 0) {
        v5 = (void *)a1->f0x30_64;
        *(uint64_u *)local_30 = 0;
        local_28 = 0;
        VCALL(v5, 60)(v5, local_30) /* likely */;
        v6 = (void *)a1->f0x30_64;
        v7 = (uint64_t)a1 == 24 ? NULL : a1;
        v8 = VCALL(v6, 46)(v6) /* likely */;
        v9 = *(ptr_u *)&g_1425578c8;
        local_38 = (uint8_t)v8 & 1;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
        v11 = a2;
        VCALL(v10, 10)(v10, &local_38, v7, v11, "Max distance enabled", 16) /* likely */;
        v12 = (void *)a1->f0x30_64;
        v13 = VCALL(v12, 46)(v12) /* likely */;
        v14 = *(ptr_u *)&g_1425578c8;
        local_38 = (uint8_t)(v13 >> 1) & 1;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
        VCALL(v15, 10)(v15, &local_38, v7, v11, "Min distance enabled", 16) /* likely */;
        v16 = (void *)a1->f0x30_64;
        v17 = VCALL(v16, 46)(v16) /* likely */;
        v18 = *(ptr_u *)&g_1425578c8;
        local_38 = (uint8_t)(v17 >> 2) & 1;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32) /* likely */;
        VCALL(v19, 10)(v19, &local_38, v7, v11, "Spring enabled", 16) /* likely */;
        v20 = (void *)a1->f0x30_64;
        v21 = VCALL(v20, 44)(v20) /* likely */;
        v22 = *(ptr_u *)&g_1425578c8;
        local_34 = v21;
        if (v22 == NULL) {
            __trap("bp");
        }
        v23 = (void *)VCALL(&v22->f0x20_64, 6)((void *)v22 + 32) /* likely */;
        VCALL(v23, 18)(v23, &local_34, v7, v11, "Max distance", 16) /* likely */;
        v24 = (void *)a1->f0x30_64;
        v25 = VCALL(v24, 45)(v24) /* likely */;
        v26 = *(ptr_u *)&g_1425578c8;
        local_34 = v25;
        if (v26 == NULL) {
            __trap("bp");
        }
        v27 = (void *)VCALL(&v26->f0x20_64, 6)((void *)v26 + 32) /* likely */;
        VCALL(v27, 18)(v27, &local_34, v7, v11, "Min distance", 16) /* likely */;
        v28 = *(ptr_u *)&g_1425578c8;
        if (v28 == NULL) {
            __trap("bp");
        }
        v29 = (void *)VCALL(&v28->f0x20_64, 6)((void *)v28 + 32) /* likely */;
        VCALL(v29, 18)(v29, local_30, v7, v11, "Spring value", 16) /* likely */;
        v30 = *(ptr_u *)&g_1425578c8;
        if (v30 == NULL) {
            __trap("bp");
        }
        v31 = (void *)VCALL(&v30->f0x20_64, 6)((void *)v30 + 32) /* likely */;
        VCALL(v31, 18)(v31, &local_30[4], v7, v11, "Spring damper", 16) /* likely */;
        v32 = *(ptr_u *)&g_1425578c8;
        if (v32 == NULL) {
            __trap("bp");
        }
        v33 = VCALL(&v32->f0x20_64, 6)((void *)v32 + 32) /* likely */;
        v34 = (uint64_t)&local_28;
    } else {
        v35 = *(ptr_u *)&g_1425578c8;
        local_38 = 0;
        v7 = (uint64_t)a1 == 24 ? NULL : a1;
        if (v35 == NULL) {
            __trap("bp");
        }
        v36 = (void *)VCALL(&v35->f0x20_64, 6)((void *)v35 + 32) /* likely */;
        v37 = a2;
        VCALL(v36, 10)(v36, &local_38, v7, v37, "Max distance enabled", 16) /* likely */;
        v38 = *(ptr_u *)&g_1425578c8;
        local_38 = 0;
        if (v38 == NULL) {
            __trap("bp");
        }
        v39 = (void *)VCALL(&v38->f0x20_64, 6)((void *)v38 + 32) /* likely */;
        VCALL(v39, 10)(v39, &local_38, v7, v37, "Min distance enabled", 16) /* likely */;
        v40 = *(ptr_u *)&g_1425578c8;
        local_38 = 0;
        if (v40 == NULL) {
            __trap("bp");
        }
        v41 = (void *)VCALL(&v40->f0x20_64, 6)((void *)v40 + 32) /* likely */;
        VCALL(v41, 10)(v41, &local_38, v7, v37, "Spring enabled", 16) /* likely */;
        v42 = *(ptr_u *)&g_1425578c8;
        local_34 = 0;
        if (v42 == NULL) {
            __trap("bp");
        }
        v43 = (void *)VCALL(&v42->f0x20_64, 6)((void *)v42 + 32) /* likely */;
        VCALL(v43, 18)(v43, &local_34, v7, v37, "Max distance", 16) /* likely */;
        v44 = *(ptr_u *)&g_1425578c8;
        local_34 = 0;
        if (v44 == NULL) {
            __trap("bp");
        }
        v45 = (void *)VCALL(&v44->f0x20_64, 6)((void *)v44 + 32) /* likely */;
        VCALL(v45, 18)(v45, &local_34, v7, v37, "Min distance", 16) /* likely */;
        v46 = *(ptr_u *)&g_1425578c8;
        local_34 = 0;
        if (v46 == NULL) {
            __trap("bp");
        }
        v47 = (void *)VCALL(&v46->f0x20_64, 6)((void *)v46 + 32) /* likely */;
        VCALL(v47, 18)(v47, &local_34, v7, v37, "Spring value", 16) /* likely */;
        v48 = *(ptr_u *)&g_1425578c8;
        local_34 = 0;
        if (v48 == NULL) {
            __trap("bp");
        }
        v49 = (void *)VCALL(&v48->f0x20_64, 6)((void *)v48 + 32) /* likely */;
        VCALL(v49, 18)(v49, &local_34, v7, v37, "Spring damper", 16) /* likely */;
        v50 = *(ptr_u *)&g_1425578c8;
        local_34 = 0;
        if (v50 == NULL) {
            __trap("bp");
        }
        v33 = VCALL(&v50->f0x20_64, 6)((void *)v50 + 32) /* likely */;
        v34 = (uint64_t)&local_34;
    }
    VCALL(v33, 18)(v33, v34, v7, a2, "Spring target", 16) /* likely */;
    return;
}
