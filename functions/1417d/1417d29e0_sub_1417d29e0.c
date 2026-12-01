/* sub_1417d29e0 @ 0x1417d29e0
 * 853 bytes, 51 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d2a16 (indirect)
 *   0x1417d2a1f (indirect)
 *   0x1417d2a48 (indirect)
 *   0x1417d2a5c (indirect)
 *   0x1417d2a73 (indirect)
 *   0x1417d2a81 (indirect)
 *   0x1417d2a9f (indirect)
 *   0x1417d2aa7 (indirect)
 *   0x1417d2ac0 (indirect)
 *   0x1417d2ad0 (indirect)
 *   0x1417d2ae3 (indirect)
 *   0x1417d2b0d sub_1417d4570
 *   0x1417d2b56 (indirect)
 *   0x1417d2b6e (indirect)
 *   0x1417d2b77 (indirect)
 *   0x1417d2bad (indirect)
 *   0x1417d2bce (indirect)
 *   0x1417d2bd5 sub_14182e1f0
 *   0x1417d2bee (indirect)
 *   0x1417d2c01 (indirect)
 *   0x1417d2c29 sub_1417d4570
 *   0x1417d2c67 (indirect)
 *   0x1417d2c7f (indirect)
 *   0x1417d2c88 (indirect)
 *   0x1417d2cba (indirect)
 *   0x1417d2cdb (indirect)
 *   0x1417d2d02 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 25 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207bc18 "Sleeping"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417d29e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64, f0x828_64 */

struct s_1417d29e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d29e0_32) == 40, "");

struct s_1417d29e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d29e0_33) == 24, "");

struct s_1417d29e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d29e0_34) == 40, "");

struct s_1417d29e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d29e0_35) == 40, "");

struct s_1417d29e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d29e0_36) == 40, "");

struct s_1417d29e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d29e0_37) == 40, "");

// 0x1417d29e0 sub_1417d29e0 (853 bytes)
// likely: that there is no result (heuristic)
void sub_1417d29e0(struct class_14207a490 *this)
{
    struct s_1417d29e0_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v9, *v11, *v13, *v14, *v15, *v22, *v24, *v25, *v28, *v29, *v30, *v31,
        *v32, *v39, *v41, *v42, *v45, *v46, *v47;
    uint64_t v7, v8, v12, v16, v18, v20, v26, v33, v35, v37, v43;
    struct s_1417d29e0_33 *v10;
    uint32_t v17, v19, v34, v36;
    bool v21, v38;
    struct s_1417d29e0_34 *v23;
    struct s_1417d29e0_35 *v27;
    struct s_1417d29e0_36 *v40;
    struct s_1417d29e0_37 *v44;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x828_64 == 0) {
        v1 = *(ptr_u *)&g_1425578c8;
        if (v1 == NULL) {
            __trap("bp");
        }
        v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
        if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
            v3 = NULL;
            goto L_b45;
        }
    }
    v4 = (void *)this->f0x628_64;
    if ((uint32_t)VCALL(v4, 140)(v4) /* likely */ == 0) {
        v5 = (void *)this->f0x628_64;
        if ((uint32_t)VCALL(v5, 142)(v5) /* likely */ == 0) {
            v3 = NULL;
            goto L_b10;
        }
    }
    v6 = (void *)this->f0x628_64;
    v7 = VCALL(v6, 142)(v6) /* likely */;
    v8 = VCALL(v6, 140)(v6) /* likely */;
    v9 = (void *)this->f0x628_64;
    v10 = *(ptr_u *)*(uint64_u *)&g_1425578d0;
    v11 = *(ptr_u *)v9;
    if ((uint32_t)v8 <= (uint32_t)v7) {
        VTCALL(v11, 142)(v9, /*out rax*/ &v12) /* likely */;
    } else {
        VTCALL(v11, 140)(v9, /*out rax*/ &v12) /* likely */;
    }
    v3 = (void *)((fn_t)v10->f0x10_64)(*(uint64_u *)&g_1425578d0, (uint64_t)(uint32_t)v12 << 3, 1) /* likely */;
