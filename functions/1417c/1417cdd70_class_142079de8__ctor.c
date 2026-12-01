/* class_142079de8::class_142079de8 @ 0x1417cdd70
 * name: class_142079de8::class_142079de8 (vtable); C name class_142079de8__ctor
 * 2885 bytes, 128 blocks, 720 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cddda sub_141814820
 *   0x1417cdde3 sub_1417d3480
 *   0x1417cde0e class_14207a490::vf118
 *   0x1417cde33 (indirect)
 *   0x1417cde51 (indirect)
 *   0x1417cde66 (indirect)
 *   0x1417cde76 (indirect)
 *   0x1417cde8a (indirect)
 *   0x1417cdea0 (indirect)
 *   0x1417cdeb6 (indirect)
 *   0x1417cdec6 (indirect)
 *   0x1417cdeda (indirect)
 *   0x1417cdeed sub_1418158a0
 *   0x1417cdf22 (indirect)
 *   0x1417cdf42 (indirect)
 *   0x1417cdf57 (indirect)
 *   0x1417cdf64 (indirect)
 *   0x1417cdf78 (indirect)
 *   0x1417cdfa3 (indirect)
 *   0x1417cdfd1 (indirect)
 *   0x1417cdfe3 (indirect)
 *   0x1417ce00e (indirect)
 *   0x1417ce04a class_14207a490::vf128
 *   0x1417ce08a class_14207a490::vf133
 *   0x1417ce0ca class_14207a490::vf137
 *   0x1417ce0fd class_14207a490::vf15
 *   0x1417ce13d class_14207a490::vf24
 *   0x1417ce17d class_14207a490::vf19
 *   0x1417ce1d2 (indirect)
 *   0x1417ce1ee (indirect)
 *   0x1417ce22a sub_141855260
 *   0x1417ce23d (indirect)
 *   0x1417ce257 (indirect)
 *   0x1417ce26d sub_14180be50
 *   0x1417ce27a SetEvent (import)
 *   0x1417ce287 sub_14180be60
 *   0x1417ce2a1 (indirect)
 *   0x1417ce2b7 sub_1417733d0
 *   0x1417ce2ca (indirect)
 *   0x1417ce2de sub_1417733d0
 *   0x1417ce2f1 (indirect)
 *   0x1417ce30d (indirect)
 *   0x1417ce317 (indirect)
 *   0x1417ce322 sub_1417d2250
 *   0x1417ce365 (indirect)
 *   0x1417ce393 sub_1417d68d0
 *   0x1417ce3b8 free (import)
 *   0x1417ce3df free (import)
 *   0x1417ce402 sub_1417d7100
 *   0x1417ce41e (indirect)
 *   0x1417ce44d (indirect)
 *   0x1417ce47c (indirect)
 *   0x1417ce4ab (indirect)
 *   0x1417ce4da (indirect)
 *   0x1417ce509 (indirect)
 *   0x1417ce538 (indirect)
 *   0x1417ce567 (indirect)
 *   0x1417ce596 (indirect)
 *   0x1417ce5b6 class_142080fc0::~class_142080fc0
 *   0x1417ce5c3 class_142080fc0::~class_142080fc0
 *   0x1417ce5d0 sub_1417c0040
 *   0x1417ce5dd sub_1417c0040
 *   0x1417ce5ea sub_1417c0040
 *   0x1417ce606 (indirect)
 *   0x1417ce635 (indirect)
 *   0x1417ce664 (indirect)
 *   0x1417ce693 (indirect)
 *   0x1417ce6c2 (indirect)
 *   0x1417ce6f1 (indirect)
 *   0x1417ce720 (indirect)
 *   0x1417ce74f (indirect)
 *   0x1417ce77e (indirect)
 *   0x1417ce7ad (indirect)
 *   0x1417ce7cd sub_14180a0f0
 *   0x1417ce7e9 (indirect)
 *   0x1417ce809 sub_1418147a0
 *   0x1417ce822 (indirect)
 *   0x1417ce850 (indirect)
 *   0x1417ce864 (indirect)
 *   0x1417ce878 class_142076bf0::~class_142076bf0
 *   0x1417ce893 __security_check_cookie
 * structure: 71 ifs, 0 switches, 16 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200e6f0 g_14200e6f0 stored
 *   0x142079de8 g_142079de8 addr|stored
 *   0x14207a490 g_14207a490 stored
 *   0x14207a9f8 g_14207a9f8 stored
 *   0x14207aa00 g_14207aa00 stored
 *   0x14207aa18 g_14207aa18 stored
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142079de8 [likely: installs]
 * interface:
 *   signature: void class_142079de8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142079de8; /* likely: a class, its layout is in types.h */

