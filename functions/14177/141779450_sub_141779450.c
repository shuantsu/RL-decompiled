/* sub_141779450 @ 0x141779450
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\EdgeList.cpp
 * 2458 bytes, 107 blocks, 641 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbc4c
 * calls:
 *   0x1417794df sub_1417471b0
 *   0x141779566 sub_141747170
 *   0x14177957a (indirect)
 *   0x141779737 sub_14179ea50
 *   0x14177979c void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141779808 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141779852 sub_141771df0
 *   0x141779866 sub_141771df0
 *   0x141779875 sub_141779e20
 *   0x1417798f1 sub_141771df0
 *   0x141779905 sub_141771df0
 *   0x141779914 sub_141779e20
 *   0x1417799bc sub_141779e20
 *   0x1417799ed atan2f (import)
 *   0x141779a22 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141779a38 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141779b2e sub_141747170
 *   0x141779b3c (indirect)
 *   0x141779bad sub_141747170
 *   0x141779bc4 (indirect)
 *   0x141779bdb memset (import)
 *   0x141779d93 sub_141747170
 *   0x141779da1 (indirect)
 *   0x141779db1 __security_check_cookie
 * structure: 51 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142073ab8 "..\\..\\Core\\Common\\src\\EdgeList.cpp"
 *   0x142073b10 "EdgeList::ComputeActiveEdges: null parameter!"
 *   0x142073b40 "ActiveEdges::ComputeConvexEdges: no edges in edge list!"
 *   0x142073b78 "ActiveEdges::ComputeConvexEdges: no edge data in edge list!"
 *   0x142073bc0 "ActiveEdges::ComputeConvexEdges: no edge-to-triangle in edge..."
 *   0x142073c10 "ActiveEdges::ComputeConvexEdges: no faces-by-edges in edge l..."
 * interface:
 *   signature: i8@rax sub_141779450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141778b20_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141779450_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* pointer */
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779450_0) == 40, "");

struct s_141779450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779450_32) == 12, "");

struct s_141779450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779450_33) == 12, "");

struct s_141779450_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779450_34) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141779450_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779450_35) == 12, "");

struct s_141779450_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779450_36) == 12, "");

struct s_141779450_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779450_37) == 12, "");

struct s_141779450_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779450_38) == 32, "");

