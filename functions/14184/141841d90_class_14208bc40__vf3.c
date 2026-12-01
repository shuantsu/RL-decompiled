/* class_14208bc40::vf3 @ 0x141841d90
 * name: class_14208bc40::vf3 (vtable); C name class_14208bc40__vf3
 * 2892 bytes, 84 blocks, 680 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141841dc3 (indirect)
 *   0x141841dcc (indirect)
 *   0x141841e05 (indirect)
 *   0x141841e23 (indirect)
 *   0x141841e37 (indirect)
 *   0x141841e46 (indirect)
 *   0x141841e93 (indirect)
 *   0x141841eae (indirect)
 *   0x141841ed5 (indirect)
 *   0x141841eee (indirect)
 *   0x141841f03 (indirect)
 *   0x141841f1c (indirect)
 *   0x141841f64 (indirect)
 *   0x141841f7d (indirect)
 *   0x141841f9d (indirect)
 *   0x141841fad (indirect)
 *   0x141841fe9 (indirect)
 *   0x141842020 (indirect)
 *   0x14184203c (indirect)
 *   0x141842073 (indirect)
 *   0x14184208f (indirect)
 *   0x1418420c6 (indirect)
 *   0x1418420e2 (indirect)
 *   0x141842119 (indirect)
 *   0x141842135 (indirect)
 *   0x14184216c (indirect)
 *   0x141842188 (indirect)
 *   0x1418421bf (indirect)
 *   0x1418421db (indirect)
 *   0x141842201 (indirect)
 *   0x14184221a (indirect)
 *   0x141842240 (indirect)
 *   0x141842259 (indirect)
 *   0x141842290 (indirect)
 *   0x1418422b3 (indirect)
 *   0x1418422db (indirect)
 *   0x1418422f7 (indirect)
 *   0x141842322 (indirect)
 *   0x14184233f (indirect)
 *   0x141842367 (indirect)
 *   0x141842380 (indirect)
 *   0x1418423ab (indirect)
 *   0x1418423cb (indirect)
 *   0x1418423f3 (indirect)
 *   0x141842416 (indirect)
 *   0x14184243e (indirect)
 *   0x14184246e (indirect)
 *   0x141842483 (indirect)
 *   0x14184249f (indirect)
 *   0x1418424a9 sub_1409c4930
 *   0x1418424f9 (indirect)
 *   0x141842503 sub_1409c4930
 *   0x141842552 (indirect)
 *   0x141842564 (indirect)
 *   0x14184257c (indirect)
 *   0x1418425a4 (indirect)
 *   0x1418425c0 (indirect)
 *   0x1418425e8 (indirect)
 *   0x141842604 (indirect)
 *   0x14184262c (indirect)
 *   0x141842648 (indirect)
 *   0x141842670 (indirect)
 *   0x14184268c (indirect)
 *   0x1418426b4 (indirect)
 *   0x1418426d0 (indirect)
 *   0x1418426f8 (indirect)
 *   0x141842714 (indirect)
 *   0x14184273c (indirect)
 *   0x141842755 (indirect)
 *   0x14184277d (indirect)
 *   0x141842796 (indirect)
 *   0x1418427cd (indirect)
 *   0x1418427f0 (indirect)
 *   0x141842818 (indirect)
 *   0x141842834 (indirect)
 *   0x141842840 sub_1417a7750
 *   0x141842866 (indirect)
 *   0x141842870 (indirect)
 *   0x141842892 (indirect)
 *   0x1418428ba (indirect)
 * structure: 42 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207bb7c "Broken"
 *   0x142082410 "Name"
 *   0x14208bcd0 "Anchor 1"
 *   0x14208bce0 "Anchor 2"
 *   0x14208bd3c "Axis 1"
 *   0x14208bd44 "Axis 2"
 *   0x14208bd50 "Normal 1"
 *   0x14208bd60 "Normal 2"
 *   0x14208bf2c "Limit"
 *   0x14208bf34 "Plane"
 *   0x14208bf40 "NxJoint"
 *   0x14208bf48 "Restitution"
 *   0x14208bf58 "Actor 1"
 *   0x14208bf60 "Actor 2"
 *   0x14208bf68 "Limit point"
 *   0x14208bf78 "Limit actor"
 *   (4 more)
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208bc40 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14208bc40 vtable_14208bc40 [code]
 * interface:
 *   signature: void class_14208bc40__vf3(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14208bc40::vf1 at 0x1418402c6, through class_14208bc40::vf3
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64 */

