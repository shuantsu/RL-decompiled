/* sub_1417cfcd0 @ 0x1417cfcd0
 * 1714 bytes, 49 blocks, 411 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cfd03 (indirect)
 *   0x1417cfd0c (indirect)
 *   0x1417cfd45 sub_1417c2830
 *   0x1417cfd52 sub_1417d1600
 *   0x1417cfd77 (indirect)
 *   0x1417cfd98 sub_141854890
 *   0x1417cfdb2 (indirect)
 *   0x1417cfdcb (indirect)
 *   0x1417cfdf1 (indirect)
 *   0x1417cfe35 sub_14182d160
 *   0x1417cfe43 (indirect)
 *   0x1417cfe56 (indirect)
 *   0x1417cfe69 (indirect)
 *   0x1417cfe7c (indirect)
 *   0x1417cfe88 (indirect)
 *   0x1417cff02 sub_141837940
 *   0x1417cff0d (indirect)
 *   0x1417cff27 (indirect)
 *   0x1417cff44 sub_1417d2650
 *   0x1417cff5e (indirect)
 *   0x1417cff7a (indirect)
 *   0x1417cffa0 (indirect)
 *   0x1417cffb2 (indirect)
 *   0x1417cffcd (indirect)
 *   0x1417cffec (indirect)
 *   0x1417cfff7 (indirect)
 *   0x1417d0021 (indirect)
 *   0x1417d0042 (indirect)
 *   0x1417d004f (indirect)
 *   0x1417d006e (indirect)
 *   0x1417d0096 (indirect)
 *   0x1417d0102 sub_14183ef00
 *   0x1417d010e (indirect)
 *   0x1417d0121 (indirect)
 *   0x1417d014f sub_1417d2650
 *   0x1417d0169 (indirect)
 *   0x1417d0185 (indirect)
 *   0x1417d01ab (indirect)
 *   0x1417d01c4 (indirect)
 *   0x1417d01ec (indirect)
 *   0x1417d0201 (indirect)
 *   0x1417d021c (indirect)
 *   0x1417d023b (indirect)
 *   0x1417d0254 (indirect)
 *   0x1417d0275 (indirect)
 *   0x1417d02ed sub_1418326f0
 *   0x1417d0316 (indirect)
 *   0x1417d0336 (indirect)
 *   0x1417d0349 (indirect)
 *   0x1417d0353 (indirect)
 *   0x1417d0374 __security_check_cookie
 * structure: 25 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142078970 "Triangle data"
 *   0x14207bc28 "Vertex data"
 *   0x14207bc38 "Triangle count"
 *   0x14207bc48 "Vertex count"
 *   0x14207bc58 "Tetrahedra data"
 *   0x14207bc68 "Tetrahedron count"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1417cfcd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cfcd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1136];
    uint64_t f0x470_64; /* pointer */
    uint64_t f0x478_64;
    uint8_t _pad_0x480[136];
    uint64_t f0x508_64; /* pointer */
    uint64_t f0x510_64;
    uint8_t _pad_0x518[8];
    uint64_t f0x520_64; /* pointer */
    uint64_t f0x528_64;
    uint8_t _pad_0x530[8];
    uint64_t f0x538_64; /* pointer */
    uint64_t f0x540_64;
    uint8_t _pad_0x548[224];
    uint64_t f0x628_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_0) == 1584, "");

struct s_1417cfcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_32) == 40, "");

struct s_141854890_0; /* likely: accessed elsewhere (types.h) */

struct s_1417cfcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_33) == 40, "");

struct s_1417cfcd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_34) == 8, "");

struct s_1417cfcd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_35) == 24, "");

struct s_1417cfcd0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_36) == 48, "");

struct s_1417cfcd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_37) == 40, "");

struct s_1417cfcd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_38) == 40, "");

struct s_1417cfcd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_39) == 40, "");

struct s_1417cfcd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_40) == 40, "");

struct s_1417cfcd0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_41) == 48, "");

struct s_1417cfcd0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_42) == 40, "");

struct s_1417cfcd0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_43) == 40, "");

struct s_1417cfcd0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_44) == 40, "");

struct s_1417cfcd0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfcd0_45) == 40, "");

