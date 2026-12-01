/* sub_1418136a0 @ 0x1418136a0
 * 843 bytes, 56 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418136f5 (indirect)
 *   0x1418136fe (indirect)
 *   0x14181371e (indirect)
 *   0x14181372e (indirect)
 *   0x14181373e (indirect)
 *   0x14181374c (indirect)
 *   0x141813766 (indirect)
 *   0x14181376e (indirect)
 *   0x141813787 (indirect)
 *   0x141813793 (indirect)
 *   0x1418137a2 (indirect)
 *   0x1418137c5 sub_1417d4570
 *   0x14181380a (indirect)
 *   0x141813822 (indirect)
 *   0x14181382b (indirect)
 *   0x14181385b (indirect)
 *   0x14181387c (indirect)
 *   0x14181389a (indirect)
 *   0x1418138aa (indirect)
 *   0x1418138cd sub_1417d4570
 *   0x14181391d (indirect)
 *   0x141813935 (indirect)
 *   0x14181393e (indirect)
 *   0x14181396a (indirect)
 *   0x14181398b (indirect)
 *   0x1418139ae (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 28 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207bc18 "Sleeping"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418136a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180e800_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418136a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[104];
    uint64_t f0xa0_64; /* pointer */
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418136a0_0) == 169, "");

struct s_1418136a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418136a0_32) == 40, "");

struct s_1418136a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418136a0_33) == 24, "");

struct s_1418136a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418136a0_34) == 120, "");

struct s_1418136a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418136a0_35) == 40, "");

struct s_1418136a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418136a0_36) == 40, "");

struct s_1418136a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418136a0_37) == 120, "");

struct s_1418136a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418136a0_38) == 40, "");

struct s_1418136a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418136a0_39) == 40, "");