struct s_141841d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_32) == 40, "");

struct s_141841d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_33) == 40, "");

struct s_141841d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_34) == 40, "");

struct s_141841d90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_35) == 40, "");

struct s_141841d90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_36) == 40, "");

struct s_141841d90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_37) == 40, "");

struct s_141841d90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_38) == 40, "");

struct s_141841d90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_39) == 40, "");

struct s_141841d90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_40) == 40, "");

struct s_141841d90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_41) == 40, "");

struct s_141841d90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_42) == 40, "");

struct s_141841d90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_43) == 40, "");

struct s_141841d90_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_44) == 40, "");

struct s_141841d90_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_45) == 40, "");

struct s_141841d90_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_46) == 40, "");

struct s_141841d90_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_47) == 40, "");

struct s_141841d90_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_48) == 40, "");

struct s_141841d90_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_49) == 40, "");

struct s_141841d90_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_50) == 40, "");

struct s_141841d90_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_51) == 40, "");

struct s_141841d90_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_52) == 40, "");

struct s_141841d90_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_53) == 40, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141841d90_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_54) == 40, "");

struct s_141841d90_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_55) == 40, "");

struct s_141841d90_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_56) == 40, "");

struct s_141841d90_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_57) == 40, "");

struct s_141841d90_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_58) == 40, "");

struct s_141841d90_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_59) == 40, "");

struct s_141841d90_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_60) == 40, "");

struct s_141841d90_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_61) == 40, "");

struct s_141841d90_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_62) == 40, "");

struct s_141841d90_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_63) == 40, "");

struct s_141841d90_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_64) == 40, "");

struct s_141841d90_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841d90_65) == 40, "");

