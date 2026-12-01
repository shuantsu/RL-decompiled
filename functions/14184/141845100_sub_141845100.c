/* sub_141845100 @ 0x141845100
 * 2427 bytes, 66 blocks, 604 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184513b (indirect)
 *   0x141845144 (indirect)
 *   0x14184516b class_14208bc40::vf3
 *   0x14184519b (indirect)
 *   0x1418451bc (indirect)
 *   0x1418451f0 (indirect)
 *   0x141845218 (indirect)
 *   0x14184523f (indirect)
 *   0x141845267 (indirect)
 *   0x14184528e (indirect)
 *   0x1418452b6 (indirect)
 *   0x1418452dd (indirect)
 *   0x141845305 (indirect)
 *   0x14184532f (indirect)
 *   0x141845357 (indirect)
 *   0x141845381 (indirect)
 *   0x1418453a9 (indirect)
 *   0x1418453d3 (indirect)
 *   0x1418453fb (indirect)
 *   0x141845425 (indirect)
 *   0x14184544d (indirect)
 *   0x141845474 (indirect)
 *   0x14184549c (indirect)
 *   0x1418454c6 (indirect)
 *   0x1418454ee (indirect)
 *   0x141845518 (indirect)
 *   0x141845540 (indirect)
 *   0x14184556a (indirect)
 *   0x141845592 (indirect)
 *   0x1418455b9 (indirect)
 *   0x1418455ec (indirect)
 *   0x14184560e (indirect)
 *   0x141845627 (indirect)
 *   0x141845642 (indirect)
 *   0x141845662 (indirect)
 *   0x14184568a (indirect)
 *   0x14184569f (indirect)
 *   0x1418456c1 (indirect)
 *   0x1418456e9 (indirect)
 *   0x1418456fe (indirect)
 *   0x141845721 (indirect)
 *   0x141845749 (indirect)
 *   0x14184576c (indirect)
 *   0x141845794 (indirect)
 *   0x1418457ba (indirect)
 *   0x1418457e2 (indirect)
 *   0x141845808 (indirect)
 *   0x141845830 (indirect)
 *   0x141845856 (indirect)
 *   0x14184587e (indirect)
 *   0x1418458ac (indirect)
 *   0x1418458d4 (indirect)
 *   0x1418458f7 (indirect)
 *   0x14184591f (indirect)
 *   0x141845945 (indirect)
 *   0x14184596d (indirect)
 *   0x141845993 (indirect)
 *   0x1418459bb (indirect)
 *   0x1418459e1 (indirect)
 *   0x141845a09 (indirect)
 *   0x141845a2c (indirect)
 *   0x141845a54 (indirect)
 * structure: 32 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x14208c810 "Limit high"
 *   0x14208c820 "Limit high restitution"
 *   0x14208c838 "Limit low"
 *   0x14208c848 "Limit low restitution"
 *   0x14208c8d0 "Motor freespin"
 *   0x14208c8e0 "Motor max force"
 *   0x14208c8f0 "Motor target velocity"
 *   0x14208c980 "Spring value"
 *   0x14208c990 "Spring damper"
 *   0x14208c9a0 "Spring target"
 *   0x14208c9b0 "NxRevoluteJoint"
 *   0x14208c9c0 "Limit enabled"
 *   0x14208c9d0 "Motor enabled"
 *   0x14208c9e0 "Spring enabled"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141845100(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_141845100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_32) == 40, "");

struct s_141845100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_33) == 40, "");

struct s_141845100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_34) == 40, "");

struct s_141845100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_35) == 40, "");

struct s_141845100_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_36) == 40, "");

struct s_141845100_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_37) == 40, "");

struct s_141845100_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_38) == 40, "");

struct s_141845100_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_39) == 40, "");

struct s_141845100_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_40) == 40, "");

struct s_141845100_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_41) == 40, "");

struct s_141845100_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_42) == 40, "");

struct s_141845100_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_43) == 40, "");

struct s_141845100_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_44) == 40, "");

struct s_141845100_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_45) == 40, "");

struct s_141845100_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_46) == 40, "");

struct s_141845100_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_47) == 40, "");

struct s_141845100_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_48) == 40, "");

struct s_141845100_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_49) == 40, "");

struct s_141845100_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_50) == 40, "");

struct s_141845100_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_51) == 40, "");

struct s_141845100_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_52) == 40, "");

struct s_141845100_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_53) == 40, "");

struct s_141845100_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_54) == 40, "");

struct s_141845100_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_55) == 40, "");

struct s_141845100_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_56) == 40, "");

struct s_141845100_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_57) == 40, "");

struct s_141845100_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_58) == 40, "");

struct s_141845100_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141845100_59) == 40, "");

// 0x141845100 sub_141845100 (2427 bytes)
// likely: that there is no result (heuristic)
void sub_141845100(struct class_14208bc40 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_141845100_32 *v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v12, *v14, *v17, *v18, *v21, *v23, *v25, *v27, *v29, *v31, *v33,
        *v35, *v37, *v39, *v44, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v61, *v63, *v65, *v67;
    struct s_141845100_33 *v3;
    struct class_14208bc40 *v9;
    uint64_t v10, v13, v15, v19, v41, v42, v45;
    struct s_141845100_47 *v11;
    struct s_141845100_48 *v16;
    struct s_141845100_49 *v20;
    struct s_141845100_50 *v22;
    struct s_141845100_51 *v24;
    struct s_141845100_52 *v26;
    struct s_141845100_53 *v28;
    struct s_141845100_54 *v30;
    struct s_141845100_55 *v32;
    struct s_141845100_56 *v34;
    struct s_141845100_57 *v36;
    struct s_141845100_58 *v38;
    struct s_141845100_59 *v40;
    struct s_141845100_34 *v43;
    struct s_141845100_35 *v46;
    struct s_141845100_36 *v48;
    struct s_141845100_37 *v50;
    struct s_141845100_38 *v52;
    struct s_141845100_39 *v54;
    struct s_141845100_40 *v56;
    struct s_141845100_41 *v58;
    struct s_141845100_42 *v60;
    struct s_141845100_43 *v62;
    struct s_141845100_44 *v64;
    struct s_141845100_45 *v66;
    struct s_141845100_46 *v68;
    uint8_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[8];
    uint8_t local_50[8];
    uint32_t local_48;
    uint8_t local_40[16];
    uint32_t local_30;
    uint32_t local_2c;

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
        VCALL(v4, 5)(v4, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, 10, "NxRevoluteJoint", 8) /* likely */;
    }
    if (a3 == 0) {
        v5 = (void *)a1->f0x30_64;
        local_2c = 0x3f800000;
        *(uint64_u *)local_40 = 0;
        *(uint64_u *)&local_40[8] = 0x3f800000;
        local_30 = 0;
        VCALL(v5, 56)(v5, local_40) /* likely */;
        v6 = (void *)a1->f0x30_64;
        *(uint64_u *)local_5c = 0;
        local_60 = 0x5f7fffff;
        VCALL(v6, 58)(v6, &local_60) /* likely */;
        v7 = (void *)a1->f0x30_64;
        *(uint64_u *)local_50 = 0;
        local_48 = 0;
        VCALL(v7, 60)(v7, local_50) /* likely */;
        v8 = (void *)a1->f0x30_64;
        v9 = (uint64_t)a1 == 24 ? NULL : a1;
        v10 = VCALL(v8, 69)(v8) /* likely */;
        v11 = *(ptr_u *)&g_1425578c8;
        local_68 = (uint8_t)v10 & 1;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
        v13 = a2;
        VCALL(v12, 10)(v12, &local_68, v9, v13, "Limit enabled", 16) /* likely */;
        v14 = (void *)a1->f0x30_64;
        v15 = VCALL(v14, 69)(v14) /* likely */;
        v16 = *(ptr_u *)&g_1425578c8;
        local_68 = (uint8_t)(v15 >> 1) & 1;
        if (v16 == NULL) {
            __trap("bp");
        }
        v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
        VCALL(v17, 10)(v17, &local_68, v9, v13, "Motor enabled", 16) /* likely */;
        v18 = (void *)a1->f0x30_64;
        v19 = VCALL(v18, 69)(v18) /* likely */;
        v20 = *(ptr_u *)&g_1425578c8;
        local_68 = (uint8_t)(v19 >> 2) & 1;
        if (v20 == NULL) {
            __trap("bp");
        }
        v21 = (void *)VCALL(&v20->f0x20_64, 6)((void *)v20 + 32) /* likely */;
        VCALL(v21, 10)(v21, &local_68, v9, v13, "Spring enabled", 16) /* likely */;
        v22 = *(ptr_u *)&g_1425578c8;
        if (v22 == NULL) {
            __trap("bp");
        }
        v23 = (void *)VCALL(&v22->f0x20_64, 6)((void *)v22 + 32) /* likely */;
        VCALL(v23, 18)(v23, &local_40[12], v9, v13, "Limit high", 16) /* likely */;
        v24 = *(ptr_u *)&g_1425578c8;
        if (v24 == NULL) {
            __trap("bp");
        }
        v25 = (void *)VCALL(&v24->f0x20_64, 6)((void *)v24 + 32) /* likely */;
        VCALL(v25, 18)(v25, &local_30, v9, v13, "Limit high restitution", 16) /* likely */;
        v26 = *(ptr_u *)&g_1425578c8;
        if (v26 == NULL) {
            __trap("bp");
        }
        v27 = (void *)VCALL(&v26->f0x20_64, 6)((void *)v26 + 32) /* likely */;
        VCALL(v27, 18)(v27, local_40, v9, v13, "Limit low", 16) /* likely */;
        v28 = *(ptr_u *)&g_1425578c8;
        if (v28 == NULL) {
            __trap("bp");
        }
        v29 = (void *)VCALL(&v28->f0x20_64, 6)((void *)v28 + 32) /* likely */;
        VCALL(v29, 18)(v29, &local_40[4], v9, v13, "Limit low restitution", 16) /* likely */;
        v30 = *(ptr_u *)&g_1425578c8;
        local_68 = *(uint32_u *)&local_5c[4] == 1;
        if (v30 == NULL) {
            __trap("bp");
        }
        v31 = (void *)VCALL(&v30->f0x20_64, 6)((void *)v30 + 32) /* likely */;
        VCALL(v31, 10)(v31, &local_68, v9, v13, "Motor freespin", 16) /* likely */;
        v32 = *(ptr_u *)&g_1425578c8;
        if (v32 == NULL) {
            __trap("bp");
        }
        v33 = (void *)VCALL(&v32->f0x20_64, 6)((void *)v32 + 32) /* likely */;
        VCALL(v33, 18)(v33, local_5c, v9, v13, "Motor max force", 16) /* likely */;
        v34 = *(ptr_u *)&g_1425578c8;
        if (v34 == NULL) {
            __trap("bp");
        }
        v35 = (void *)VCALL(&v34->f0x20_64, 6)((void *)v34 + 32) /* likely */;
        VCALL(v35, 18)(v35, &local_60, v9, v13, "Motor target velocity", 16) /* likely */;
        v36 = *(ptr_u *)&g_1425578c8;
        if (v36 == NULL) {
            __trap("bp");
        }
        v37 = (void *)VCALL(&v36->f0x20_64, 6)((void *)v36 + 32) /* likely */;
        VCALL(v37, 18)(v37, local_50, v9, v13, "Spring value", 16) /* likely */;
        v38 = *(ptr_u *)&g_1425578c8;
        if (v38 == NULL) {
            __trap("bp");
        }
        v39 = (void *)VCALL(&v38->f0x20_64, 6)((void *)v38 + 32) /* likely */;
        VCALL(v39, 18)(v39, &local_50[4], v9, v13, "Spring damper", 16) /* likely */;
        v40 = *(ptr_u *)&g_1425578c8;
        if (v40 == NULL) {
            __trap("bp");
        }
        v41 = VCALL(&v40->f0x20_64, 6)((void *)v40 + 32) /* likely */;
        v42 = (uint64_t)&local_48;
    } else {
        v43 = *(ptr_u *)&g_1425578c8;
        local_68 = 0;
        v9 = (uint64_t)a1 == 24 ? NULL : a1;
        if (v43 == NULL) {
            __trap("bp");
        }
        v44 = (void *)VCALL(&v43->f0x20_64, 6)((void *)v43 + 32) /* likely */;
        v45 = a2;
        VCALL(v44, 10)(v44, &local_68, v9, v45, "Limit enabled", 16) /* likely */;
        v46 = *(ptr_u *)&g_1425578c8;
        local_68 = 0;
        if (v46 == NULL) {
            __trap("bp");
        }
        v47 = (void *)VCALL(&v46->f0x20_64, 6)((void *)v46 + 32) /* likely */;
        VCALL(v47, 10)(v47, &local_68, v9, v45, "Motor enabled", 16) /* likely */;
        v48 = *(ptr_u *)&g_1425578c8;
        local_68 = 0;
        if (v48 == NULL) {
            __trap("bp");
        }
        v49 = (void *)VCALL(&v48->f0x20_64, 6)((void *)v48 + 32) /* likely */;
        VCALL(v49, 10)(v49, &local_68, v9, v45, "Spring enabled", 16) /* likely */;
        v50 = *(ptr_u *)&g_1425578c8;
        local_64 = 0;
        if (v50 == NULL) {
            __trap("bp");
        }
        v51 = (void *)VCALL(&v50->f0x20_64, 6)((void *)v50 + 32) /* likely */;
        VCALL(v51, 18)(v51, &local_64, v9, v45, "Limit high", 16) /* likely */;
        v52 = *(ptr_u *)&g_1425578c8;
        local_64 = 0;
        if (v52 == NULL) {
            __trap("bp");
        }
        v53 = (void *)VCALL(&v52->f0x20_64, 6)((void *)v52 + 32) /* likely */;
        VCALL(v53, 18)(v53, &local_64, v9, v45, "Limit high restitution", 16) /* likely */;
        v54 = *(ptr_u *)&g_1425578c8;
        local_64 = 0;
        if (v54 == NULL) {
            __trap("bp");
        }
        v55 = (void *)VCALL(&v54->f0x20_64, 6)((void *)v54 + 32) /* likely */;
        VCALL(v55, 18)(v55, &local_64, v9, v45, "Limit low", 16) /* likely */;
        v56 = *(ptr_u *)&g_1425578c8;
        local_64 = 0;
        if (v56 == NULL) {
            __trap("bp");
        }
        v57 = (void *)VCALL(&v56->f0x20_64, 6)((void *)v56 + 32) /* likely */;
        VCALL(v57, 18)(v57, &local_64, v9, v45, "Limit low restitution", 16) /* likely */;
        v58 = *(ptr_u *)&g_1425578c8;
        local_68 = 0;
        if (v58 == NULL) {
            __trap("bp");
        }
        v59 = (void *)VCALL(&v58->f0x20_64, 6)((void *)v58 + 32) /* likely */;
        VCALL(v59, 10)(v59, &local_68, v9, v45, "Motor freespin", 16) /* likely */;
        v60 = *(ptr_u *)&g_1425578c8;
        local_64 = 0;
        if (v60 == NULL) {
            __trap("bp");
        }
        v61 = (void *)VCALL(&v60->f0x20_64, 6)((void *)v60 + 32) /* likely */;
        VCALL(v61, 18)(v61, &local_64, v9, v45, "Motor max force", 16) /* likely */;
        v62 = *(ptr_u *)&g_1425578c8;
        local_64 = 0;
        if (v62 == NULL) {
            __trap("bp");
        }
        v63 = (void *)VCALL(&v62->f0x20_64, 6)((void *)v62 + 32) /* likely */;
        VCALL(v63, 18)(v63, &local_64, v9, v45, "Motor target velocity", 16) /* likely */;
        v64 = *(ptr_u *)&g_1425578c8;
        local_64 = 0;
        if (v64 == NULL) {
            __trap("bp");
        }
        v65 = (void *)VCALL(&v64->f0x20_64, 6)((void *)v64 + 32) /* likely */;
        VCALL(v65, 18)(v65, &local_64, v9, v45, "Spring value", 16) /* likely */;
        v66 = *(ptr_u *)&g_1425578c8;
        local_64 = 0;
        if (v66 == NULL) {
            __trap("bp");
        }
        v67 = (void *)VCALL(&v66->f0x20_64, 6)((void *)v66 + 32) /* likely */;
        VCALL(v67, 18)(v67, &local_64, v9, v45, "Spring damper", 16) /* likely */;
        v68 = *(ptr_u *)&g_1425578c8;
        local_64 = 0;
        if (v68 == NULL) {
            __trap("bp");
        }
        v41 = VCALL(&v68->f0x20_64, 6)((void *)v68 + 32) /* likely */;
        v42 = (uint64_t)&local_64;
    }
    VCALL(v41, 18)(v41, v42, v9, a2, "Spring target", 16) /* likely */;
    return;
}