L_b10:
    v13 = (void *)this->f0x628_64;
    v14 = (void *)VCALL(v13, 139)(v13) /* likely */;
    v15 = (void *)this->f0x628_64;
    v16 = VCALL(v15, 140)(v15) /* likely */;
    if ((uint32_t)v16 != 0 && v14 != NULL) {
        sub_1417d4570(v14, v14 + ((uint64_t)(uint32_t)(v16 - 1) << 3));
        v17 = v16;
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(uint64_u *)v14;
            if (v20 != v18) {
                *(uint64_u *)(v3 + ((uint64_t)v19 << 3)) = v20;
                v18 = v20;
                v19 = v19 + 1;
            }
            v14 = v14 + 8;
            v17 = v17 - 1;
        } while (v17 != 0);
        v21 = v19 == 0;
        if (!v21) {
            v22 = (void *)this->f0x828_64;
            if (v22 != NULL) {
                VCALL(v22, 2)(v22, v3, v19) /* likely */;
            }
        }
        v23 = *(ptr_u *)&g_1425578c8;
        if (v23 == NULL) {
            __trap("bp");
        }
        v24 = (void *)VCALL(&v23->f0x20_64, 6)((void *)v23 + 32) /* likely */;
        if ((uint8_t)VCALL(v24, 3)(v24) /* likely */ != 0 && !v21) {
            v25 = v3;
            v26 = v19;
            do {
                v27 = *(ptr_u *)&g_1425578c8;
                v28 = *(ptr_u *)v25;
                shadow_0 = 1;
                if (v27 == NULL) {
                    __trap("bp");
                }
                v29 = (void *)VCALL(&v27->f0x20_64, 6)((void *)v27 + 32) /* likely */;
                VCALL(v29, 10)(v29, &shadow_0, v28, 0, "Sleeping", 2) /* likely */;
                sub_14182e1f0(v28);
                v25 = v25 + 8;
                v26 = v26 - 1;
            } while (v26 != 0);
        }
    }
    v30 = (void *)this->f0x628_64;
    v31 = (void *)VCALL(v30, 141)(v30) /* likely */;
    v32 = (void *)this->f0x628_64;
    v33 = VCALL(v32, 142)(v32) /* likely */;
    if ((uint32_t)v33 != 0 && v31 != NULL) {
        sub_1417d4570(v31, v31 + ((uint64_t)(uint32_t)(v33 - 1) << 3));
        v34 = v33;
        v35 = 0;
        v36 = 0;
        do {
            v37 = *(uint64_u *)v31;
            if (v37 != v35) {
                *(uint64_u *)(v3 + ((uint64_t)v36 << 3)) = v37;
                v35 = v37;
                v36 = v36 + 1;
            }
            v31 = v31 + 8;
            v34 = v34 - 1;
        } while (v34 != 0);
        v38 = v36 == 0;
        if (!v38) {
            v39 = (void *)this->f0x828_64;
            if (v39 != NULL) {
                VCALL(v39, 1)(v39, v3, v36) /* likely */;
            }
        }
        v40 = *(ptr_u *)&g_1425578c8;
        if (v40 == NULL) {
            __trap("bp");
        }
        v41 = (void *)VCALL(&v40->f0x20_64, 6)((void *)v40 + 32) /* likely */;
        if ((uint8_t)VCALL(v41, 3)(v41) /* likely */ != 0 && !v38) {
            v42 = v3;
            v43 = v36;
            do {
                v44 = *(ptr_u *)&g_1425578c8;
                shadow_0 = 0;
                if (v44 == NULL) {
                    __trap("bp");
                }
                v45 = (void *)VCALL(&v44->f0x20_64, 6)((void *)v44 + 32) /* likely */;
                VCALL(v45, 10)(v45, &shadow_0, *(uint64_u *)v42, 0, "Sleeping", 2) /* likely */;
                v42 = v42 + 8;
                v43 = v43 - 1;
            } while (v43 != 0);
        }
    }
L_b45:
    v46 = (void *)this->f0x628_64;
    VCALL(v46, 143)(v46) /* likely */;
    if (v3 == NULL) {
        return;
    }
    v47 = *(ptr_u *)&g_1425578d0;
    VCALL(v47, 5)(v47, v3) /* likely */; return;
}
