/* sub_140596e20 @ 0x140596e20
 * 3602 bytes, 102 blocks, 773 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6b20, unwind sub_1419c6b40, unwind sub_1419c6b50
 * calls:
 *   0x140596ec8 sub_140a9ef80
 *   0x140596ed9 sub_140a8fd90
 *   0x140596eec sub_140a9ef80
 *   0x140596efd sub_140a8fd90
 *   0x140596f22 sub_140a8fd90
 *   0x140596f61 (indirect)
 *   0x140596f7a sub_140a8fd30
 *   0x140596f96 (indirect)
 *   0x140597026 (indirect)
 *   0x140597039 (indirect)
 *   0x140597050 (indirect)
 *   0x140597097 sub_140550340
 *   0x1405970a4 atexit
 *   0x1405970c8 (indirect)
 *   0x14059710f sub_140550340
 *   0x14059711c atexit
 *   0x140597140 (indirect)
 *   0x140597187 sub_140550340
 *   0x140597194 atexit
 *   0x1405971b8 (indirect)
 *   0x1405971ff sub_140550340
 *   0x14059720c atexit
 *   0x140597230 (indirect)
 *   0x14059723c sub_140498d70
 *   0x1405972af sub_140498d70
 *   0x140597345 sub_14057d9c0
 *   0x140597353 sub_1405778a0
 *   0x1405973a9 (indirect)
 *   0x1405973b8 sub_1405778a0
 *   0x14059740e (indirect)
 *   0x140597429 sub_140a9d7d0
 *   0x14059749e sub_140a74970
 *   0x14059756b InitializeCriticalSection (import)
 *   0x14059757d SetCriticalSectionSpinCount (import)
 *   0x14059764a (indirect)
 *   0x140597669 sub_14058d780
 *   0x140597673 class_141c09600::~class_141c09600
 *   0x1405976c1 sub_140a8fd30
 *   0x1405976e1 (indirect)
 *   0x140597704 (indirect)
 *   0x1405977a5 (indirect)
 *   0x1405977b8 (indirect)
 *   0x1405977cf (indirect)
 *   0x140597816 sub_140550340
 *   0x140597823 atexit
 *   0x140597847 (indirect)
 *   0x14059788e sub_140550340
 *   0x14059789b atexit
 *   0x1405978bf (indirect)
 *   0x140597906 sub_140550340
 *   0x140597913 atexit
 *   0x140597937 (indirect)
 *   0x140597977 sub_140550340
 *   0x140597984 atexit
 *   0x1405979a8 (indirect)
 *   0x1405979b4 sub_140498d70
 *   0x140597a35 sub_140498d70
 *   0x140597abf sub_14057d9c0
 *   0x140597acd sub_1405778a0
 *   0x140597b23 (indirect)
 *   0x140597b2f sub_140599040
 *   0x140597ba4 sub_140a74970
 *   0x140597bde sub_140a9edc0
 *   0x140597bed __security_check_cookie
 * structure: 56 ifs, 0 switches, 16 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x141b87290 g_141b87290 stored
 *   0x141b94440 g_141b94440 stored
 *   0x141b945d0 g_141b945d0 stored
 *   0x141bf2278 g_141bf2278 arg|stored
 *   0x141c09600 g_141c09600 stored
 *   0x141c09d40 g_141c09d40 stored
 *   0x1422c20a8 g_1422c20a8 read 4
 *   0x1422c20ac g_1422c20ac read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c4278 g_1422c4278 read 4
 *   0x1422c81f0 g_1422c81f0 addr
 *   0x1422c82f0 g_1422c82f0 addr
 *   0x1422c84f0 g_1422c84f0 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   (33 more)
 * interface:
 *   signature: void sub_140596e20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140596e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[136];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[24];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_0) == 332, "");

struct s_140596e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_32) == 216, "");

struct s_140596e20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_33) == 76, "");

struct s_140596e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_34) == 286, "");

struct s_140596e20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_35) == 76, "");

struct s_140596e20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_36) == 286, "");

struct s_140596e20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140596e20_38 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_37) == 164, "");

struct s_140596e20_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_38) == 145, "");

struct s_140596e20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_39) == 216, "");

struct s_140596e20_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_40) == 76, "");

struct s_140596e20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_41) == 286, "");

struct s_140596e20_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596e20_42) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

// 0x140596e20 sub_140596e20 (3602 bytes)
// likely: that there is no result (heuristic)
void sub_140596e20(struct s_140596e20_0 *a1)
{
    int32_t v1, v13, v34, v39, v43, v48, v61, v64, v66, v69, v71, v72, v77, v98, v103, v107, v112, v122;
    uint32_t v2, v4, v6, v16, v18, v21, v25, v27, v29, v31, v37, v40, v46, v49, v52, v55, v57, v58, v80,
        v82, v85, v89, v91, v93, v95, v101, v104, v110, v113, v116, v118, v119;
    void *v3, *v9, *v11, *v14, *v15, *v17, *v19, *v20, *v22, *v23, *v24, *v26, *v28, *v30, *v32, *v35,
        *v38, *v44, *v47, *v53, *v56, *v62, *v67, *v74, *v75, *v78, *v79, *v81, *v83, *v84, *v86, *v87,
        *v88, *v90, *v92, *v94, *v96, *v99, *v102, *v108, *v111, *v117;
    uint64_t v5, v7, v8, v10, v12, v36, v45, v63, v68, v73, v76, v100, v109;
    struct s_140596e20_33 *v33;
    struct s_140596e20_34 *v41;
    struct s_140596e20_35 *v42;
    struct s_140596e20_36 *v50;
    uint16_t v51, v54, v115;
    uint128_t v59, v60, v120, v121;
    struct s_140596e20_37 *v65;
    struct s_140596e20_38 *v70;
    struct s_140596e20_40 *v97;
    struct s_140596e20_41 *v105;
    struct s_140596e20_42 *v106;
    struct s_14057d9c0_3 *v114;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint128_t local_2c8;
    uint32_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint32_t local_220;
    uint32_t local_21c;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[40];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;

    local_2d8 = (uint64_t)a1;
    if (a1->f0x148_32 != 0) {
        return;
    }
    v1 = a1->f0xa0_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)(a1->f0x98_64 + 1380);
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(uint32_u *)v3 != 0 ? 1 : v4;
            v3 = v3 + 5248;
            v4 = v6;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v6 != 0 && *(uint32_u *)&g_1422c4278 != 0) {
            sub_140a9ef80(&g_142505eb0, 1);
            v7 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 54);
            goto L_b8;
        }
        v2 = v6;
    }
    sub_140a9ef80(&g_142505eb0, 0);
    v7 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 54);
    if (v2 == 0) {
        return;
    }
L_b8:
    if (v7 == 0) {
        return;
    }
    v8 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 55);
    local_2c8 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_2b8 = 0xffffffff;
    local_2b0 = v8;
    v9 = *(ptr_u *)&g_1424f43b0;
    VCALL(v9, 63)(v9, *(uint64_u *)(*(uint64_u *)&g_142506988 + 208), 0, &local_2c8) /* likely */;
    local_2d0 = 0;
    v10 = sub_140a8fd30(&g_142505eb0, 55);
    v11 = *(ptr_u *)&g_1424f43b0;
    VCALL(v11, 153)(v11, *(uint64_u *)v10, 0) /* likely */;
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = (void *)(a1->f0x98_64 + v12);
            if (*(uint32_u *)(v14 + 1380) == 0) goto continue_b55;
            v15 = v14 + 132;
            v16 = *(uint32_u *)v15;
            v17 = v14 + 128;
            v18 = *(uint32_u *)v17;
            v19 = v14 + 140;
            v20 = v14 + 136;
            v21 = *(uint32_u *)v20 + v18;
            v22 = *(ptr_u *)&g_1424f43b0;
            VCALL(v22, 93)(v22, v18, v16, v21, v21, *(uint32_u *)v19 + v16, 0x3f800000) /* likely */;
            v23 = *(ptr_u *)&g_1424f43b0;
            VCALL(v23, 144)(v23, v14) /* likely */;
            v24 = *(ptr_u *)&g_1424f43b0;
            VCALL(v24, 119)(v24, v14 + 4640) /* likely */;
            v25 = *(uint32_u *)&g_1424f4398;
            if (((uint8_t)v25 & 1) == 0) {
                *(uint32_u *)&g_1424f4398 = v25 | 1;
                *(uint128_u *)&g_1424f4378 = 0;
                *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
                *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
                *(uint64_u *)&g_1424f4390 = 0;
                sub_140550340(&g_1424f4368);
                atexit(sub_141a055d0);
            }
            if ((*(uint8_t *)&g_1424f4388 & 1) == 0) {
                for (;;) {
                }
            }
            v26 = *(ptr_u *)&g_1424f43b0;
            VCALL(v26, 149)(v26, *(uint64_u *)&g_1424f4390) /* likely */;
            v27 = *(uint32_u *)&g_1424f3858;
            if (((uint8_t)v27 & 1) == 0) {
                *(uint32_u *)&g_1424f3858 = v27 | 1;
                *(uint128_u *)&g_1424f3838 = 0;
                *(uint32_u *)&g_1424f3848 = *(uint32_u *)&g_1424f3848 & 0xfffffffe;
                *(ptr_u *)&g_1424f3828 = (void *)&g_141b87290;
                *(uint64_u *)&g_1424f3850 = 0;
                sub_140550340(&g_1424f3828);
                atexit(sub_141a03de0);
            }
            if ((*(uint8_t *)&g_1424f3848 & 1) == 0) {
                for (;;) {
                }
            }
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 91)(v28, *(uint64_u *)&g_1424f3850) /* likely */;
            v29 = *(uint32_u *)&g_1424f4240;
            if (((uint8_t)v29 & 1) == 0) {
                *(uint32_u *)&g_1424f4240 = v29 | 1;
                *(uint128_u *)&g_1424f4220 = 0;
                *(uint32_u *)&g_1424f4230 = *(uint32_u *)&g_1424f4230 & 0xfffffffe;
                *(ptr_u *)&g_1424f4210 = (void *)&g_141b94440;
                *(uint64_u *)&g_1424f4238 = 0;
                sub_140550340(&g_1424f4210);
                atexit(sub_141a056c0);
            }
            if ((*(uint8_t *)&g_1424f4230 & 1) == 0) {
                for (;;) {
                }
            }
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 150)(v30, *(uint64_u *)&g_1424f4238) /* likely */;
            v31 = *(uint32_u *)&g_1424f7c00;
            if (((uint8_t)v31 & 1) == 0) {
                *(uint32_u *)&g_1424f7c00 = v31 | 1;
                *(uint128_u *)&g_1424f7be0 = 0;
                *(uint32_u *)&g_1424f7bf0 = *(uint32_u *)&g_1424f7bf0 & 0xfffffffe;
                *(ptr_u *)&g_1424f7bd0 = (void *)&g_141c09d40;
                *(uint64_u *)&g_1424f7bf8 = 0;
                sub_140550340(&g_1424f7bd0);
                atexit(sub_141a0bc90);
            }
            if ((*(uint8_t *)&g_1424f7bf0 & 1) == 0) {
                for (;;) {
                }
            }
            v32 = *(ptr_u *)&g_1424f43b0;
            VCALL(v32, 151)(v32, *(uint64_u *)&g_1424f7bf8) /* likely */;
            v33 = (struct s_140596e20_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v34 = v33->f0x48_32;
            if (v34 == 0) {
                v35 = NULL;
            } else {
                v36 = v33->f0x40_64;
                v37 = *(uint32_u *)(((v36 == 0 ? (uint64_t)v33 + 56 : 0) | v36) + (((uint64_t)((int64_t)v34 - 1) & 0x422c81f0) << 2));
                if (v37 == -1) {
                    v35 = NULL;
                } else {
                    v38 = (void *)v33->f0x0_64;
                    v39 = v37;
                    for (;;) {
                        v35 = v38 + (int64_t)v39 * 24;
                        if (*(uint64_u *)v35 == (uint64_t)&g_1422c81f0) break;
                        v40 = *(uint32_u *)(v35 + 16);
                        if (v40 == -1) {
                            v35 = NULL;
                            break;
                        }
                        v39 = v40;
                    }
                }
            }
            v41 = *(ptr_u *)(v35 == NULL ? 0 : (uint64_t)v35 + 8);
            v42 = (struct s_140596e20_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v43 = v42->f0x48_32;
            if (v43 == 0) {
                v44 = NULL;
            } else {
                v45 = v42->f0x40_64;
                v46 = *(uint32_u *)(((v45 == 0 ? (uint64_t)v42 + 56 : 0) | v45) + (((uint64_t)((int64_t)v43 - 1) & 0x422c82f0) << 2));
                if (v46 == -1) {
                    v44 = NULL;
                } else {
                    v47 = (void *)v42->f0x0_64;
                    v48 = v46;
                    for (;;) {
                        v44 = v47 + (int64_t)v48 * 24;
                        if (*(uint64_u *)v44 == (uint64_t)&g_1422c82f0) break;
                        v49 = *(uint32_u *)(v44 + 16);
                        if (v49 == -1) {
                            v44 = NULL;
                            break;
                        }
                        v48 = v49;
                    }
                }
            }
            v50 = *(ptr_u *)(v44 == NULL ? 0 : (uint64_t)v44 + 8);
            sub_14057d9c0(&g_1424f7ac0, *(uint64_u *)&g_1422f6950, v41, v50, 32, 0, 0);
            if ((v41->f0x20_8 & 1) == 0) {
                sub_1405778a0(v41);
            }
            v51 = v41->f0x11c_16;
            v52 = v51 > 15 ? 16 : (uint32_t)v51;
            if (v52 != 0) {
                v53 = *(ptr_u *)&g_1424f43b0;
                VCALL(v53, 131)(v53, v41->f0x58_64, v41->f0x118_16, v41->f0x11a_16, v52, v14 + 1328, 0xffffffff) /* likely */;
            }
            if ((v50->f0x20_8 & 1) == 0) {
                sub_1405778a0(v50);
            }
            v54 = v50->f0x11c_16;
            v55 = v54 > 3 ? 4 : (uint32_t)v54;
            if (v55 != 0) {
                v56 = *(ptr_u *)&g_1424f43b0;
                VCALL(v56, 134)(v56, v50->f0x60_64, v50->f0x118_16, v50->f0x11a_16, v55, v14 + 692, 0xffffffff) /* likely */;
            }
            sub_140a9d7d0((void *)v50 + 286, v14, v50, 0, 0);
            v57 = *(uint32_u *)v19;
            v58 = *(uint32_u *)v20;
            v59 = v_sitof32x4((uint128_t)v57);
            v60 = v_sitof32x4((uint128_t)v58);
            sub_140a74970(0.0f, 0.0f, v60, v59, (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v17), (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v15), (uint32_t)v60, (uint32_t)v59, v58, v57, *(uint32_u *)&g_142505fec, *(uint32_u *)&g_142505ff0, 0);
            local_2a0 = (uint64_t)v14;
            local_2a8 = (uint64_t)&g_141c09600;
            local_298 = (uint64_t)v14;
            local_290 = 1;
            local_280 = 0xffffffff;
            local_278 = 0;
            local_270 = 0;
            local_268 = 0;
            local_260 = 0;
            local_258 = 0;
            local_250 = 0;
            local_248 = 0;
            local_240 = 0;
            local_238 = 0;
            local_230 = 0;
            local_228 = 0;
            local_220 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20ac >> 2);
            v61 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20a8 / 48) - 0xffff;
            local_21c = ((v61 >> 31) & v61) + 65535;
            local_1b8 = 0;
            local_1b0 = 0;
            local_e8 = 0;
            local_d8 = 0;
            local_c8 = 0;
            local_c0 = 0;
            local_b8 = (uint64_t)&g_141a68380;
            InitializeCriticalSection(local_b0, (uint32_t)v61) /* likely */;
            SetCriticalSectionSpinCount(local_b0, 4000) /* likely */;
            local_88 = 0;
            local_80 = 0;
            local_78 = (local_78 & 0xffffffe1) | 1;
            v62 = v14 + 1752;
            if (*(int32_u *)v62 >= 1) {
                v63 = 0;
                v64 = 0;
                do {
                    v65 = *(ptr_u *)(v63 + *(uint64_u *)(v14 + 1744));
                    v66 = v65->f0x30_32;
                    v67 = *(ptr_u *)(v14 + 1536);
                    v68 = *(uint64_u *)(v14 + 1520);
                    if (v66 > -1) {
                        v69 = v66;
                    } else {
                        v69 = v66 + 31;
                    }
                    if (!((*(uint32_u *)(((v68 == 0 ? (uint64_t)v14 + 1504 : 0) | v68) + ((int64_t)(v69 >> 5) << 2)) >> ((uint32_t)v66 & 0x1f)) & 1)) goto continue_b52;
                    if ((*(uint8_t *)(v65->f0x8_64 + 144) & 0x20) != 0 && (*(uint32_u *)(v67 + ((int64_t)v66 << 2)) & 0x480) == 1152) {
                        local_288 = (uint64_t)v65;
                        local_280 = v65->f0xa0_32;
                        v70 = (struct s_140596e20_38 *)v65->f0x8_64;
                        VCALL(v70, 4)(v70, &local_2a8, v14, 1, 0) /* likely */;
                    }
                continue_b52:
                    v71 = v64 + 1;
                    v63 = v63 + 8;
                    v64 = v71;
                } while (v64 < *(int32_u *)v62);
                a1 = (struct s_140596e20_0 *)local_2d8;
            }
            sub_14058d780(v14);
            class_141c09600__dtor((struct class_141c09600 *)&local_2a8);
        continue_b55:
            v72 = v13 + 1;
            v12 = v12 + 5248;
            v13 = v72;
        } while (v13 < (int32_t)a1->f0xa0_32);
    }
    local_2c8 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_2b8 = 0xffffffff;
    local_2b0 = 0;
    v73 = sub_140a8fd30(&g_142505eb0, 55);
    v74 = *(ptr_u *)&g_1424f43b0;
    VCALL(v74, 63)(v74, *(uint64_u *)v73, 0, &local_2c8) /* likely */;
    local_2d0 = 0;
    v75 = *(ptr_u *)&g_1424f43b0;
    VCALL(v75, 153)(v75, *(uint64_u *)(*(uint64_u *)&g_142506988 + 208), 0) /* likely */;
    if (*(uint32_u *)&g_1425069c8 + 1 != a1->f0x12c_32) {
        sub_140a9edc0(&g_142505eb0, a1->f0x12c_32);
        return;
    }
    if ((int32_t)a1->f0xa0_32 < 1) {
        sub_140a9edc0(&g_142505eb0, a1->f0x12c_32);
        return;
    }
    v76 = 0;
    v77 = 0;
    do {
        v78 = (void *)(a1->f0x98_64 + v76);
        if ((*(uint8_t *)(v78 + 4840) & 8) != 0 || *(uint32_u *)(v78 + 1380) == 0) goto continue_b91;
        v79 = v78 + 132;
        v80 = *(uint32_u *)v79;
        v81 = v78 + 128;
        v82 = *(uint32_u *)v81;
        v83 = v78 + 140;
        v84 = v78 + 136;
        v85 = *(uint32_u *)v84 + v82;
        v86 = *(ptr_u *)&g_1424f43b0;
        VCALL(v86, 93)(v86, v82, v80, v85, v85, *(uint32_u *)v83 + v80, 0x3f800000) /* likely */;
        v87 = *(ptr_u *)&g_1424f43b0;
        VCALL(v87, 144)(v87, v78) /* likely */;
        v88 = *(ptr_u *)&g_1424f43b0;
        VCALL(v88, 119)(v88, v78 + 4640) /* likely */;
        v89 = *(uint32_u *)&g_1424f4398;
        if (((uint8_t)v89 & 1) == 0) {
            *(uint32_u *)&g_1424f4398 = v89 | 1;
            *(uint128_u *)&g_1424f4378 = 0;
            *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
            *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
            *(uint64_u *)&g_1424f4390 = 0;
            sub_140550340(&g_1424f4368);
            atexit(sub_141a055d0);
        }
        if ((*(uint8_t *)&g_1424f4388 & 1) == 0) {
            for (;;) {
            }
        }
        v90 = *(ptr_u *)&g_1424f43b0;
        VCALL(v90, 149)(v90, *(uint64_u *)&g_1424f4390) /* likely */;
        v91 = *(uint32_u *)&g_1424f3858;
        if (((uint8_t)v91 & 1) == 0) {
            *(uint32_u *)&g_1424f3858 = v91 | 1;
            *(uint128_u *)&g_1424f3838 = 0;
            *(uint32_u *)&g_1424f3848 = *(uint32_u *)&g_1424f3848 & 0xfffffffe;
            *(ptr_u *)&g_1424f3828 = (void *)&g_141b87290;
            *(uint64_u *)&g_1424f3850 = 0;
            sub_140550340(&g_1424f3828);
            atexit(sub_141a03de0);
        }
        if ((*(uint8_t *)&g_1424f3848 & 1) == 0) {
            for (;;) {
            }
        }
        v92 = *(ptr_u *)&g_1424f43b0;
        VCALL(v92, 91)(v92, *(uint64_u *)&g_1424f3850) /* likely */;
        v93 = *(uint32_u *)&g_1424f4240;
        if (((uint8_t)v93 & 1) == 0) {
            *(uint32_u *)&g_1424f4240 = v93 | 1;
            *(uint128_u *)&g_1424f4220 = 0;
            *(uint32_u *)&g_1424f4230 = *(uint32_u *)&g_1424f4230 & 0xfffffffe;
            *(ptr_u *)&g_1424f4210 = (void *)&g_141b94440;
            *(uint64_u *)&g_1424f4238 = 0;
            sub_140550340(&g_1424f4210);
            atexit(sub_141a056c0);
        }
        if ((*(uint8_t *)&g_1424f4230 & 1) == 0) {
            for (;;) {
            }
        }
        v94 = *(ptr_u *)&g_1424f43b0;
        VCALL(v94, 150)(v94, *(uint64_u *)&g_1424f4238) /* likely */;
        v95 = *(uint32_u *)&g_1424f7258;
        if (((uint8_t)v95 & 1) == 0) {
            *(uint32_u *)&g_1424f7258 = v95 | 1;
            *(uint128_u *)&g_1424f7238 = 0;
            *(uint32_u *)&g_1424f7248 = *(uint32_u *)&g_1424f7248 & 0xfffffffe;
            *(ptr_u *)&g_1424f7228 = (void *)&g_141bf2278;
            *(uint64_u *)&g_1424f7250 = 0;
            sub_140550340(&g_1424f7228);
            atexit(sub_141a09c00);
        }
        if ((*(uint8_t *)&g_1424f7248 & 1) == 0) {
            for (;;) {
            }
        }
        v96 = *(ptr_u *)&g_1424f43b0;
        VCALL(v96, 151)(v96, *(uint64_u *)&g_1424f7250) /* likely */;
        v97 = (struct s_140596e20_40 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v98 = v97->f0x48_32;
        if (v98 == 0) {
            v99 = NULL;
        } else {
            v100 = v97->f0x40_64;
            v101 = *(uint32_u *)(((v100 == 0 ? (uint64_t)v97 + 56 : 0) | v100) + (((uint64_t)((int64_t)v98 - 1) & 0x422c81f0) << 2));
            if (v101 == -1) {
                v99 = NULL;
            } else {
                v102 = (void *)v97->f0x0_64;
                v103 = v101;
                for (;;) {
                    v99 = v102 + (int64_t)v103 * 24;
                    if (*(uint64_u *)v99 == (uint64_t)&g_1422c81f0) break;
                    v104 = *(uint32_u *)(v99 + 16);
                    if (v104 == -1) {
                        v99 = NULL;
                        break;
                    }
                    v103 = v104;
                }
            }
        }
        v105 = *(ptr_u *)(v99 == NULL ? 0 : (uint64_t)v99 + 8);
        v106 = (struct s_140596e20_42 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v107 = v106->f0x48_32;
        if (v107 == 0) {
            v108 = NULL;
        } else {
            v109 = v106->f0x40_64;
            v110 = *(uint32_u *)(((v109 == 0 ? (uint64_t)v106 + 56 : 0) | v109) + (((uint64_t)((int64_t)v107 - 1) & 0x422c84f0) << 2));
            if (v110 == -1) {
                v108 = NULL;
            } else {
                v111 = (void *)v106->f0x0_64;
                v112 = v110;
                for (;;) {
                    v108 = v111 + (int64_t)v112 * 24;
                    if (*(uint64_u *)v108 == (uint64_t)&g_1422c84f0) break;
                    v113 = *(uint32_u *)(v108 + 16);
                    if (v113 == -1) {
                        v108 = NULL;
                        break;
                    }
                    v112 = v113;
                }
            }
        }
        v114 = *(ptr_u *)(v108 == NULL ? 0 : (uint64_t)v108 + 8);
        sub_14057d9c0(&g_1424f7b60, *(uint64_u *)&g_1422f6950, v105, v114, 32, 0, 0);
        if ((v105->f0x20_8 & 1) == 0) {
            sub_1405778a0(v105);
        }
        v115 = v105->f0x11c_16;
        v116 = v115 > 15 ? 16 : (uint32_t)v115;
        if (v116 != 0) {
            v117 = *(ptr_u *)&g_1424f43b0;
            VCALL(v117, 131)(v117, v105->f0x58_64, v105->f0x118_16, v105->f0x11a_16, v116, v78 + 1328, 0xffffffff) /* likely */;
        }
        sub_140599040(v114, v78);
        v118 = *(uint32_u *)v83;
        v119 = *(uint32_u *)v84;
        v120 = v_sitof32x4((uint128_t)v118);
        v121 = v_sitof32x4((uint128_t)v119);
        sub_140a74970(0.0f, 0.0f, v121, v120, (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v81), (uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v79), (uint32_t)v121, (uint32_t)v120, v119, v118, *(uint32_u *)&g_142505fec, *(uint32_u *)&g_142505ff0, 0);
    continue_b91:
        v122 = v77 + 1;
        v76 = v76 + 5248;
        v77 = v122;
    } while (v77 < (int32_t)a1->f0xa0_32);
    sub_140a9edc0(&g_142505eb0, a1->f0x12c_32);
    return;
}
