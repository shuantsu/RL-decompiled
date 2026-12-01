/* sub_141401b70 @ 0x141401b70
 * 3959 bytes, 171 blocks, 1012 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141401c0e class_142016120::class_142016120
 *   0x141401c29 sub_14137f310
 *   0x141401c36 sub_1413b5030
 *   0x141401c65 sub_1413b5030
 *   0x141401c77 sub_1413b5030
 *   0x141401c84 sub_1413b5030
 *   0x141401cca sub_1413b5030
 *   0x141401cdd sub_1413b5030
 *   0x141401d00 sub_1413b5030
 *   0x141401d1d sub_1413b5030
 *   0x141401d44 sub_1413b3ef0
 *   0x141401d5f sub_1413741b0
 *   0x141401d6c sub_1413b4e50
 *   0x141401d88 sub_1413b3f00
 *   0x141401dba sub_1413b3c80
 *   0x141401df0 sub_14137f310
 *   0x141401e4a sub_14137f310
 *   0x141401e5d sub_14137f310
 *   0x141401eb6 sub_1413b3f00
 *   0x141401f0c sub_1413b3f00
 *   0x141401f4f sub_14137f970
 *   0x141401fa7 sub_1413b3f00
 *   0x141402011 sub_14137f970
 *   0x141402073 sub_1413b3f00
 *   0x1414020e7 sub_1413b3f00
 *   0x141402131 sub_14137f970
 *   0x141402193 sub_1413b3f00
 *   0x1414021f2 sub_141472cb0
 *   0x141402239 (indirect)
 *   0x141402249 sub_141456680
 *   0x14140229d sub_1413b5370
 *   0x1414022c7 sub_141472e70
 *   0x141402305 class_14200fef8::vf15
 *   0x141402347 class_14200d918::vf8
 *   0x14140239c sub_1414728c0
 *   0x1414023b0 class_14200d918::vf9
 *   0x1414023f0 sub_1414727e0
 *   0x141402453 sub_141472b30
 *   0x141402467 class_14200d918::vf9
 *   0x14140248a class_14200d918::vf8
 *   0x1414024a5 sub_1414720d0
 *   0x1414024b1 sub_1414566a0
 *   0x1414024ba class_141dfa7f0::~class_141dfa7f0
 *   0x1414024dc sub_1414566a0
 *   0x1414024ee (indirect)
 *   0x141402517 sub_1413b3b10
 *   0x141402529 sub_1413b5370
 *   0x14140254c sub_14137f310
 *   0x141402587 sub_1413b3f00
 *   0x1414025b4 sub_141471ce0
 *   0x1414025e2 sub_1413b3ef0
 *   0x1414025ff sub_141471ce0
 *   0x141402640 sub_1413b3f00
 *   0x141402695 sub_1413b3f00
 *   0x1414026ea sub_1413b3f00
 *   0x141402772 sub_141472e80
 *   0x14140277a sub_1413b3c80
 *   0x1414027a3 sub_14137f310
 *   0x1414027d7 sub_1413b3f00
 *   0x141402825 sub_141471cb0
 *   0x14140285a sub_1413b49d0
 *   0x14140287c sub_1413b3f00
 *   0x1414028a3 sub_1413b3c80
 *   0x1414028b9 sub_14137f310
 *   0x1414028f2 sub_1413b3f00
 *   0x14140292e sub_1413b3f00
 *   0x14140295e sub_1413b3ef0
 *   0x141402988 sub_1413b3ef0
 *   0x1414029b5 sub_1413b3f00
 *   0x1414029f0 sub_1413b3c80
 *   0x141402a13 sub_14137f310
 *   0x141402a3a sub_141471ae0
 *   0x141402a4d sub_141471fa0
 *   0x141402a58 sub_1413fe270
 *   0x141402a71 (indirect)
 *   0x141402a94 (indirect)
 *   0x141402a9b class_142016120::~class_142016120
 *   0x141402ad3 __security_check_cookie
 * structure: 81 ifs, 0 switches, 10 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x142013070 "Unicode"
 *   0x142013078 "ShiftJIS"
 *   0x142013084 "ANSI"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200fef8 g_14200fef8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012cc8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141401b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141401b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141401b70_33 * */
    uint8_t _pad_0x20[1016];
    uint64_t f0x418_64; /* struct s_141401b70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141401b70_1) == 1056, "");

struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_8, f0x1c_32, f0xb8_32 */