// 0x1418136a0 sub_1418136a0 (843 bytes)
// likely: that there is no result (heuristic)
void sub_1418136a0(struct s_1418136a0_0 *a1)
{
    void *v1, *v4, *v5, *v9, *v12, *v20, *v22, *v23, *v25, *v26, *v27, *v28, *v35, *v37, *v38, *v41, *v42;
    uint8_t v2;
    struct s_1418136a0_32 *v3;
    uint64_t v6, v7, v10, v11, v13, v14, v17, v29, v39;
    struct s_1418136a0_33 *v8;
    uint32_t v15, v30, v32;
    struct s_1418136a0_34 *v16, *v18;
    bool v19, v34;
    struct s_1418136a0_35 *v21;
    struct s_1418136a0_36 *v24;
    struct s_1418136a0_37 *v31, *v33;
    struct s_1418136a0_38 *v36;
    struct s_1418136a0_39 *v40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x30_64;
    if (a1->f0xa0_64 != 0) {
        if ((a1->f0xa8_8 & 1) != 0) {
            v2 = 1;
            goto L_b6;
        }
    }
    v3 = *(ptr_u *)&g_1425578c8;
    if (v3 == NULL) {
        __trap("bp");
    }
    v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
    if ((uint8_t)VCALL(v4, 3)(v4) /* likely */ == 0) {
        v5 = NULL;
    } else {
        v2 = 0;
    L_b6:
        if ((uint32_t)VCALL(v1, 140)(v1) /* likely */ == 0) {
            if ((uint32_t)VCALL(v1, 142)(v1) /* likely */ == 0) {
                v5 = NULL;
                goto L_b12;
            }
        }
        v6 = VCALL(v1, 142)(v1) /* likely */;
        v7 = VCALL(v1, 140)(v1) /* likely */;
        v8 = *(ptr_u *)*(uint64_u *)&g_1425578d0;
        v9 = *(ptr_u *)v1;
        if ((uint32_t)v7 <= (uint32_t)v6) {
            VTCALL(v9, 142)(v1, /*out rax*/ &v10) /* likely */;
            v5 = (void *)((fn_t)v8->f0x10_64)(*(uint64_u *)&g_1425578d0, (uint64_t)(uint32_t)v10 << 3, 1) /* likely */;
        } else {
            VTCALL(v9, 140)(v1, /*out rax*/ &v11) /* likely */;
            v5 = (void *)((fn_t)v8->f0x10_64)(*(uint64_u *)&g_1425578d0, (uint64_t)(uint32_t)v11 << 3, 1) /* likely */;
        }
    L_b12:
        v12 = (void *)VCALL(v1, 139)(v1) /* likely */;
        v13 = VCALL(v1, 140)(v1) /* likely */;
        if ((uint32_t)v13 == 0) {
            v14 = (uint64_t)"Sleeping";
        } else if (v12 == NULL) {
            v14 = (uint64_t)"Sleeping";
        } else {
            sub_1417d4570(v12, v12 + ((uint64_t)(uint32_t)(v13 - 1) << 3));
            v15 = v13;
            v16 = NULL;
            v17 = 0;
            do {
                v18 = *(ptr_u *)v12;
                if (v18 == v16) goto continue_b18;
                if (v18->f0x70_64 != 0) {
                    v16 = v18;
                } else {
                    *(ptr_u *)(v5 + (v17 << 3)) = v18;
                    v16 = v18;
                    v17 = (uint32_t)v17 + 1;
                }
            continue_b18:
                v12 = v12 + 8;
                v15 = v15 - 1;
            } while (v15 != 0);
            v19 = (uint32_t)v17 == 0;
            if (!v19 && v2 != 0) {
                v20 = (void *)a1->f0xa0_64;
                VCALL(v20, 2)(v20, v5, (uint32_t)v17) /* likely */;
            }
            v21 = *(ptr_u *)&g_1425578c8;
            if (v21 == NULL) {
                __trap("bp");
            }
            v22 = (void *)VCALL(&v21->f0x20_64, 6)((void *)v21 + 32) /* likely */;
            if ((uint8_t)VCALL(v22, 3)(v22) /* likely */ == 0) {
                v14 = (uint64_t)"Sleeping";
            } else if (v19) {
                v14 = (uint64_t)"Sleeping";
            } else {
                v23 = v5;
                do {
                    v24 = *(ptr_u *)&g_1425578c8;
                    shadow_0 = 1;
                    if (v24 == NULL) {
                        __trap("bp");
                    }
                    v25 = (void *)VCALL(&v24->f0x20_64, 6)((void *)v24 + 32) /* likely */;
                    VCALL(v25, 10)(v25, &shadow_0, *(uint64_u *)v23, 0, "Sleeping", 2) /* likely */;
                    v23 = v23 + 8;
                    v17 = v17 - 1;
                } while (v17 != 0);
                v14 = (uint64_t)"Sleeping";
            }
        }
        v26 = (void *)a1->f0x30_64;
        v27 = (void *)VCALL(v26, 141)(v26) /* likely */;
        v28 = (void *)a1->f0x30_64;
        v29 = VCALL(v28, 142)(v28) /* likely */;
        if ((uint32_t)v29 != 0 && v27 != NULL) {
            sub_1417d4570(v27, v27 + ((uint64_t)(uint32_t)(v29 - 1) << 3));
            v30 = v29;
            v31 = NULL;
            v32 = 0;
            do {
                v33 = *(ptr_u *)v27;
                if (v33 == v31) goto continue_b38;
                if (v33->f0x70_64 != 0) {
                    v31 = v33;
                } else {
                    *(ptr_u *)(v5 + ((uint64_t)v32 << 3)) = v33;
                    v31 = v33;
                    v32 = v32 + 1;
                }
            continue_b38:
                v27 = v27 + 8;
                v30 = v30 - 1;
            } while (v30 != 0);
            v34 = v32 == 0;
            if (!v34 && v2 != 0) {
                v35 = (void *)a1->f0xa0_64;
                VCALL(v35, 1)(v35, v5, v32) /* likely */;
            }
            v36 = *(ptr_u *)&g_1425578c8;
            if (v36 == NULL) {
                __trap("bp");
            }
            v37 = (void *)VCALL(&v36->f0x20_64, 6)((void *)v36 + 32) /* likely */;
            if ((uint8_t)VCALL(v37, 3)(v37) /* likely */ != 0 && !v34) {
                v38 = v5;
                v39 = v32;
                do {
                    v40 = *(ptr_u *)&g_1425578c8;
                    shadow_0 = 0;
                    if (v40 == NULL) {
                        __trap("bp");
                    }
                    v41 = (void *)VCALL(&v40->f0x20_64, 6)((void *)v40 + 32) /* likely */;
                    VCALL(v41, 10)(v41, &shadow_0, *(uint64_u *)v38, 0, v14, 2) /* likely */;
                    v38 = v38 + 8;
                    v39 = v39 - 1;
                } while (v39 != 0);
            }
        }
    }
    VCALL(v1, 143)(v1) /* likely */;
    if (v5 == NULL) {
        return;
    }
    v42 = *(ptr_u *)&g_1425578d0;
    VCALL(v42, 5)(v42, v5) /* likely */; return;
}