// 0x141841d90 class_14208bc40__vf3 (2892 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_14208bc40__vf3(struct class_14208bc40 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141841d90_32 *v1;
    void *v2, *v4, *v5, *v6, *v8, *v10, *v11, *v13, *v15, *v20, *v21, *v22, *v25, *v26, *v29, *v35, *v40,
        *v42, *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v61, *v63, *v64, *v66, *v69, *v71, *v74,
        *v76, *v78, *v80, *v82, *v84, *v86, *v88, *v90, *v92, *v94, *v96, *v98, *v100;
    struct s_141841d90_33 *v3;
    uint32_t v7, v16, v17, v18, v28, v30, v31, v32, v33, v34, v36, v37, v38, v39;
    struct s_141841d90_34 *v9;
    struct s_141841d90_35 *v12;
    struct s_141841d90_36 *v14;
    struct s_141841d90_37 *v19;
    uint64_t v23, v27, v43, v65, v67, v72;
    struct s_141841d90_53 *v24;
    struct s_141841d90_54 *v41;
    struct s_141841d90_55 *v44;
    struct s_141841d90_56 *v46;
    struct s_141841d90_57 *v48;
    struct s_141841d90_58 *v50;
    struct s_141841d90_59 *v52;
    struct s_141841d90_60 *v54;
    struct s_141841d90_61 *v56;
    struct s_141841d90_62 *v58;
    struct s_141841d90_63 *v60;
    struct s_141841d90_64 *v62;
    struct s_141841d90_65 *v68;
    struct s_141841d90_38 *v70;
    struct s_141841d90_39 *v73;
    struct s_141841d90_40 *v75;
    struct s_141841d90_41 *v77;
    struct s_141841d90_42 *v79;
    struct s_141841d90_43 *v81;
    struct s_141841d90_44 *v83;
    struct s_141841d90_45 *v85;
    struct s_141841d90_46 *v87;
    struct s_141841d90_47 *v89;
    struct s_141841d90_48 *v91;
    struct s_141841d90_49 *v93;
    struct s_141841d90_50 *v95;
    struct s_141841d90_51 *v97;
    struct s_141841d90_52 *v99;
    uint8_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_40[24];

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32, a2, a3, a4) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if ((uint8_t)a2 != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, this, 0, "NxJoint", 8) /* likely */;
        v5 = (void *)this->f0x30_64;
        if (v5 != NULL) {
            VCALL(v5, 38)(v5) /* likely */;
            v6 = (void *)this->f0x30_64;
            if ((uint8_t)VCALL(v6, 39)(v6) /* likely */ != 0) {
                v7 = 0;
                for (;;) {
                    v8 = (void *)this->f0x30_64;
                    VCALL(v8, 40)(v8, local_d0, &local_bc, &local_c0) /* likely */;
                    v9 = *(ptr_u *)&g_1425578c8;
                    if (v9 == NULL) {
                        __trap("bp");
                    }
                    v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
                    v11 = (void *)this + 1 + v7;
                    VCALL(v10, 5)(v10, v11, 0, "Limit", 16) /* likely */;
                    v12 = *(ptr_u *)&g_1425578c8;
                    if (v12 == NULL) {
                        __trap("bp");
                    }
                    v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
                    VCALL(v13, 7)(v13, this, v11, 16) /* likely */;
                    v14 = *(ptr_u *)&g_1425578c8;
                    if (v14 == NULL) {
                        __trap("bp");
                    }
                    v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
                    v16 = *(uint32_u *)&local_d0[4];
                    local_b8 = *(uint32_u *)local_d0;
                    v17 = local_c8;
                    local_b4 = v16;
                    v18 = local_bc;
                    local_b0 = v17;
                    local_ac = v18;
                    VCALL(v15, 15)(v15, &local_b8, v11, 1, "Plane", 16) /* likely */;
                    v19 = *(ptr_u *)&g_1425578c8;
                    if (v19 == NULL) {
                        __trap("bp");
                    }
                    v20 = (void *)VCALL(&v19->f0x20_64, 6)((void *)v19 + 32) /* likely */;
                    VCALL(v20, 18)(v20, &local_c0, v11, 1, "Restitution", 16) /* likely */;
                    v21 = (void *)this->f0x30_64;
                    if ((uint8_t)VCALL(v21, 39)(v21) /* likely */ != 0) {
                        v7 = v7 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if ((uint8_t)a3 == 0) {
        v22 = (void *)this + 32;
        v23 = 2;
        for (;;) {
            if (*(uint64_u *)v22 == 0) goto continue_b56;
            v24 = *(ptr_u *)&g_1425578c8;
            if (v24 == NULL) {
                __trap("bp");
            }
            v25 = (void *)VCALL(&v24->f0x20_64, 6)((void *)v24 + 32) /* likely */;
            VCALL(v25, 7)(v25, *(uint64_u *)v22, this, 8) /* likely */;
        continue_b56:
            if (v23 != 1) {
                v22 = v22 + 8;
                v23 = v23 - 1;
            } else {
                break;
            }
        }
        v26 = (void *)this->f0x30_64;
        sub_1409c4930(&local_a8, VCALL(v26, 15)(v26, &local_80, 0) /* likely */);
        v27 = (uint32_t)v23;
        v28 = local_9c;
        v29 = (void *)this->f0x30_64;
        local_60 = local_a8;
        v30 = local_90;
        local_5c = v28;
        v31 = local_a0;
        local_58 = v30;
        v32 = local_94;
        *(uint32_u *)local_d0 = v31;
        v33 = local_88;
        *(uint32_u *)&local_d0[4] = v32;
        local_c8 = v33;
        sub_1409c4930(&local_a8, VCALL(v29, 15)(v29, &local_80, v27) /* likely */);
        v34 = local_9c;
        v35 = (void *)this->f0x30_64;
        local_50 = local_a8;
        v36 = local_90;
        local_4c = v34;
        v37 = local_a0;
        local_48 = v36;
        v38 = local_94;
        local_70 = v37;
        v39 = local_88;
        local_6c = v38;
        local_68 = v39;
        VCALL(v35, 14)(v35, local_40, 0) /* likely */;
        v40 = (void *)this->f0x30_64;
        VCALL(v40, 14)(v40, &local_b8, v27) /* likely */;
        v41 = *(ptr_u *)&g_1425578c8;
        if (v41 == NULL) {
            __trap("bp");
        }
        v42 = (void *)VCALL(&v41->f0x20_64, 6)((void *)v41 + 32) /* likely */;
        v43 = (uint8_t)a2;
        VCALL(v42, 16)(v42, local_40, this, v43, "Anchor 1", 8) /* likely */;
        v44 = *(ptr_u *)&g_1425578c8;
        if (v44 == NULL) {
            __trap("bp");
        }
        v45 = (void *)VCALL(&v44->f0x20_64, 6)((void *)v44 + 32) /* likely */;
        VCALL(v45, 16)(v45, &local_b8, this, v43, "Anchor 2", 8) /* likely */;
        v46 = *(ptr_u *)&g_1425578c8;
        if (v46 == NULL) {
            __trap("bp");
        }
        v47 = (void *)VCALL(&v46->f0x20_64, 6)((void *)v46 + 32) /* likely */;
        VCALL(v47, 16)(v47, local_d0, this, v43, "Axis 1", 8) /* likely */;
        v48 = *(ptr_u *)&g_1425578c8;
        if (v48 == NULL) {
            __trap("bp");
        }
        v49 = (void *)VCALL(&v48->f0x20_64, 6)((void *)v48 + 32) /* likely */;
        VCALL(v49, 16)(v49, &local_70, this, v43, "Axis 2", 8) /* likely */;
        v50 = *(ptr_u *)&g_1425578c8;
        if (v50 == NULL) {
            __trap("bp");
        }
        v51 = (void *)VCALL(&v50->f0x20_64, 6)((void *)v50 + 32) /* likely */;
        VCALL(v51, 16)(v51, &local_60, this, v43, "Normal 1", 8) /* likely */;
        v52 = *(ptr_u *)&g_1425578c8;
        if (v52 == NULL) {
            __trap("bp");
        }
        v53 = (void *)VCALL(&v52->f0x20_64, 6)((void *)v52 + 32) /* likely */;
        VCALL(v53, 16)(v53, &local_50, this, v43, "Normal 2", 8) /* likely */;
        v54 = *(ptr_u *)&g_1425578c8;
        if (v54 == NULL) {
            __trap("bp");
        }
        v55 = (void *)VCALL(&v54->f0x20_64, 6)((void *)v54 + 32) /* likely */;
        VCALL(v55, 9)(v55, this->f0x20_64, this, v43, "Actor 1", 8) /* likely */;
        v56 = *(ptr_u *)&g_1425578c8;
        if (v56 == NULL) {
            __trap("bp");
        }
        v57 = (void *)VCALL(&v56->f0x20_64, 6)((void *)v56 + 32) /* likely */;
        VCALL(v57, 9)(v57, this->f0x28_64, this, v43, "Actor 2", 8) /* likely */;
        v58 = *(ptr_u *)&g_1425578c8;
        if (v58 == NULL) {
            __trap("bp");
        }
        v59 = (void *)VCALL(&v58->f0x20_64, 6)((void *)v58 + 32) /* likely */;
        local_80 = 0;
        local_78 = 0;
        VCALL(v59, 16)(v59, &local_80, this, v43, "Limit point", 8) /* likely */;
        v60 = *(ptr_u *)&g_1425578c8;
        local_c0 = 1;
        if (v60 == NULL) {
            __trap("bp");
        }
        v61 = (void *)VCALL(&v60->f0x20_64, 6)((void *)v60 + 32) /* likely */;
        VCALL(v61, 17)(v61, &local_c0, this, v43, "Limit actor", 8) /* likely */;
        v62 = *(ptr_u *)&g_1425578c8;
        if (v62 == NULL) {
            __trap("bp");
        }
        v63 = (void *)VCALL(&v62->f0x20_64, 6)((void *)v62 + 32) /* likely */;
        v64 = *(ptr_u *)v63;
        v65 = sub_1417a7750(this);
        VTCALL(v64, 11)(v63, v65, this, v43, "Name", 8) /* likely */;
        v66 = (void *)this->f0x30_64;
        v67 = VCALL(v66, 22)(v66) /* likely */;
        v68 = *(ptr_u *)&g_1425578c8;
        local_d8 = (uint32_t)v67 == 2;
        if (v68 == NULL) {
            __trap("bp");
        }
        v69 = (void *)VCALL(&v68->f0x20_64, 6)((void *)v68 + 32) /* likely */;
        VCALL(v69, 10)(v69, &local_d8, this, v43, "Broken", 8) /* likely */;
    } else {
        v70 = *(ptr_u *)&g_1425578c8;
        if (v70 == NULL) {
            __trap("bp");
        }
        v71 = (void *)VCALL(&v70->f0x20_64, 6)((void *)v70 + 32) /* likely */;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        v72 = (uint8_t)a2;
        VCALL(v71, 16)(v71, local_d0, this, v72, "Anchor 1", 8) /* likely */;
        v73 = *(ptr_u *)&g_1425578c8;
        if (v73 == NULL) {
            __trap("bp");
        }
        v74 = (void *)VCALL(&v73->f0x20_64, 6)((void *)v73 + 32) /* likely */;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        VCALL(v74, 16)(v74, local_d0, this, v72, "Anchor 2", 8) /* likely */;
        v75 = *(ptr_u *)&g_1425578c8;
        if (v75 == NULL) {
            __trap("bp");
        }
        v76 = (void *)VCALL(&v75->f0x20_64, 6)((void *)v75 + 32) /* likely */;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        VCALL(v76, 16)(v76, local_d0, this, v72, "Axis 1", 8) /* likely */;
        v77 = *(ptr_u *)&g_1425578c8;
        if (v77 == NULL) {
            __trap("bp");
        }
        v78 = (void *)VCALL(&v77->f0x20_64, 6)((void *)v77 + 32) /* likely */;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        VCALL(v78, 16)(v78, local_d0, this, v72, "Axis 2", 8) /* likely */;
        v79 = *(ptr_u *)&g_1425578c8;
        if (v79 == NULL) {
            __trap("bp");
        }
        v80 = (void *)VCALL(&v79->f0x20_64, 6)((void *)v79 + 32) /* likely */;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        VCALL(v80, 16)(v80, local_d0, this, v72, "Normal 1", 8) /* likely */;
        v81 = *(ptr_u *)&g_1425578c8;
        if (v81 == NULL) {
            __trap("bp");
        }
        v82 = (void *)VCALL(&v81->f0x20_64, 6)((void *)v81 + 32) /* likely */;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        VCALL(v82, 16)(v82, local_d0, this, v72, "Normal 2", 8) /* likely */;
        v83 = *(ptr_u *)&g_1425578c8;
        if (v83 == NULL) {
            __trap("bp");
        }
        v84 = (void *)VCALL(&v83->f0x20_64, 6)((void *)v83 + 32) /* likely */;
        VCALL(v84, 9)(v84, 0, this, v72, "Actor 1", 8) /* likely */;
        v85 = *(ptr_u *)&g_1425578c8;
        if (v85 == NULL) {
            __trap("bp");
        }
        v86 = (void *)VCALL(&v85->f0x20_64, 6)((void *)v85 + 32) /* likely */;
        VCALL(v86, 9)(v86, 0, this, v72, "Actor 2", 8) /* likely */;
        v87 = *(ptr_u *)&g_1425578c8;
        if (v87 == NULL) {
            __trap("bp");
        }
        v88 = (void *)VCALL(&v87->f0x20_64, 6)((void *)v87 + 32) /* likely */;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        VCALL(v88, 16)(v88, local_d0, this, v72, "Limit point", 8) /* likely */;
        v89 = *(ptr_u *)&g_1425578c8;
        local_c0 = 1;
        if (v89 == NULL) {
            __trap("bp");
        }
        v90 = (void *)VCALL(&v89->f0x20_64, 6)((void *)v89 + 32) /* likely */;
        VCALL(v90, 17)(v90, &local_c0, this, v72, "Limit actor", 8) /* likely */;
        v91 = *(ptr_u *)&g_1425578c8;
        if (v91 == NULL) {
            __trap("bp");
        }
        v92 = (void *)VCALL(&v91->f0x20_64, 6)((void *)v91 + 32) /* likely */;
        VCALL(v92, 11)(v92, &g_141f45ceb, this, v72, "Name", 8) /* likely */;
        v93 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v93 == NULL) {
            __trap("bp");
        }
        v94 = (void *)VCALL(&v93->f0x20_64, 6)((void *)v93 + 32) /* likely */;
        VCALL(v94, 10)(v94, &local_d8, this, v72, "Broken", 8) /* likely */;
        v95 = *(ptr_u *)&g_1425578c8;
        if (v95 == NULL) {
            __trap("bp");
        }
        v96 = (void *)VCALL(&v95->f0x20_64, 6)((void *)v95 + 32) /* likely */;
        VCALL(v96, 11)(v96, "Unknown Projection Mode", this, v72, "Projection Mode", 8) /* likely */;
        v97 = *(ptr_u *)&g_1425578c8;
        local_c0 = 0;
        if (v97 == NULL) {
            __trap("bp");
        }
        v98 = (void *)VCALL(&v97->f0x20_64, 6)((void *)v97 + 32) /* likely */;
        VCALL(v98, 18)(v98, &local_c0, this, v72, "Linear Projection", 8) /* likely */;
        v99 = *(ptr_u *)&g_1425578c8;
        local_c0 = 0;
        if (v99 == NULL) {
            __trap("bp");
        }
        v100 = (void *)VCALL(&v99->f0x20_64, 6)((void *)v99 + 32) /* likely */;
        VCALL(v100, 18)(v100, &local_c0, this, v72, "Angular Projection", 8) /* likely */;
    }
    return;
}