// 0x141779450 sub_141779450 (2458 bytes)
// likely: the result (heuristic)
int8_t sub_141779450(struct s_141779450_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v4, v5, v8, v69, v72, v81, v82, v93, v97, v98, v99, v101, v102, v112, v116, v125;
    uint32_t v2, v14, v15, v16, v17, v18, v20, v21, v23, v24, v25, v26, v27, v31, v32, v33, v34, v35,
        v36, v67, v71, v78, v80, v83, v86, v87, v90, v91, v92, v94, v95, v100, v103, v104, v106, v107,
        v108, v110, v111, v113, v114, v115, v117, v119, v121, v122;
    void *v6, *v7, *v9, *v10, *v11, *v13, *v22, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v66, *v70,
        *v74, *v76, *v79, *v84, *v85, *v88, *v89, *v96, *v105, *v118, *v120, *v123, *v124;
    float v12, v49, v50, v51, v52, v53, v56, v57, v58, v59, v60, v62, v63, v64;
    uint16_t v19, v28, v29, v30;
    struct s_141779450_32 *v44;
    struct s_141779450_33 *v45;
    struct s_141779450_34 *v46;
    struct s_141771df0_1 *v47;
    struct s_141779450_35 *v48;
    struct s_141771df0_1 *v54;
    struct s_141779450_36 *v55;
    struct s_141779450_37 *v61;
    uint128_t v65;
    struct s_141779450_38 *v68;
    int32_t v73, v75, v77;
    bool v109;
    uint64_t local_1f8;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[12];
    uint8_t local_14c[12];
    uint8_t local_140[12];
    uint8_t local_134[12];
    uint8_t local_128[12];
    uint8_t local_11c[4];
    uint8_t local_118[8];
    uint8_t local_110[16];
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f4;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_cc;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b8;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;

    local_160 = 0xfffffffffffffffe;
    local_198 = (uint64_t)a3;
    local_1e8 = a2;
    *(ptr_u *)local_b0 = a1;
    v1 = a5;
    *(uint64_u *)local_1d0 = v1;
    if (a3 != NULL || a4 != NULL) {
        if (v1 != 0) {
            v2 = a1->f0x0_32;
            local_1e0 = v2;
            if (v2 == 0) {
                v3 = (uint64_t)"ActiveEdges::ComputeConvexEdges: no edges in edge list!";
                v4 = 326;
                v5 = sub_1417471b0(v3, "..\\..\\Core\\Common\\src\\EdgeList.cpp", v4);
                return v5;
            }
            v6 = (void *)a1->f0x4_64;
            local_1c0 = (uint64_t)v6;
            if (v6 == NULL) {
                v3 = (uint64_t)"ActiveEdges::ComputeConvexEdges: no edge data in edge list!";
                v4 = 329;
                v5 = sub_1417471b0(v3, "..\\..\\Core\\Common\\src\\EdgeList.cpp", v4);
                return v5;
            }
            v7 = (void *)a1->f0x18_64;
            if (v7 == NULL) {
                v3 = (uint64_t)"ActiveEdges::ComputeConvexEdges: no edge-to-triangle in edge list!";
                v4 = 332;
                v5 = sub_1417471b0(v3, "..\\..\\Core\\Common\\src\\EdgeList.cpp", v4);
                return v5;
            }
            v8 = a1->f0x20_64;
            local_180 = v8;
            if (v8 == 0) {
                v3 = (uint64_t)"ActiveEdges::ComputeConvexEdges: no faces-by-edges in edge list!";
                v4 = 335;
                v5 = sub_1417471b0(v3, "..\\..\\Core\\Common\\src\\EdgeList.cpp", v4);
                return v5;
            }
            v9 = (void *)sub_141747170();
            v10 = (void *)VCALL(v9, 0)(v9, v2, 1) /* likely */;
            local_1b8 = (uint64_t)v10;
            if (v10 == NULL) {
                return ((uint64_t)v10 & 0xffffffffffffff00) | 0;
            }
            local_1a0 = (uint64_t)v10;
            v11 = v7 + 4;
            local_1c8 = (uint64_t)v11;
            v12 = as_f32(a6);
            v13 = *(ptr_u *)local_1d0;
            v14 = local_1e0;
            v15 = local_1e8;
            v16 = local_1e8;
            v17 = local_1e8;
            do {
                v18 = v14 - 1;
                local_1e0 = v18;
                v19 = *(uint16_u *)(v11 - 2);
                v20 = ((uint64_t)v18 & 0xffffffffffffff00) | 0;
                local_1e4 = v20;
                if (v19 != 1) {
                    if (v19 != 2) goto continue_b49;
                    v21 = *(uint32_u *)local_1c8;
                    v22 = (void *)local_180;
                    v23 = *(uint32_u *)(v22 + ((uint64_t)v21 << 2)) * 3;
                    v24 = *(uint32_u *)(v22 + ((uint64_t)(v21 + 1) << 2)) * 3;
                    if (a3 == NULL) {
                        if (a4 == NULL) {
                            v25 = *(uint32_u *)local_1d0;
                            v26 = local_1d8;
                            v27 = local_1dc;
                        } else {
                            v15 = *(uint16_u *)(a4 + ((uint64_t)v23 << 1));
                            v16 = *(uint16_u *)(a4 + ((uint64_t)(v23 + 1) << 1));
                            v17 = *(uint16_u *)(a4 + ((uint64_t)(v23 + 2) << 1));
                            v28 = *(uint16_u *)(a4 + ((uint64_t)v24 << 1));
                            local_1dc = v28;
                            v29 = *(uint16_u *)(a4 + ((uint64_t)(v24 + 1) << 1));
                            local_1d8 = v29;
                            v30 = *(uint16_u *)(a4 + ((uint64_t)(v24 + 2) << 1));
                            *(uint32_u *)local_1d0 = v30;
                            v25 = v30;
                            v26 = v29;
                            v27 = v28;
                        }
                    } else {
                        v15 = *(uint32_u *)(a3 + ((uint64_t)v23 << 2));
                        v16 = *(uint32_u *)(a3 + ((uint64_t)(v23 + 1) << 2));
                        v17 = *(uint32_u *)(a3 + ((uint64_t)(v23 + 2) << 2));
                        v31 = *(uint32_u *)(a3 + ((uint64_t)v24 << 2));
                        local_1dc = v31;
                        v32 = *(uint32_u *)(a3 + ((uint64_t)(v24 + 1) << 2));
                        local_1d8 = v32;
                        v33 = *(uint32_u *)(a3 + ((uint64_t)(v24 + 2) << 2));
                        *(uint32_u *)local_1d0 = v33;
                        v25 = v33;
                        v26 = v32;
                        v27 = v31;
                    }
                    v34 = *(uint32_u *)(v6 + 4);
                    v35 = *(uint32_u *)v6;
                    if (v35 != v15) {
                        if (v35 != v16) {
                            if (v35 != v17) {
                                v36 = 0xffffffff;
                            } else if (v34 != v16) {
                                if (v34 != v15) {
                                    v36 = 0xffffffff;
                                } else {
                                    v36 = v16;
                                }
                            } else {
                                v36 = v15;
                            }
                        } else if (v34 != v15) {
                            if (v34 != v17) {
                                v36 = 0xffffffff;
                            } else {
                                v36 = v15;
                            }
                        } else {
                            v36 = v17;
                        }
                    } else if (v34 != v16) {
                        if (v34 != v17) {
                            v36 = 0xffffffff;
                        } else {
                            v36 = v16;
                        }
                    } else {
                        v36 = v17;
                    }
                    v37 = v13 + (uint64_t)v25 * 12;
                    local_168 = (uint64_t)v37;
                    v38 = v13 + (uint64_t)v26 * 12;
                    local_170 = (uint64_t)v38;
                    v39 = v13 + (uint64_t)v27 * 12;
                    local_178 = (uint64_t)v39;
                    sub_14179ea50(&local_190, v39, v38, v37);
                    v40 = v13 + (uint64_t)v36 * 12;
                    if (!(as_f32(local_18c) * *(float_u *)(v40 + 4) + as_f32(local_190) * *(float_u *)v40 + as_f32(local_188) * *(float_u *)(v40 + 8) + as_f32(local_184) >= 0.0f)) {
                        local_1f8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
                        eh_vector_constructor_iterator(&local_d8, 12, 3, sub_1402d4060);
                        v41 = v13 + (uint64_t)v15 * 12;
                        local_d8 = *(uint64_u *)v41;
                        local_d0 = *(uint32_u *)(v41 + 8);
                        v42 = v13 + (uint64_t)v16 * 12;
                        local_cc = *(uint64_u *)v42;
                        local_c4 = *(uint32_u *)(v42 + 8);
                        v43 = v13 + (uint64_t)v17 * 12;
                        local_c0 = *(uint64_u *)v43;
                        local_b8 = *(uint32_u *)(v43 + 8);
                        local_1f8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
                        eh_vector_constructor_iterator(&local_100, 12, 3, sub_1402d4060);
                        v44 = (struct s_141779450_32 *)local_178;
                        local_100 = v44->f0x0_64;
                        local_f8 = v44->f0x8_32;
                        v45 = (struct s_141779450_33 *)local_170;
                        local_f4 = v45->f0x0_64;
                        local_ec = v45->f0x8_32;
                        v46 = (struct s_141779450_34 *)local_168;
                        local_e8 = v46->f0x0_64;
                        local_e0 = v46->f0x8_32;
                        v47 = (struct s_141771df0_1 *)sub_141771df0(&local_d8, local_158, &local_c0);
                        v48 = (struct s_141779450_35 *)sub_141779e20(sub_141771df0(&local_d8, local_14c, &local_cc), local_140, v47);
                        v49 = v48->f0x4_f32;
                        v50 = v48->f0x0_f32;
                        v51 = v48->f0x8_f32;
                        v52 = v50 * v50 + v49 * v49 + v51 * v51;
                        if (f32_lessgreater(v52, 0.0f)) {
                            v53 = 1.0f / f32_sqrt(v52);
                            v48->f0x0_f32 = v50 * v53;
                            v48->f0x4_f32 = v49 * v53;
                            v48->f0x8_f32 = v51 * v53;
                        }
                        *(uint64_u *)local_a0 = v48->f0x0_64;
                        local_98 = v48->f0x8_32;
                        v54 = (struct s_141771df0_1 *)sub_141771df0(&local_100, local_134, &local_e8);
                        v55 = (struct s_141779450_36 *)sub_141779e20(sub_141771df0(&local_100, local_128, &local_f4), local_11c, v54);
                        v56 = v55->f0x4_f32;
                        v57 = v55->f0x0_f32;
                        v58 = v55->f0x8_f32;
                        v59 = v57 * v57 + v56 * v56 + v58 * v58;
                        if (f32_lessgreater(v59, 0.0f)) {
                            v60 = 1.0f / f32_sqrt(v59);
                            v55->f0x0_f32 = v57 * v60;
                            v55->f0x4_f32 = v56 * v60;
                            v55->f0x8_f32 = v58 * v60;
                        }
                        local_1b0 = v55->f0x0_64;
                        local_1a8 = v55->f0x8_32;
                        v61 = (struct s_141779450_37 *)sub_141779e20(local_a0, local_110, &local_1b0);
                        v62 = v61->f0x4_f32;
                        v63 = v61->f0x0_f32;
                        v64 = v61->f0x8_f32;
                        v65 = atan2f(local_a0, local_110, &local_1b0, v63 * v63 + v62 * v62 + v64 * v64) /* likely */;
                        local_1e4 = as_f32((uint32_t)(v65 & 0x7fffffff)) > v12 ? 1 : (uint32_t)(uint8_t)local_1e4;
                        eh_vector_destructor_iterator(&local_100, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
                        eh_vector_destructor_iterator(&local_d8, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    v20 = local_1e4;
                    v6 = (void *)local_1c0;
                } else {
                    v20 = (uint8_t)v19;
                }
            continue_b49:
                v66 = (void *)local_1a0;
                *(uint8_t *)v66 = v20;
                local_1a0 = (uint64_t)v66 + 1;
                v11 = (void *)(local_1c8 + 8);
                local_1c8 = (uint64_t)v11;
                v6 = v6 + 8;
                local_1c0 = (uint64_t)v6;
                v67 = local_1e0;
                v14 = v67;
            } while (v14 != 0);
            v68 = *(ptr_u *)local_b0;
            if (v68->f0xc_32 == 0) {
                v69 = 0;
            } else {
                v70 = (void *)local_1b8;
                v71 = 0;
                do {
                    v72 = v68->f0x10_64 + (uint64_t)v71 * 12;
                    v73 = *(uint32_u *)v72;
                    if (v73 >= 0 && *(uint8_t *)(v70 + ((uint32_t)v73 & 0xfffffff)) != 0) {
                        *(uint32_u *)v72 = (uint32_t)v73 | 0x80000000;
                    }
                    v74 = (void *)(v72 + 4);
                    v75 = *(uint32_u *)v74;
                    if (v75 >= 0 && *(uint8_t *)(v70 + ((uint32_t)v75 & 0xfffffff)) != 0) {
                        *(uint32_u *)v74 = (uint32_t)v75 | 0x80000000;
                    }
                    v76 = (void *)(v72 + 8);
                    v77 = *(uint32_u *)v76;
                    if (v77 >= 0 && *(uint8_t *)(v70 + ((uint32_t)v77 & 0xfffffff)) != 0) {
                        *(uint32_u *)v76 = (uint32_t)v77 | 0x80000000;
                    }
                    v78 = v71 + 1;
                    v71 = v78;
                } while (v71 < v68->f0xc_32);
                v69 = v78;
                a3 = (void *)local_198;
            }
            v79 = (void *)local_1b8;
            if (v68->f0x0_32 != 0) {
                v80 = 0;
                do {
                    v81 = v80;
                    if (*(uint8_t *)(v79 + v81) != 0) {
                        v82 = v68->f0x18_64 + (v81 << 3);
                        *(uint16_u *)v82 = *(uint16_u *)v82 | 1;
                    }
                    v83 = v80 + 1;
                    v80 = v83;
                } while (v80 < v68->f0x0_32);
            }
            v84 = (void *)sub_141747170();
            v85 = *(ptr_u *)v84;
            VTCALL(v85, 3)(v84, v79, v85, v69) /* likely */;
            v86 = local_1e8;
            if (v86 == 0) {
                v87 = 0;
            } else {
                v88 = a3 + 8;
                v89 = a4 + 4;
                v90 = local_1e8;
                v87 = 0;
                v91 = local_1e8;
                v92 = local_1e8;
                v93 = v86;
                do {
                    if (a3 == NULL) {
                        if (a4 != NULL) {
                            v90 = *(uint16_u *)(v89 - 4);
                            v91 = *(uint16_u *)(v89 - 2);
                            v92 = *(uint16_u *)v89;
                        }
                    } else {
                        v90 = *(uint32_u *)(v88 - 8);
                        v91 = *(uint32_u *)(v88 - 4);
                        v92 = *(uint32_u *)v88;
                    }
                    v94 = v90 > v87 ? v90 : v87;
                    v95 = v91 > v94 ? v91 : v94;
                    v87 = v92 > v95 ? v92 : v95;
                    v88 = v88 + 12;
                    v89 = v89 + 6;
                    v93 = v93 - 1;
                } while (v93 != 0);
            }
            v96 = (void *)sub_141747170();
            v97 = v87 + 1;
            v10 = (void *)VCALL(v96, 0)(v96, v97, 1) /* likely */;
            if (v10 == NULL) {
                return ((uint64_t)v10 & 0xffffffffffffff00) | 0;
            }
            memset(v10, 0, v97) /* likely */;
            if (v68->f0xc_32 == 0) {
                v98 = 2;
            } else {
                v99 = 2;
                v100 = 0;
                v101 = local_1e8;
                v102 = local_1e8;
                do {
                    if (a3 == NULL) {
                        if (a4 != NULL) {
                            *(uint32_u *)local_b0 = *(uint16_u *)(a4 + ((uint64_t)(uint32_t)(v99 - 2) << 1));
                            *(uint32_u *)&local_b0[4] = *(uint16_u *)(a4 + ((uint64_t)(uint32_t)(v99 - 1) << 1));
                            v103 = *(uint16_u *)(a4 + ((uint64_t)(uint32_t)v99 << 1));
                            local_a8 = v103;
                        }
                    } else {
                        *(uint32_u *)local_b0 = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v99 - 2) << 2));
                        *(uint32_u *)&local_b0[4] = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v99 - 1) << 2));
                        v104 = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)v99 << 2));
                        local_a8 = v104;
                    }
                    v105 = (void *)(v68->f0x10_64 + (uint64_t)v100 * 12);
                    v106 = 0;
                    do {
                        if (*(int32_u *)v105 > -1) goto continue_b87;
                        if (v106 != 1) {
                            v107 = v106 == 0 ? 1 : (uint32_t)v101;
                            v108 = v106 != 0 ? (uint32_t)v102 : 0;
                        } else {
                            v107 = 2;
                            v108 = 1;
                        }
                        v109 = v106 != 2;
                        v101 = v109 ? v107 : 2;
                        v102 = v109 ? v108 : 0;
                        *(uint8_t *)(v10 + *(uint32_u *)(local_118 + (v101 << 2) + 104)) = 1;
                        *(uint8_t *)(v10 + *(uint32_u *)(local_118 + (v102 << 2) + 104)) = 1;
                    continue_b87:
                        v110 = v106 + 1;
                        v105 = v105 + 4;
                        v106 = v110;
                    } while (v106 < 3);
                    v111 = v100 + 1;
                    a3 = (void *)local_198;
                    v99 = (uint32_t)v99 + 3;
                    v100 = v111;
                } while (v100 < v68->f0xc_32);
                if (v68->f0xc_32 == 0) {
                    v98 = 2;
                } else {
                    v98 = 2;
                    v112 = 0;
                    v113 = *(uint32_u *)local_a0;
                    v114 = *(uint32_u *)&local_a0[4];
                    v115 = local_98;
                    do {
                        if (a3 == NULL) {
                            if (a4 != NULL) {
                                v113 = *(uint16_u *)(a4 + ((uint64_t)(uint32_t)(v98 - 2) << 1));
                                v114 = *(uint16_u *)(a4 + ((uint64_t)(uint32_t)(v98 - 1) << 1));
                                v115 = *(uint16_u *)(a4 + ((uint64_t)(uint32_t)v98 << 1));
                            }
                        } else {
                            v113 = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v98 - 2) << 2));
                            v114 = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v98 - 1) << 2));
                            v115 = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)v98 << 2));
                        }
                        v116 = v68->f0x10_64 + v112 * 12;
                        v117 = *(uint32_u *)v116;
                        if (!((v117 >> 30) & 1) && *(uint8_t *)(v10 + v113) != 0) {
                            *(uint32_u *)v116 = v117 | 0x40000000;
                        }
                        v118 = (void *)(v116 + 4);
                        v119 = *(uint32_u *)v118;
                        if (!((v119 >> 30) & 1) && *(uint8_t *)(v10 + v114) != 0) {
                            *(uint32_u *)v118 = v119 | 0x40000000;
                        }
                        v120 = (void *)(v116 + 8);
                        v121 = *(uint32_u *)v120;
                        if (!((v121 >> 30) & 1) && *(uint8_t *)(v10 + v115) != 0) {
                            *(uint32_u *)v120 = v121 | 0x40000000;
                        }
                        v122 = (uint32_t)v112 + 1;
                        v98 = (uint32_t)v98 + 3;
                        v112 = v122;
                    } while (v122 < v68->f0xc_32);
                }
            }
            v123 = (void *)sub_141747170();
            v124 = *(ptr_u *)v123;
            VTCALL(v124, 3)(v123, v10, v124, v98, /*out rax*/ &v125) /* likely */;
            return (v125 & 0xffffffffffffff00) | 1;
        }
        v4 = 323;
    } else {
        v4 = 322;
    }
    v3 = (uint64_t)"EdgeList::ComputeActiveEdges: null parameter!";
    v5 = sub_1417471b0(v3, "..\\..\\Core\\Common\\src\\EdgeList.cpp", v4);
    return v5;
}