struct s_141401b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141401b70_32) == 104, "");

struct s_141401b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141401b70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141401b70_33) == 24, "");

struct s_141401b70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141401b70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141401b70_34) == 72, "");

struct s_141401b70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141401b70_35) == 29, "");

struct s_141456680_0; /* likely: accessed elsewhere (types.h) */

struct s_141411c00_1; /* likely: accessed elsewhere (types.h) */

// 0x141401b70 sub_141401b70 (3959 bytes)
// likely: that there is no result (heuristic)
void sub_141401b70(struct class_142012cc8 *this, struct s_141401b70_1 *a2, void *a3)
{
    struct s_141401b70_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v34, v35, v41,
        v42, v43, v46, v49, v54, v56, v60, v62, v66, v68, v70, v71, v79, v82, v87, v91, v95, v99, v106,
        v110, v111, v113, v117, v118, v121, v122, v123, v126, v127, v130, v131, v134, v137, v145;
    uint8_t v3, v5, v83, v120;
    struct s_141401b70_35 *v4;
    int32_t v10, v11, v22, v31, v39, v45, v53, v59, v81, v85, v90, v94, v98, v108, v115, v125, v132, v135,
        v140;
    void *v12, *v23, *v28, *v29, *v33, *v36, *v38, *v40, *v48, *v50, *v52, *v55, *v61, *v63, *v67, *v69,
        *v78, *v86, *v92, *v96, *v100, *v109, *v116, *v129, *v133, *v136, *v142, *v143, *v144, *v146;
    uint64_t v20, v21, v30, v32, v37, v44, v47, v51, v57, v72, v74, v77, v80, v84, v107, v114, v119, v141;
    uint16_t v58, v88, v103, v104, v105, v112, v124, v128;
    struct s_141456680_0 *v64;
    struct s_141456680_0 *v65;
    struct s_141411c00_1 *v73;
    int64_t v75;
    float v76, v89, v102, v139;
    int16_t v93, v97, v101, v138;
    uint32_t local_298;
    uint32_t local_290;
    uint8_t local_278;
    uint8_t local_277;
    uint64_t local_270;
    uint32_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint64_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint32_t local_218;
    uint64_t local_210;
    uint8_t local_208;
    uint32_t local_200;
    uint64_t local_1fc;
    uint64_t local_1f4;
    uint64_t local_1ec;
    uint64_t local_1e4;
    uint64_t local_1dc;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1cc;
    uint64_t local_1c8;
    uint8_t local_1b8[272];
    uint128_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_80[16];

    v1 = (struct s_141401b70_32 *)a2->f0x418_64;
    local_228 = (uint64_t)a3;
    local_1c8 = (uint64_t)a2;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = *(uint32_u *)a3;
    v3 = 1;
    if (v2 != 48 && v2 != 75) {
        return;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(a2->f0x18_64 + 16) + 64);
    v5 = v4->f0x1c_8;
    local_248 = v4->f0x18_32;
    local_278 = v5;
    class_142016120__ctor((struct class_142016120 *)local_1b8, (void *)this + 56);
    sub_14137f310();
    v6 = (uint32_t)sub_1413b5030(v1, 1);
    local_277 = v6 != 0;
    if (v6 == 0) {
        this->f0x1c_32 = this->f0x1c_32 & 0xffffdfff;
    } else {
        this->f0x1c_32 = this->f0x1c_32 | 0x2000;
    }
    v7 = (uint32_t)sub_1413b5030(v1, 1);
    sub_1413b5030(v1, 1);
    v8 = (uint32_t)sub_1413b5030(v1, 1);
    if (v7 == 0) {
        if (v8 == 0) {
            this->f0x1c_32 = this->f0x1c_32 & 0xfffffcff;
        } else {
            this->f0x1c_32 = this->f0x1c_32 & 0xfffffdff;
            this->f0x1c_32 = this->f0x1c_32 | 0x100;
        }
    } else {
        this->f0x1c_32 = this->f0x1c_32 & 0xfffffeff;
        this->f0x1c_32 = this->f0x1c_32 | 0x200;
    }
    v9 = (uint32_t)sub_1413b5030(v1, 1);
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x1c_32 = this->f0x1c_32 & 0xffffbfff;
    } else {
        this->f0x1c_32 = this->f0x1c_32 | 0x4000;
    }
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x1c_32 = this->f0x1c_32 & 0xfffffffe;
    } else {
        this->f0x1c_32 = this->f0x1c_32 | 1;
    }
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x1c_32 = this->f0x1c_32 & 0xfffffffd;
    } else {
        this->f0x1c_32 = this->f0x1c_32 | 2;
    }
    v10 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v10 <= 0) {
        sub_1413b3ef0(v1);
    }
    v1->f0x4c_32 = v1->f0x4c_32 + 1;
    sub_1413741b0(&local_240);
    sub_1413b4e50(v1, &local_240);
    v11 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v11 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v12 = (void *)v1->f0x60_64;
    v13 = v1->f0x4c_32;
    v14 = ((uint32_t)*(uint8_t *)(v12 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v12 + v13);
    v1->f0x4c_32 = v13 + 2;
    this->f0xb8_32 = v14;
    if ((uint8_t)sub_1413b3c80(v1) != 0) {
        sub_14137f310();
        v15 = this->f0x1c_32;
        v16 = (uint32_t)this->f0x1c_8 & 1;
        local_290 = (v15 >> 1) & 1;
        local_298 = v16;
        sub_14137f310();
        sub_14137f310();
    }
    v17 = v1->f0x4c_32;
    v18 = v1->f0x50_32;
    v19 = this->f0xb8_32;
    local_244 = v17 - v18 + v1->f0x54_32;
    local_270 = 0;
    local_260 = 0;
    local_258 = 0;
    local_250 = 0;
    if (v19 == 0) {
        v20 = v19;
        v21 = 0;
    } else {
        v22 = v18 - v17;
        v1->f0x29_8 = 0;
        if (v9 == 0) {
            if (v22 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v23 = (void *)v1->f0x60_64;
            v24 = v1->f0x4c_32;
            v25 = v24 + 2;
            v26 = ((uint32_t)*(uint8_t *)(v23 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v23 + v24);
        } else {
            if (v22 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v27 = v1->f0x4c_32;
            v28 = (void *)v1->f0x60_64;
            v25 = v27 + 4;
            v26 = *(uint8_t *)(v28 + v27) | ((((((uint32_t)*(uint8_t *)(v28 + (v27 + 3)) << 8) | *(uint8_t *)(v28 + (v27 + 2))) << 8) | *(uint8_t *)(v28 + (v27 + 1))) << 8);
        }
        v1->f0x4c_32 = v25;
        if (v26 != 0) {
            sub_14137f970(&local_260, &local_260, 1);
            v29 = (void *)local_260;
            local_258 = 1;
            local_270 = (uint64_t)v29;
            if (v29 == NULL) {
                v20 = v19;
                v21 = 1;
            } else {
                *(uint32_u *)v29 = v26;
                v20 = v19;
                v21 = 1;
            }
        } else {
            v20 = 0;
            v21 = 0;
            v3 = 0;
        }
    }
    if (v9 == 0) {
        if ((int32_t)v20 >= 2) {
            v30 = (uint32_t)(v20 - 1);
            do {
                v31 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v31 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v32 = v21 + 1;
                v33 = (void *)v1->f0x60_64;
                v34 = v1->f0x4c_32;
                v35 = ((uint32_t)*(uint8_t *)(v33 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v33 + v34);
                v1->f0x4c_32 = v34 + 2;
                if (v32 >= v21) {
                    if (v32 <= local_250) {
                        v36 = (void *)local_270;
                        goto L_b71;
                    }
                    v37 = (v32 >> 2) + v32;
                } else {
                    if (v32 >= local_250 >> 1) {
                        v36 = (void *)local_270;
                        goto L_b71;
                    }
                    v37 = v32;
                }
                sub_14137f970(&local_260, &local_260, v37);
                v36 = (void *)local_260;
                local_270 = (uint64_t)v36;
            L_b71:
                local_258 = v32;
                v38 = v36 + (v21 << 2);
                if (v38 != NULL) {
                    *(uint32_u *)v38 = v35;
                }
                v21 = v32;
                v30 = v30 - 1;
            } while (v30 != 0);
        }
        v39 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v39 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v40 = (void *)v1->f0x60_64;
        v41 = v1->f0x4c_32;
        v42 = v41 + 2;
        v43 = ((uint32_t)*(uint8_t *)(v40 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v40 + v41);
    } else {
        if ((int32_t)v20 >= 2) {
            v44 = (uint32_t)v20 - 1;
            do {
                v45 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v45 <= 3) {
                    sub_1413b3f00(v1, 4);
                }
                v46 = v1->f0x4c_32;
                v47 = v21 + 1;
                v48 = (void *)v1->f0x60_64;
                v49 = *(uint8_t *)(v48 + v46) | ((((((uint32_t)*(uint8_t *)(v48 + (v46 + 3)) << 8) | *(uint8_t *)(v48 + (v46 + 2))) << 8) | *(uint8_t *)(v48 + (v46 + 1))) << 8);
                v1->f0x4c_32 = v46 + 4;
                if (v47 >= v21) {
                    if (v47 <= local_250) {
                        v50 = (void *)local_270;
                        goto L_b54;
                    }
                    v51 = (v47 >> 2) + v47;
                } else {
                    if (v47 >= local_250 >> 1) {
                        v50 = (void *)local_270;
                        goto L_b54;
                    }
                    v51 = v47;
                }
                sub_14137f970(&local_260, &local_260, v51);
                v50 = (void *)local_260;
                local_270 = (uint64_t)v50;
            L_b54:
                local_258 = v47;
                v52 = v50 + (v21 << 2);
                if (v52 != NULL) {
                    *(uint32_u *)v52 = v49;
                }
                v21 = v47;
                v44 = v44 - 1;
            } while (v44 != 0);
        }
        v53 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v53 <= 3) {
            sub_1413b3f00(v1, 4);
        }
        v54 = v1->f0x4c_32;
        v55 = (void *)v1->f0x60_64;
        v42 = v54 + 4;
        v43 = *(uint8_t *)(v55 + v54) | ((((((uint32_t)*(uint8_t *)(v55 + (v54 + 3)) << 8) | *(uint8_t *)(v55 + (v54 + 2))) << 8) | *(uint8_t *)(v55 + (v54 + 1))) << 8);
    }
    v56 = local_248;
    v57 = local_240 & 0xfffffffffffffffc;
    v1->f0x4c_32 = v42;
    v58 = this->f0x1c_32;
    local_268 = v43;
    sub_141472cb0(local_1b8, v57 + 12, v58, (uint16_t)v56, 0, 0, 0);
    if (v3 == 0) {
        v59 = v43 + local_244;
        if (v59 >= (int32_t)sub_1413b3b10(v1)) goto L_b160;
        sub_1413b5370(v1, (uint32_t)v59);
        this->f0x1c_32 = this->f0x1c_32 | 0x1000;
        v60 = v56;
    } else {
        v61 = (void *)local_228;
        local_238 = 258;
        v62 = *(uint32_u *)v61;
        v63 = *(ptr_u *)&g_14251f348;
        local_234 = v62 == 48 ? 22 : v62;
        v64 = (struct s_141456680_0 *)VCALL(v63, 14)(v63, this, 24, &local_238) /* likely */;
        if (v64 == NULL) {
            v65 = NULL;
        } else {
            v65 = (struct s_141456680_0 *)sub_141456680(v64, 8192);
        }
        v66 = local_268;
        local_230 = (uint64_t)v65;
        if (this->f0xb8_32 != 0) {
            v67 = (void *)local_270;
            v68 = 0;
            do {
                v69 = v67 + ((uint64_t)v68 << 2);
                sub_1413b5370(v1, local_244 + *(uint32_u *)v69);
                v70 = v68 + 1;
                if (v70 >= this->f0xb8_32) {
                    v71 = v66 - *(uint32_u *)v69;
                } else {
                    v71 = *(uint32_u *)(v67 + ((uint64_t)v70 << 2)) - *(uint32_u *)v69;
                }
                sub_141472e70(local_1b8);
                v72 = local_234;
                v73 = (struct s_141411c00_1 *)local_1c8;
                local_220 = (uint64_t)&g_141dfa7f0;
                local_218 = 1;
                local_220 = (uint64_t)&g_14200fef8;
                local_210 = 0;
                local_208 = 0;
                class_14200fef8__vf15((struct class_14200fef8 *)&local_220, v73, v72, v71, 0);
                local_200 = 0;
                local_1fc = 0;
                local_1f4 = 0;
                local_1ec = 0;
                local_1e4 = 0;
                local_1dc = 0;
                local_1d4 = 0;
                local_1d0 = 0x3f800000;
                local_1cc = 0;
                v74 = class_14200d918__vf8((struct class_14200d918 *)&local_220, &local_200, &local_98, local_80);
                if ((uint32_t)v74 == 0) goto continue_b98;
                v75 = local_248;
                do {
                    if ((uint32_t)v74 == 2) goto continue_14140248a;
                    v76 = (float)v75;
                    sub_1414728c0(local_1b8, (uint16_t)f32_to_i32_trunc(v76 * as_f32(local_98) * 0.0009765625f), (uint16_t)f32_to_i32_trunc(v76 * as_f32(local_94) * 0.0009765625f));
                    v77 = class_14200d918__vf9((struct class_14200d918 *)&local_220, &local_200, &local_98);
                    if ((uint32_t)v77 == 0) goto continue_14140248a;
                    do {
                        if ((uint32_t)v77 != 1) {
                            if ((uint32_t)v77 == 2) {
                                sub_141472b30(local_1b8, (uint16_t)f32_to_i32_trunc(v76 * as_f32(local_98) * 0.0009765625f), (uint16_t)f32_to_i32_trunc(v76 * as_f32(local_94) * 0.0009765625f), (uint16_t)f32_to_i32_trunc(v76 * as_f32(local_90) * 0.0009765625f), (uint16_t)f32_to_i32_trunc(v76 * as_f32(local_8c) * 0.0009765625f));
                            }
                        } else {
                            sub_1414727e0(local_1b8, (uint16_t)f32_to_i32_trunc(v76 * as_f32(local_98) * 0.0009765625f), (uint16_t)f32_to_i32_trunc(v76 * as_f32(local_94) * 0.0009765625f));
                        }
                        v77 = class_14200d918__vf9((struct class_14200d918 *)&local_220, &local_200, &local_98);
                    } while ((uint32_t)v77 != 0);
                continue_14140248a:
                    v74 = class_14200d918__vf8((struct class_14200d918 *)&local_220, &local_200, &local_98, local_80);
                } while ((uint32_t)v74 != 0);
                v66 = local_268;
            continue_b98:
                sub_1414720d0(local_1b8, local_278);
                v65 = (struct s_141456680_0 *)local_230;
                sub_1414566a0(v65);
                class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_220);
                v68 = v70;
            } while (v68 < this->f0xb8_32);
        }
        if (v65 != NULL) {
            sub_1414566a0(v65);
            v78 = *(ptr_u *)&g_14251f348;
            VCALL(v78, 12)(v78, v65) /* likely */;
        }
        if (local_244 + v66 != v1->f0x4c_32 - v1->f0x50_32 + v1->f0x54_32) goto L_b160;
        v60 = local_248;
    }
    sub_14137f310();
    v79 = this->f0xb8_32;
    if (((uint8_t)(this->f0x1c_32 >> 14) & 1) == 0) {
        if (v79 != 0) {
            v80 = 0;
            do {
                v81 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v81 <= 0) {
                    sub_1413b3ef0(v1);
                }
                v82 = v1->f0x4c_32;
                v83 = *(uint8_t *)(v82 + v1->f0x60_64);
                v1->f0x4c_32 = v82 + 1;
                sub_141471ce0(local_1b8, (uint32_t)v80, v83);
                v80 = v80 + 1;
            } while (v80 < v79);
        }
    } else if (v79 != 0) {
        v84 = 0;
        do {
            v85 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v85 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v86 = (void *)v1->f0x60_64;
            v87 = v1->f0x4c_32;
            v88 = ((uint32_t)*(uint8_t *)(v86 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v86 + v87);
            v1->f0x4c_32 = v87 + 2;
            sub_141471ce0(local_1b8, (uint32_t)v84, v88);
            v84 = v84 + 1;
        } while (v84 < v79);
    }
    if (local_277 != 0) {
        if (*(uint32_u *)local_228 != 75) {
            v89 = 1.0f;
        } else {
            v89 = 0.05f;
        }
        v90 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v90 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v91 = v1->f0x4c_32;
        v92 = (void *)v1->f0x60_64;
        v93 = ((uint16_t)*(uint8_t *)(v92 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v92 + v91);
        v1->f0x4c_32 = v91 + 2;
        this->f0x10_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v93)) * v89;
        v94 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v94 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v95 = v1->f0x4c_32;
        v96 = (void *)v1->f0x60_64;
        v97 = ((uint16_t)*(uint8_t *)(v96 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v96 + v95);
        v1->f0x4c_32 = v95 + 2;
        this->f0x14_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v97)) * v89;
        v98 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v98 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v99 = v1->f0x4c_32;
        v100 = (void *)v1->f0x60_64;
        v101 = ((uint16_t)*(uint8_t *)(v100 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v100 + v99);
        v1->f0x4c_32 = v99 + 2;
        v102 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v101)) * v89;
        this->f0x18_f32 = v102;
        v103 = (int32_t)(f32_to_i32_trunc(v102) * v60) / 1024;
        v104 = (int32_t)(f32_to_i32_trunc(this->f0x14_f32) * v60) / 1024;
        v105 = (int32_t)(f32_to_i32_trunc(this->f0x10_f32) * v60) / 1024;
        sub_141472e80(local_1b8, v105, v104, v103);
        if ((uint8_t)sub_1413b3c80(v1) != 0) {
            local_298 = f32_to_i32_trunc(this->f0x18_f32);
            sub_14137f310();
        }
        v106 = this->f0xb8_32;
        if (v106 != 0) {
            v107 = 0;
            do {
                v108 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v108 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v109 = (void *)v1->f0x60_64;
                v110 = v1->f0x4c_32;
                v111 = ((uint32_t)*(uint8_t *)(v109 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v109 + v110);
                v1->f0x4c_32 = v110 + 2;
                v112 = (int32_t)(f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v111)) * v89) * v60) / 1024;
                sub_141471cb0(local_1b8, (uint32_t)v107, v112);
                v107 = v107 + 1;
            } while (v107 < v106);
        }
        v113 = this->f0xb8_32;
        local_a8 = 0;
        if (v113 != 0) {
            v114 = v113;
            do {
                sub_1413b49d0(v1, &local_a8);
                v114 = v114 - 1;
            } while (v114 != 0);
        }
        v115 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v115 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v116 = (void *)v1->f0x60_64;
        v117 = v1->f0x4c_32;
        v118 = ((uint32_t)*(uint8_t *)(v116 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v116 + v117);
        v1->f0x4c_32 = v117 + 2;
        if ((uint8_t)sub_1413b3c80(v1) != 0) {
            sub_14137f310();
        }
        if (v118 != 0) {
            v119 = v118;
            do {
                v120 = (uint8_t)(this->f0x1c_32 >> 14) & 1;
                v1->f0x29_8 = 0;
                v121 = v1->f0x50_32;
                if (v120 == 0) {
                    if ((int32_t)(v121 - v1->f0x4c_32) <= 0) {
                        sub_1413b3ef0(v1);
                    }
                    v122 = v1->f0x4c_32;
                    v123 = v122 + 1;
                    v124 = *(uint8_t *)(v122 + v1->f0x60_64);
                    v125 = v1->f0x50_32 - v123;
                    v1->f0x4c_32 = v123;
                    v1->f0x29_8 = 0;
                    if (v125 <= 0) {
                        sub_1413b3ef0(v1);
                    }
                    v126 = v1->f0x4c_32;
                    v127 = v126 + 1;
                    v128 = *(uint8_t *)(v126 + v1->f0x60_64);
                } else {
                    if ((int32_t)(v121 - v1->f0x4c_32) <= 1) {
                        sub_1413b3f00(v1, 2);
                    }
                    v129 = (void *)v1->f0x60_64;
                    v130 = v1->f0x4c_32;
                    v131 = v130 + 2;
                    v124 = ((uint16_t)*(uint8_t *)(v129 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v129 + v130);
                    v1->f0x4c_32 = v131;
                    v132 = v1->f0x50_32 - v131;
                    v1->f0x29_8 = 0;
                    if (v132 <= 1) {
                        sub_1413b3f00(v1, 2);
                    }
                    v133 = (void *)v1->f0x60_64;
                    v134 = v1->f0x4c_32;
                    v127 = v134 + 2;
                    v128 = ((uint16_t)*(uint8_t *)(v133 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v133 + v134);
                }
                v1->f0x4c_32 = v127;
                v135 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v135 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v136 = (void *)v1->f0x60_64;
                v137 = v1->f0x4c_32;
                v138 = ((uint16_t)*(uint8_t *)(v136 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v136 + v137);
                v1->f0x4c_32 = v137 + 2;
                v139 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v138)) * v89;
                if ((uint8_t)sub_1413b3c80(v1) != 0) {
                    local_298 = f32_to_i32_trunc(v139);
                    sub_14137f310();
                }
                v140 = (int32_t)(f32_to_i32_trunc(v139) * v60) / 1024;
                sub_141471ae0(local_1b8, v124, v128, (uint32_t)v140);
                v119 = v119 - 1;
            } while (v119 != 0);
        }
    }
    sub_141471fa0(local_1b8);
    sub_1413fe270((void *)this + 96, 0);
L_b160:
    v141 = local_270;
    if (v141 != 0) {
        v142 = *(ptr_u *)&g_14251f348;
        VCALL(v142, 12)(v142, v141) /* likely */;
    }
    v143 = (void *)(local_240 & 0xfffffffffffffffc);
    v144 = v143 + 8;
    v145 = *(uint32_u *)v144;
    *(uint32_u *)v144 = v145 - 1;
    if (v145 == 1) {
        v146 = *(ptr_u *)&g_14251f348;
        VCALL(v146, 12)(v146, v143) /* likely */;
    }
    class_142016120__dtor((struct class_142016120 *)local_1b8);
    return;
}