struct s_1417cdd70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cdd70_32) == 48, "");

struct s_1417cb9c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417cc0f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417cc580_1; /* likely: accessed elsewhere (types.h) */

struct s_1417c5470_1; /* likely: accessed elsewhere (types.h) */

struct s_1417c5d70_1; /* likely: accessed elsewhere (types.h) */

struct s_1417cdd70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cdd70_33) == 24, "");

struct s_141855260_0; /* likely: accessed elsewhere (types.h) */

struct s_1417cdd70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cdd70_34) == 8, "");

struct s_1417cdd70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cdd70_35) == 40, "");

struct s_1417cdd70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cdd70_36) == 40, "");

// 0x1417cdd70 class_142079de8__ctor (2885 bytes)
// likely: that there is no result (heuristic)
void class_142079de8__ctor(struct class_142079de8 *this)
{
    void *v1, *v2, *v3, *v4, *v5, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v25, *v26, *v28, *v29, *v30, *v35, *v36, *v37, *v38, *v39, *v41, *v42, *v44, *v45, *v47,
        *v48, *v50, *v51, *v53, *v54, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v66, *v67, *v68,
        *v70, *v71, *v72, *v75, *v76, *v77, *v78, *v79, *v80, *v82, *v83, *v84, *v88, *v90, *v91, *v92,
        *v93, *v96, *v98, *v100, *v101, *v103, *v104, *v106, *v108, *v109, *v111, *v112, *v114, *v115,
        *v117, *v118, *v120, *v122, *v123, *v125, *v126, *v128, *v130, *v132, *v133, *v135, *v137, *v139,
        *v141, *v143, *v145, *v146, *v148, *v150;
    uint32_t v6, v23, v43, v49, v55, v85, v89;
    uint64_t v7, v9, v13, v24, v27, v31, v32, v33, v65, v86, v87, v94, v95, v97, v99, v102, v105, v107,
        v110, v113, v116, v119, v121, v124, v127, v129, v131, v134, v136, v138, v140, v142, v144, v147;
    struct s_1417cdd70_32 *v34;
    int64_t v40, v46, v52;
    struct s_1417cdd70_33 *v64;
    struct s_141855260_0 *v69;
    struct s_1417cdd70_34 *v73, *v74;
    struct s_1417cdd70_35 *v81;
    struct s_1417cdd70_36 *v149;
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[256];

    local_140 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14207a490;
    v1 = (void *)this + 24;
    *(ptr_u *)v1 = (void *)&g_14207a9f8;
    *(ptr_u *)((void *)this + 48) = (void *)&g_14207aa00;
    v2 = (void *)this + 56;
    *(ptr_u *)v2 = (void *)&g_14207aa18;
    v3 = (void *)this + 168;
    sub_141814820(v3);
    sub_1417d3480(this);
    v4 = (void *)this + 2456;
    v5 = (void *)this + 2448;
    v6 = (uint32_t)((*(uint64_u *)v4 - *(uint64_u *)v5) >> 3);
    if (v6 != 0) {
        v7 = v6;
        do {
            class_14207a490__vf118((struct class_14207a490 *)this, *(uint64_u *)*(uint64_u *)v5);
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v8 = (void *)this + 1360;
    v9 = *(uint64_u *)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1425578d0;
        VCALL(v10, 5)(v10, v9) /* likely */;
        *(uint64_u *)v8 = 0;
        v9 = __clobbered_rdx;
    }
    v11 = (void *)this + 1576;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        v13 = VCALL(v12, 32)(v12) /* likely */;
        while (v13 != 0) {
            v14 = (void *)v13;
            v13 = VCALL(v14, 33)(v14) /* likely */;
            v15 = (void *)VCALL(v14, 13)(v14) /* likely */;
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1) /* likely */;
            }
        }
        v16 = *(ptr_u *)v11;
        v17 = (void *)VCALL(v16, 33)(v16) /* likely */;
        while (v17 != NULL) {
            v18 = (void *)VCALL(v17, 33)(v17) /* likely */;
            v19 = (void *)VCALL(v17, 13)(v17) /* likely */;
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1) /* likely */;
            }
            v17 = v18;
        }
        sub_1418158a0(v3);
        v9 = __clobbered_rdx;
    }
    v20 = (void *)this + 1144;
    v21 = (void *)this + 1136;
    v22 = *(ptr_u *)v21;
    v23 = (uint32_t)((*(uint64_u *)v20 - *(uint64_u *)v21) >> 3);
    if (v23 != 0) {
        v24 = v23;
        do {
            v25 = *(ptr_u *)v22;
            if (v25 != NULL) {
                VCALL(v25, 0)(v25, 1) /* likely */;
                v9 = __clobbered_rdx;
            }
            v22 = v22 + 8;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    v26 = *(ptr_u *)v11;
    if (v26 != NULL) {
        v27 = VCALL(v26, 37)(v26) /* likely */;
        while (v27 != 0) {
            v28 = (void *)v27;
            v27 = VCALL(v28, 3)(v28) /* likely */;
            v29 = (void *)VCALL(v28, 2)(v28) /* likely */;
            if (v29 != NULL) {
                VCALL(v29, 0)(v29, 1) /* likely */;
            }
        }
        v30 = *(ptr_u *)v11;
        v31 = VCALL(v30, 40)(v30, local_138, 32, local_148, 0) /* likely */;
        while ((uint32_t)v31 != 0) {
            v32 = (uint64_t)local_138;
            v33 = (uint32_t)v31;
            for (;;) {
                v34 = *(ptr_u *)v32;
                v35 = *(ptr_u *)v11;
                VCALL(v35, 41)(v35, v34->f0x28_64) /* likely */;
                VCALL(v34, 0)(v34, 1) /* likely */;
                v36 = (void *)this + 2004;
                *(uint32_u *)v36 = *(uint32_u *)v36 - 1;
                if (v33 != 1) {
                    v32 = v32 + 8;
                    v33 = v33 - 1;
                } else {
                    break;
                }
            }
            v37 = *(ptr_u *)v11;
            v31 = VCALL(v37, 40)(v37, local_138, (uint32_t)(v33 + 31), local_148) /* likely */;
        }
        v9 = __clobbered_rdx;
    }
    v38 = (void *)this + 1296;
    v39 = (void *)this + 1288;
    v40 = *(uint64_u *)v38 - *(uint64_u *)v39;
    v41 = *(ptr_u *)v39;
    if ((uint32_t)((uint64_t)v40 >> 3) != 0) {
        v42 = v41 + ((uint64_t)(uint32_t)((uint64_t)v40 >> 3) << 3);
        v43 = v40 >> 3;
        do {
            v42 = v42 - 8;
            class_14207a490__vf128((struct class_14207a490 *)this, *(uint64_u *)v42);
            v43 = v43 - 1;
        } while (v43 != 0);
        v9 = __clobbered_rdx;
    }
    v44 = (void *)this + 1320;
    v45 = (void *)this + 1312;
    v46 = *(uint64_u *)v44 - *(uint64_u *)v45;
    v47 = *(ptr_u *)v45;
    if ((uint32_t)((uint64_t)v46 >> 3) != 0) {
        v48 = v47 + ((uint64_t)(uint32_t)((uint64_t)v46 >> 3) << 3);
        v49 = v46 >> 3;
        do {
            v48 = v48 - 8;
            class_14207a490__vf133((struct class_14207a490 *)this, *(uint64_u *)v48);
            v49 = v49 - 1;
        } while (v49 != 0);
        v9 = __clobbered_rdx;
    }
    v50 = (void *)this + 1344;
    v51 = (void *)this + 1336;
    v52 = *(uint64_u *)v50 - *(uint64_u *)v51;
    v53 = *(ptr_u *)v51;
    if ((uint32_t)((uint64_t)v52 >> 3) != 0) {
        v54 = v53 + ((uint64_t)(uint32_t)((uint64_t)v52 >> 3) << 3);
        v55 = v52 >> 3;
        do {
            v54 = v54 - 8;
            class_14207a490__vf137((struct class_14207a490 *)this, *(uint64_u *)v54);
            v55 = v55 - 1;
        } while (v55 != 0);
        v9 = __clobbered_rdx;
    }
    v56 = (void *)this + 1384;
    v57 = (void *)this + 1376;
    if ((uint32_t)((*(uint64_u *)v56 - *(uint64_u *)v57) >> 3) != 0) {
        do {
            class_14207a490__vf15((struct class_14207a490 *)this, *(uint64_u *)*(uint64_u *)v57);
        } while ((uint32_t)((*(uint64_u *)v56 - *(uint64_u *)v57) >> 3) != 0);
        v9 = __clobbered_rdx;
    }
    v58 = (void *)this + 1456;
    v59 = (void *)this + 1448;
    if ((uint32_t)((*(uint64_u *)v58 - *(uint64_u *)v59) >> 3) != 0) {
        do {
            class_14207a490__vf24((struct class_14207a490 *)this, *(uint64_u *)*(uint64_u *)v59);
        } while ((uint32_t)((*(uint64_u *)v58 - *(uint64_u *)v59) >> 3) != 0);
        v9 = __clobbered_rdx;
    }
    v60 = (void *)this + 1432;
    v61 = (void *)this + 1424;
    if ((uint32_t)((*(uint64_u *)v60 - *(uint64_u *)v61) >> 3) != 0) {
        do {
            class_14207a490__vf19((struct class_14207a490 *)this, *(uint64_u *)*(uint64_u *)v61);
        } while ((uint32_t)((*(uint64_u *)v60 - *(uint64_u *)v61) >> 3) != 0);
        v9 = __clobbered_rdx;
    }
    v62 = (void *)this + 1552;
    v63 = (void *)this + 1544;
    while ((uint32_t)((*(uint64_u *)v62 - *(uint64_u *)v63) >> 3) != 0) {
        v64 = *(ptr_u *)(*(uint64_u *)v62 - 8);
        if (v64 == NULL) goto continue_b54;
        v65 = v64->f0x0_64;
        if (v65 != 0) {
            v66 = *(ptr_u *)&g_1425578d0;
            VCALL(v66, 5)(v66, v65) /* likely */;
        }
        v64->f0x0_64 = 0;
        v64->f0x8_64 = 0;
        v64->f0x10_64 = 0;
        v67 = *(ptr_u *)&g_1425578d0;
        VCALL(v67, 5)(v67, v64) /* likely */;
        *(uint64_u *)(*(uint64_u *)v62 - 8) = 0;
        v9 = __clobbered_rdx;
    continue_b54:
        *(uint64_u *)v62 = *(uint64_u *)v62 - 8;
    }
    v68 = (void *)this + 1568;
    v69 = *(ptr_u *)v68;
    if (v69 != NULL) {
        sub_141855260(v69);
        v70 = *(ptr_u *)&g_1425578d0;
        VCALL(v70, 5)(v70, v69) /* likely */;
        *(uint64_u *)v68 = 0;
        v9 = __clobbered_rdx;
    }
    v71 = *(ptr_u *)v11;
    if (v71 != NULL) {
        VCALL(v71, 0)(v71) /* likely */;
        v9 = __clobbered_rdx;
    }
    *(uint64_u *)v11 = 0;
    v72 = (void *)this + 1632;
    v73 = *(ptr_u *)v72;
    if (v73 != NULL) {
        sub_14180be50(v73);
        SetEvent((void *)this + 1616) /* likely */;
        sub_14180be60(*(uint64_u *)v72);
        v74 = *(ptr_u *)v72;
        if (v74 == NULL) {
            v9 = __clobbered_rdx;
        } else {
            VCALL(v74, 0)(v74, 1) /* likely */;
            *(uint64_u *)v72 = 0;
            v9 = __clobbered_rdx;
        }
    }
    v75 = (void *)this + 32;
    v76 = *(ptr_u *)v75;
    if (v76 != NULL) {
        sub_1417733d0(v76, v9, __noarg, __noarg) /* likely */;
        v77 = *(ptr_u *)&g_1425578d0;
        VCALL(v77, 5)(v77, v76) /* likely */;
        *(uint64_u *)v75 = 0;
        v9 = __clobbered_rdx;
    }
    v78 = (void *)this + 40;
    v79 = *(ptr_u *)v78;
    if (v79 != NULL) {
        sub_1417733d0(v79, v9, __noarg, __noarg) /* likely */;
        v80 = *(ptr_u *)&g_1425578d0;
        VCALL(v80, 5)(v80, v79) /* likely */;
        *(uint64_u *)v78 = 0;
    }
    v81 = *(ptr_u *)&g_1425578c8;
    if (v81 == NULL) {
        __trap("bp");
    }
    v82 = (void *)VCALL(&v81->f0x20_64, 6)((void *)v81 + 32) /* likely */;
    if ((uint8_t)VCALL(v82, 3)(v82) /* likely */ != 0) {
        sub_1417d2250(this);
    }
    v83 = (void *)this + 2376;
    v84 = (void *)this + 2368;
    if ((uint32_t)((*(uint64_u *)v83 - *(uint64_u *)v84) >> 3) != 0) {
        v85 = 0;
        do {
            v86 = (uint64_t)v85 << 3;
            v87 = *(uint64_u *)(v86 + *(uint64_u *)v84);
            if (v87 != 0) {
                v88 = *(ptr_u *)&g_1425578d0;
                VCALL(v88, 5)(v88, v87) /* likely */;
                *(uint64_u *)(v86 + *(uint64_u *)v84) = 0;
            }
            v89 = v85 + 1;
            v85 = v89;
        } while (v85 < (uint32_t)((*(uint64_u *)v83 - *(uint64_u *)v84) >> 3));
    }
    sub_1417d68d0((void *)this + 2656);
    v90 = (void *)this + 2640;
    v91 = *(ptr_u *)v90;
    v92 = (void *)this + 2632;
    v93 = *(ptr_u *)v92;
    while (v93 != v91) {
        v94 = *(uint64_u *)v93;
        if (v94 != 0) {
            free(v94) /* likely */;
        }
        *(uint64_u *)v93 = 0;
        *(uint64_u *)(v93 + 8) = 0;
        *(uint64_u *)(v93 + 16) = 0;
        v93 = v93 + 24;
    }
    v95 = *(uint64_u *)v92;
    if (v95 != 0) {
        free(v95) /* likely */;
    }
    *(uint64_u *)v92 = 0;
    *(uint64_u *)v90 = 0;
    *(uint64_u *)((void *)this + 2648) = 0;
    sub_1417d7100((void *)this + 2496);
    v96 = (void *)this + 2472;
    v97 = *(uint64_u *)v96;
    if (v97 != 0) {
        v98 = *(ptr_u *)&g_1425578d0;
        VCALL(v98, 5)(v98, v97) /* likely */;
    }
    *(uint64_u *)v96 = 0;
    *(uint64_u *)((void *)this + 2480) = 0;
    *(uint64_u *)((void *)this + 2488) = 0;
    v99 = *(uint64_u *)v5;
    if (v99 != 0) {
        v100 = *(ptr_u *)&g_1425578d0;
        VCALL(v100, 5)(v100, v99) /* likely */;
    }
    *(uint64_u *)v5 = 0;
    *(uint64_u *)v4 = 0;
    *(uint64_u *)((void *)this + 2464) = 0;
    v101 = (void *)this + 2424;
    v102 = *(uint64_u *)v101;
    if (v102 != 0) {
        v103 = *(ptr_u *)&g_1425578d0;
        VCALL(v103, 5)(v103, v102) /* likely */;
    }
    *(uint64_u *)v101 = 0;
    *(uint64_u *)((void *)this + 2432) = 0;
    *(uint64_u *)((void *)this + 2440) = 0;
    v104 = (void *)this + 2400;
    v105 = *(uint64_u *)v104;
    if (v105 != 0) {
        v106 = *(ptr_u *)&g_1425578d0;
        VCALL(v106, 5)(v106, v105) /* likely */;
    }
    *(uint64_u *)v104 = 0;
    *(uint64_u *)((void *)this + 2408) = 0;
    *(uint64_u *)((void *)this + 2416) = 0;
    v107 = *(uint64_u *)v84;
    if (v107 != 0) {
        v108 = *(ptr_u *)&g_1425578d0;
        VCALL(v108, 5)(v108, v107) /* likely */;
    }
    *(uint64_u *)v84 = 0;
    *(uint64_u *)v83 = 0;
    *(uint64_u *)((void *)this + 2384) = 0;
    v109 = (void *)this + 2032;
    v110 = *(uint64_u *)v109;
    if (v110 != 0) {
        v111 = *(ptr_u *)&g_1425578d0;
        VCALL(v111, 5)(v111, v110) /* likely */;
    }
    *(uint64_u *)v109 = 0;
    *(uint64_u *)((void *)this + 2040) = 0;
    *(uint64_u *)((void *)this + 2048) = 0;
    v112 = (void *)this + 1976;
    v113 = *(uint64_u *)v112;
    if (v113 != 0) {
        v114 = *(ptr_u *)&g_1425578d0;
        VCALL(v114, 5)(v114, v113) /* likely */;
    }
    *(uint64_u *)v112 = 0;
    *(uint64_u *)((void *)this + 1984) = 0;
    *(uint64_u *)((void *)this + 1992) = 0;
    v115 = (void *)this + 1952;
    v116 = *(uint64_u *)v115;
    if (v116 != 0) {
        v117 = *(ptr_u *)&g_1425578d0;
        VCALL(v117, 5)(v117, v116) /* likely */;
    }
    *(uint64_u *)v115 = 0;
    *(uint64_u *)((void *)this + 1960) = 0;
    *(uint64_u *)((void *)this + 1968) = 0;
    v118 = (void *)this + 1928;
    v119 = *(uint64_u *)v118;
    if (v119 != 0) {
        v120 = *(ptr_u *)&g_1425578d0;
        VCALL(v120, 5)(v120, v119) /* likely */;
        v119 = __clobbered_rdx;
    }
    *(uint64_u *)v118 = 0;
    *(uint64_u *)((void *)this + 1936) = 0;
    *(uint64_u *)((void *)this + 1944) = 0;
    class_142080fc0__dtor((struct class_142080fc0 *)((uint64_t)this + 1784), v119, __noarg, __noarg) /* likely */;
    class_142080fc0__dtor((struct class_142080fc0 *)((uint64_t)this + 1640), __noarg, __noarg, __noarg) /* likely */;
    sub_1417c0040((void *)this + 1616);
    sub_1417c0040((void *)this + 1600);
    sub_1417c0040((void *)this + 1584);
    v121 = *(uint64_u *)v63;
    if (v121 != 0) {
        v122 = *(ptr_u *)&g_1425578d0;
        VCALL(v122, 5)(v122, v121) /* likely */;
    }
    *(uint64_u *)v63 = 0;
    *(uint64_u *)v62 = 0;
    *(uint64_u *)((void *)this + 1560) = 0;
    v123 = (void *)this + 1520;
    v124 = *(uint64_u *)v123;
    if (v124 != 0) {
        v125 = *(ptr_u *)&g_1425578d0;
        VCALL(v125, 5)(v125, v124) /* likely */;
    }
    *(uint64_u *)v123 = 0;
    *(uint64_u *)((void *)this + 1528) = 0;
    *(uint64_u *)((void *)this + 1536) = 0;
    v126 = (void *)this + 1488;
    v127 = *(uint64_u *)v126;
    if (v127 != 0) {
        v128 = *(ptr_u *)&g_1425578d0;
        VCALL(v128, 5)(v128, v127) /* likely */;
    }
    *(uint64_u *)v126 = 0;
    *(uint64_u *)((void *)this + 1496) = 0;
    *(uint64_u *)((void *)this + 1504) = 0;
    v129 = *(uint64_u *)v59;
    if (v129 != 0) {
        v130 = *(ptr_u *)&g_1425578d0;
        VCALL(v130, 5)(v130, v129) /* likely */;
    }
    *(uint64_u *)v59 = 0;
    *(uint64_u *)v58 = 0;
    *(uint64_u *)((void *)this + 1464) = 0;
    v131 = *(uint64_u *)v61;
    if (v131 != 0) {
        v132 = *(ptr_u *)&g_1425578d0;
        VCALL(v132, 5)(v132, v131) /* likely */;
    }
    *(uint64_u *)v61 = 0;
    *(uint64_u *)v60 = 0;
    *(uint64_u *)((void *)this + 1440) = 0;
    v133 = (void *)this + 1400;
    v134 = *(uint64_u *)v133;
    if (v134 != 0) {
        v135 = *(ptr_u *)&g_1425578d0;
        VCALL(v135, 5)(v135, v134) /* likely */;
    }
    *(uint64_u *)v133 = 0;
    *(uint64_u *)((void *)this + 1408) = 0;
    *(uint64_u *)((void *)this + 1416) = 0;
    v136 = *(uint64_u *)v57;
    if (v136 != 0) {
        v137 = *(ptr_u *)&g_1425578d0;
        VCALL(v137, 5)(v137, v136) /* likely */;
    }
    *(uint64_u *)v57 = 0;
    *(uint64_u *)v56 = 0;
    *(uint64_u *)((void *)this + 1392) = 0;
    v138 = *(uint64_u *)v51;
    if (v138 != 0) {
        v139 = *(ptr_u *)&g_1425578d0;
        VCALL(v139, 5)(v139, v138) /* likely */;
    }
    *(uint64_u *)v51 = 0;
    *(uint64_u *)v50 = 0;
    *(uint64_u *)((void *)this + 1352) = 0;
    v140 = *(uint64_u *)v45;
    if (v140 != 0) {
        v141 = *(ptr_u *)&g_1425578d0;
        VCALL(v141, 5)(v141, v140) /* likely */;
    }
    *(uint64_u *)v45 = 0;
    *(uint64_u *)v44 = 0;
    *(uint64_u *)((void *)this + 1328) = 0;
    v142 = *(uint64_u *)v39;
    if (v142 != 0) {
        v143 = *(ptr_u *)&g_1425578d0;
        VCALL(v143, 5)(v143, v142) /* likely */;
    }
    *(uint64_u *)v39 = 0;
    *(uint64_u *)v38 = 0;
    *(uint64_u *)((void *)this + 1304) = 0;
    sub_14180a0f0((void *)this + 1176, __noarg, __noarg, __noarg) /* likely */;
    v144 = *(uint64_u *)v21;
    if (v144 != 0) {
        v145 = *(ptr_u *)&g_1425578d0;
        VCALL(v145, 5)(v145, v144) /* likely */;
    }
    *(uint64_u *)v21 = 0;
    *(uint64_u *)v20 = 0;
    *(uint64_u *)((void *)this + 1152) = 0;
    sub_1418147a0(v3);
    v146 = (void *)this + 112;
    v147 = *(uint64_u *)v146;
    if (v147 != 0) {
        v148 = *(ptr_u *)&g_1425578d0;
        VCALL(v148, 5)(v148, v147) /* likely */;
    }
    *(uint64_u *)v146 = 0;
    *(uint64_u *)((void *)this + 120) = 0;
    *(uint64_u *)((void *)this + 128) = 0;
    if (*(uint64_u *)((void *)this + 104) != 0) {
        v149 = *(ptr_u *)&g_1425578c8;
        if (v149 == NULL) {
            __trap("bp");
        }
        v150 = (void *)VCALL(&v149->f0x20_64, 6)((void *)v149 + 32) /* likely */;
        VCALL(v150, 6)(v150, (void *)this + 80, 4) /* likely */;
    }
    *(ptr_u *)v2 = (void *)&g_14200e6f0;
    class_142076bf0__dtor((struct class_142076bf0 *)v1);
    this->vt = (void *)&g_142079de8;
    return;
}