struct s_1418326f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417cfcd0 sub_1417cfcd0 (1714 bytes)
// likely: that there is no result (heuristic)
void sub_1417cfcd0(struct s_1417cfcd0_0 *a1)
{
    struct s_1417cfcd0_32 *v1;
    void *v2, *v3, *v9, *v10, *v14, *v15, *v21, *v25, *v26, *v28, *v29, *v31, *v32, *v36, *v39, *v43,
        *v49, *v50, *v52, *v54, *v55, *v57, *v59, *v63, *v64, *v65;
    uint64_t v4, v5, v6, v33, v37, v44, v61;
    struct s_141854890_0 *v7;
    struct s_1417cfcd0_33 *v8;
    uint32_t v11, v13, v16, v17, v18, v20, v22, v23, v24, v35, v40, v41, v45, v46, v47, v48, v60, v62;
    struct s_1417cfcd0_34 *v12;
    struct s_1417cfcd0_36 *v19;
    struct s_1417cfcd0_37 *v27;
    struct s_1417cfcd0_38 *v30;
    struct s_1417cfcd0_39 *v34;
    struct s_1417cfcd0_40 *v38;
    struct s_1417cfcd0_41 *v42;
    struct s_1417cfcd0_42 *v51;
    struct s_1417cfcd0_43 *v53;
    struct s_1417cfcd0_44 *v56;
    struct s_1417cfcd0_45 *v58;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[256];

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    sub_1417c2830((void *)a1 + 80, 1);
    sub_1417d1600(a1, 1, 0);
    v3 = (void *)a1->f0x628_64;
    local_140 = 0;
    v4 = VCALL(v3, 40)(v3, local_138, 32, &local_140) /* likely */;
    while ((uint32_t)v4 != 0) {
        v5 = (uint64_t)local_138;
        v6 = (uint32_t)v4;
        for (;;) {
            v7 = *(ptr_u *)v5;
            sub_141854890(v7, 1);
            v8 = *(ptr_u *)&g_1425578c8;
            if (v8 == NULL) {
                __trap("bp");
            }
            v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
            VCALL(v9, 7)(v9, (void *)a1 + 2004, v7, 1) /* likely */;
            if (v6 != 1) {
                v5 = v5 + 8;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
        v10 = (void *)a1->f0x628_64;
        v4 = VCALL(v10, 40)(v10, local_138, (uint32_t)(v6 + 31), &local_140) /* likely */;
    }
    if ((uint32_t)((a1->f0x478_64 - a1->f0x470_64) >> 3) != 0) {
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a1->f0x470_64 + ((uint64_t)v11 << 3));
            sub_14182d160(v12, 1, 0);
            if ((uint32_t)VCALL(v12, 19)(v12) /* likely */ == 0) goto continue_b14;
            v13 = 0;
            for (;;) {
                v14 = *(ptr_u *)(*(uint64_u *)(VCALL(v12, 20)(v12) /* likely */ + ((uint64_t)v13 << 3)) + 16);
                v15 = (void *)VCALL(v14, 6)(v14) /* likely */;
                VCALL(v15, 3)(v15, 1, 0, 1) /* likely */;
                v16 = v13 + 1;
                if (v16 < (uint32_t)VCALL(v12, 19)(v12) /* likely */) {
                    v13 = v16;
                } else {
                    break;
                }
            }
        continue_b14:
            v17 = v11 + 1;
            v11 = v17;
        } while (v11 < (uint32_t)((a1->f0x478_64 - a1->f0x470_64) >> 3));
    }
    if ((uint32_t)((a1->f0x528_64 - a1->f0x520_64) >> 3) != 0) {
        v18 = 0;
        do {
            v19 = *(ptr_u *)(a1->f0x520_64 + ((uint64_t)v18 << 3));
            sub_141837940(v19, 1);
            v20 = (uint32_t)(VCALL(v19, 64)(v19) /* likely */ * 3) << 2;
            v21 = (void *)v19->f0x28_64;
            v22 = v20 + 4;
            v23 = VCALL(v21, 83)(v21) /* likely */ << 2;
            v24 = v23 + 4;
            v25 = (void *)sub_1417d2650(a1, (v22 > v24 ? v20 : v23) + 4);
            *(uint32_u *)v25 = v22;
            v26 = v25 + 4;
            VCALL(v19, 56)(v19, v26, 12) /* likely */;
            v27 = *(ptr_u *)&g_1425578c8;
            if (v27 == NULL) {
                __trap("bp");
            }
            v28 = (void *)VCALL(&v27->f0x20_64, 6)((void *)v27 + 32) /* likely */;
            VCALL(v28, 12)(v28, v25, v19, 0, "Vertex data", 1024) /* likely */;
            *(uint32_u *)v25 = v24;
            v29 = (void *)v19->f0x28_64;
            VCALL(v29, 81)(v29, v26) /* likely */;
            v30 = *(ptr_u *)&g_1425578c8;
            if (v30 == NULL) {
                __trap("bp");
            }
            v31 = (void *)VCALL(&v30->f0x20_64, 6)((void *)v30 + 32) /* likely */;
            VCALL(v31, 12)(v31, v25, v19, 0, "Triangle data", 1024) /* likely */;
            v32 = (void *)v19->f0x28_64;
            v33 = VCALL(v32, 83)(v32) /* likely */;
            v34 = *(ptr_u *)&g_1425578c8;
            v35 = (uint32_t)v33 / 3;
            local_148 = v35;
            if (v34 == NULL) {
                __trap("bp");
            }
            v36 = (void *)VCALL(&v34->f0x20_64, 6)((void *)v34 + 32, v35) /* likely */;
            VCALL(v36, 17)(v36, &local_148, v19, 0, "Triangle count", 2048) /* likely */;
            v37 = VCALL(v19, 64)(v19) /* likely */;
            v38 = *(ptr_u *)&g_1425578c8;
            local_144 = v37;
            if (v38 == NULL) {
                __trap("bp");
            }
            v39 = (void *)VCALL(&v38->f0x20_64, 6)((void *)v38 + 32) /* likely */;
            VCALL(v39, 17)(v39, &local_144, v19, 0, "Vertex count", 2048) /* likely */;
            v40 = v18 + 1;
            v18 = v40;
        } while (v18 < (uint32_t)((a1->f0x528_64 - a1->f0x520_64) >> 3));
    }
    if ((uint32_t)((a1->f0x540_64 - a1->f0x538_64) >> 3) != 0) {
        v41 = 0;
        do {
            v42 = *(ptr_u *)(a1->f0x538_64 + ((uint64_t)v41 << 3));
            sub_14183ef00(v42, 1);
            v43 = (void *)v42->f0x28_64;
            local_148 = (uint32_t)VCALL(v43, 83)(v43) /* likely */ >> 2;
            v44 = VCALL(v42, 55)(v42) /* likely */;
            local_144 = v44;
            v45 = (uint32_t)(v44 * 3) << 2;
            v46 = local_148 << 4;
            v47 = v45 + 4;
            v48 = v46 + 4;
            v49 = (void *)sub_1417d2650(a1, (v47 < v48 ? v46 : v45) + 4);
            *(uint32_u *)v49 = v47;
            v50 = v49 + 4;
            VCALL(v42, 47)(v42, v50, 12) /* likely */;
            v51 = *(ptr_u *)&g_1425578c8;
            if (v51 == NULL) {
                __trap("bp");
            }
            v52 = (void *)VCALL(&v51->f0x20_64, 6)((void *)v51 + 32) /* likely */;
            VCALL(v52, 12)(v52, v49, v42, 0, "Vertex data", 8192) /* likely */;
            v53 = *(ptr_u *)&g_1425578c8;
            if (v53 == NULL) {
                __trap("bp");
            }
            v54 = (void *)VCALL(&v53->f0x20_64, 6)((void *)v53 + 32) /* likely */;
            VCALL(v54, 17)(v54, &local_144, v42, 0, "Vertex count", 0x4000) /* likely */;
            *(uint32_u *)v49 = v48;
            v55 = (void *)v42->f0x28_64;
            VCALL(v55, 81)(v55, v50) /* likely */;
            v56 = *(ptr_u *)&g_1425578c8;
            if (v56 == NULL) {
                __trap("bp");
            }
            v57 = (void *)VCALL(&v56->f0x20_64, 6)((void *)v56 + 32) /* likely */;
            VCALL(v57, 12)(v57, v49, v42, 0, "Tetrahedra data", 8192) /* likely */;
            v58 = *(ptr_u *)&g_1425578c8;
            if (v58 == NULL) {
                __trap("bp");
            }
            v59 = (void *)VCALL(&v58->f0x20_64, 6)((void *)v58 + 32) /* likely */;
            VCALL(v59, 17)(v59, &local_148, v42, 0, "Tetrahedron count", 0x4000) /* likely */;
            v60 = v41 + 1;
            v41 = v60;
        } while (v41 < (uint32_t)((a1->f0x540_64 - a1->f0x538_64) >> 3));
    }
    if ((uint32_t)((a1->f0x510_64 - a1->f0x508_64) >> 3) != 0) {
        v61 = 0;
        do {
            sub_1418326f0(*(uint64_u *)(a1->f0x508_64 + (v61 << 3)), 1);
            v62 = (uint32_t)v61 + 1;
            v61 = v62;
        } while (v62 < (uint32_t)((a1->f0x510_64 - a1->f0x508_64) >> 3));
    }
    v63 = (void *)a1->f0x628_64;
    v64 = (void *)VCALL(v63, 32)(v63) /* likely */;
    while (v64 != NULL) {
        v65 = (void *)VCALL(v64, 13)(v64) /* likely */;
        VCALL(v65, 3)(v65, 1, 0, 1) /* likely */;
        v64 = (void *)VCALL(v64, 33)(v64) /* likely */;
    }
    return;
}
