/* sub_140a324d0 @ 0x140a324d0
 * 2995 bytes, 106 blocks, 711 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7780
 * flags: unproven-table
 * calls:
 *   0x140a32551 TryEnterCriticalSection (import)
 *   0x140a3255e EnterCriticalSection (import)
 *   0x140a3257b (indirect)
 *   0x140a32589 sub_140498d70
 *   0x140a325ff sub_140a42500
 *   0x140a32617 sub_140498d70
 *   0x140a326af sub_14057d9c0
 *   0x140a326bd sub_1405778a0
 *   0x140a3273a (indirect)
 *   0x140a32759 sub_14041a690
 *   0x140a32772 (indirect)
 *   0x140a3277a sub_140a213a0
 *   0x140a32793 (indirect)
 *   0x140a3279b sub_140a21320
 *   0x140a327b4 (indirect)
 *   0x140a327bc sub_140a215a0
 *   0x140a327d5 (indirect)
 *   0x140a327e6 sub_14041a690
 *   0x140a327ff (indirect)
 *   0x140a32808 sub_140498d70
 *   0x140a3289f sub_14057d9c0
 *   0x140a328ce sub_140a422b0
 *   0x140a328fc sub_140498d70
 *   0x140a329c9 sub_14041a690
 *   0x140a329e2 (indirect)
 *   0x140a32a3c sub_140a382a0
 *   0x140a32adb sub_1405778a0
 *   0x140a32b56 (indirect)
 *   0x140a32b62 sub_1405778a0
 *   0x140a32baf (indirect)
 *   0x140a32bbe sub_1405778a0
 *   0x140a32c0e (indirect)
 *   0x140a32c3a sub_14057d9c0
 *   0x140a32c46 sub_140a382a0
 *   0x140a32c7c sub_140498d70
 *   0x140a32d0f sub_14057d9c0
 *   0x140a32d1e sub_140a42330
 *   0x140a32d28 sub_140498d70
 *   0x140a32dbf sub_14057d9c0
 *   0x140a32dd4 sub_140a42230
 *   0x140a32def sub_14041a690
 *   0x140a32e08 (indirect)
 *   0x140a32e0d sub_140a214a0
 *   0x140a32e26 (indirect)
 *   0x140a32e33 sub_140498d70
 *   0x140a32ec9 (indirect)
 *   0x140a32eeb (indirect)
 *   0x140a32f43 (indirect)
 *   0x140a32f89 sub_14057d9c0
 *   0x140a33021 sub_140a41ec0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 54 ifs, 1 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422de9b4 g_1422de9b4 read 4
 *   0x1422de9b8 g_1422de9b8 read 4
 *   0x1422de9e8 g_1422de9e8 read 8
 *   0x1422df470 g_1422df470 addr
 *   0x1422df570 g_1422df570 addr
 *   0x1422df670 g_1422df670 addr
 *   0x1422df770 g_1422df770 addr
 *   0x1422df870 g_1422df870 addr
 *   0x1422df970 g_1422df970 addr
 *   0x1422dfa70 g_1422dfa70 addr
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142500d90 g_142500d90 arg
 *   0x142500de0 g_142500de0 arg
 *   (8 more)
 * interface:
 *   signature: ? sub_140a324d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404343a0_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140a324d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a324d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_33) == 76, "");

struct s_140a324d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_34) == 286, "");

struct s_140a324d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_35) == 64, "");

struct s_140a324d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_36) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

struct s_140a42330_1; /* likely: accessed elsewhere (types.h) */

struct s_140a324d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_37) == 76, "");

struct s_140a324d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_38) == 298, "");

struct s_140a324d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_39) == 64, "");

struct s_140a324d0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_40) == 76, "");

struct s_140a324d0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_41) == 76, "");

struct s_140a324d0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_42) == 76, "");

struct s_140a324d0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_43) == 8, "");

struct s_140a324d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a324d0_44) == 36, "");

// 0x140a324d0 sub_140a324d0 (2995 bytes)
// likely: the types of 1 variable (heuristic)
uint64_t sub_140a324d0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint64_t v1, v6, v13, v15, v19, v20, v33, v39, v48, v57, v80, v82, v91, v96, v105, v111, v112, v115,
        v116, v118, v120, v122;
    void *v2, *v5, *v8, *v14, *v16, *v21, *v38, *v41, *v47, *v50, *v56, *v59, *v81, *v84, *v87, *v90,
        *v92, *v95, *v98, *v104, *v107, *v114, *v117, *v119, *v121, *v123;
    struct s_140a324d0_32 *v3;
    int32_t v4, v9, v18, v23, v37, v42, v46, v51, v55, v60, v94, v99, v103, v108;
    uint32_t v7, v10, v22, v24, v26, v28, v35, v40, v43, v49, v52, v58, v61, v63, v64, v65, v66, v67,
        v68, v69, v74, v78, v86, v89, v97, v100, v106, v109;
    struct s_14057d9c0_2 *v11;
    uint128_t v12;
    struct s_140a324d0_42 *v17;
    struct s_14057d9c0_3 *v25;
    struct s_140a324d0_43 *v27;
    float v29, v30, v31, v34, v70, v71, v72, v75, v76, v77, v79;
    struct s_140a324d0_44 *v32;
    struct s_140a324d0_41 *v36;
    struct s_14057d9c0_3 *v44;
    struct s_140a324d0_40 *v45;
    struct s_14057d9c0_3 *v53;
    struct s_140a324d0_37 *v54;
    struct s_140a324d0_38 *v62;
    bool v73;
    struct s_140a324d0_39 *v83;
    uint16_t v85, v88;
    struct s_140a324d0_36 *v93;
    struct s_14057d9c0_3 *v101;
    struct s_140a324d0_33 *v102;
    struct s_140a324d0_34 *v110;
    struct s_140a324d0_35 *v113;
    uint128_t local_148;
    uint128_t local_138;
    uint32_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rbx;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    local_98 = xmm11;
    local_a8 = xmm12;
    local_b8 = xmm13;
    local_c8 = xmm14;
    local_d8 = xmm15;
    v1 = (int32_t)a2;
    shadow_3 = (uint64_t)a1 + 448;
    v2 = a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    if (a4 == NULL) {
        v3 = (struct s_140a324d0_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v4 = v3->f0x48_32;
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v6 = v3->f0x40_64;
            v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v3 + 56 : 0) | v6) + (((uint64_t)((int64_t)v4 - 1) & 0x422dfa70) << 2));
            if (v7 == -1) {
                v5 = NULL;
            } else {
                v8 = (void *)v3->f0x0_64;
                v9 = v7;
                for (;;) {
                    v5 = v8 + (int64_t)v9 * 24;
                    if (*(uint64_u *)v5 == (uint64_t)&g_1422dfa70) break;
                    v10 = *(uint32_u *)(v5 + 16);
                    if (v10 == -1) {
                        v5 = NULL;
                        break;
                    }
                    v9 = v10;
                }
            }
        }
        v11 = *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
        sub_140a42500(v11, a3);
        if (a6 == 0) {
            if (a2 != 1) {
                if (a2 - 6 < 4) {
                    v12 = *(uint32_u *)&g_1422de9b4;
                    if (a2 - 8 < 2) {
                        v13 = sub_140a214a0();
                        v14 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v14, 151)(v14, v13) /* likely */;
                        v12 = 0;
                    } else {
                        v15 = sub_14041a690();
                        v16 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v16, 151)(v16, v15) /* likely */;
                    }
                    v17 = (struct s_140a324d0_42 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                    v18 = v17->f0x48_32;
                    if (v18 == 0) {
                        v19 = __clobbered_rdx;
                        v20 = __clobbered_r8;
                        v21 = NULL;
                    } else {
                        v19 = v17->f0x40_64;
                        v20 = (v19 == 0 ? (uint64_t)v17 + 56 : 0) | v19;
                        v22 = *(uint32_u *)(v20 + (((uint64_t)((int64_t)v18 - 1) & 0x422df770) << 2));
                        if (v22 == -1) {
                            v21 = NULL;
                        } else {
                            v19 = v17->f0x0_64;
                            v23 = v22;
                            for (;;) {
                                v21 = (void *)(v19 + (int64_t)v23 * 24);
                                if (*(uint64_u *)v21 == (uint64_t)&g_1422df770) break;
                                v24 = *(uint32_u *)(v21 + 16);
                                if (v24 == -1) {
                                    v21 = NULL;
                                    break;
                                }
                                v23 = v24;
                            }
                        }
                    }
                    v25 = *(ptr_u *)(v21 == NULL ? 0 : (uint64_t)v21 + 8);
                    v26 = *(uint32_u *)&g_142501530;
                    v27 = (struct s_140a324d0_43 *)a5;
                    if (((uint8_t)v26 & 1) != 0) {
                        v28 = v26;
                    } else {
                        *(uint32_u *)&g_142501530 = v26 | 1;
                        v29 = -1.0f / (float)(int64_t)(uint64_t)(uint32_t)VCALL(v27, 11)(v27, v19, v20, v17) /* likely */;
                        *(float_u *)&g_142501528 = -1.0f / (float)(int64_t)(uint64_t)(uint32_t)VCALL(v27, 10)(v27) /* likely */;
                        *(float_u *)&g_14250152c = v29;
                        v28 = *(uint32_u *)&g_142501530;
                    }
                    if (((uint8_t)v28 & 2) == 0) {
                        *(uint32_u *)&g_142501530 = v28 | 2;
                        *(uint128_u *)&g_142501538 = *(uint128_u *)&g_1422b1540;
                    }
                    v30 = *(float_u *)&g_1422de9b8 * 2.0f;
                    v31 = v30 / (float)(int64_t)(uint64_t)(uint32_t)VCALL(v27, 10)(v27) /* likely */;
                    sub_14057d9c0(&g_142500e80, *(uint64_u *)&g_1422de9e8, v11, v25, 48, 0, 0);
                    v32 = (struct s_140a324d0_44 *)a8;
                    if (v32 == NULL) {
                        *(uint128_u *)local_118 = 0;
                        *(uint128_u *)local_108 = 0;
                        local_f8 = 0;
                        v33 = (uint64_t)local_118;
                    } else {
                        local_148 = *(uint128_u *)v32;
                        local_138 = *(uint128_u *)((void *)v32 + 16);
                        local_128 = v32->f0x20_32;
                        v33 = (uint64_t)&local_148;
                    }
                    sub_140a41ec0(v25, v27, a7, insert128(v12, as_u32(as_f32((uint32_t)v12) / 255.0f), 0, 32), *(uint32_u *)&g_1422de9b8, ((a2 - 7) & 0xfffffffd) == 0, &g_142501528, &g_142501538, v31, v33, a2);
                } else if ((int32_t)a2 < 12 || (int32_t)a2 > 43) {
                    sub_140a382a0(a2);
                    v34 = as_f32(a7);
                    v35 = *(uint32_u *)&g_1422c2a40;
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v34 - 1.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        v36 = (struct s_140a324d0_41 *)sub_140498d70(v35);
                        v37 = v36->f0x48_32;
                        if (v37 == 0) {
                            v38 = NULL;
                        } else {
                            v39 = v36->f0x40_64;
                            v40 = *(uint32_u *)(((v39 == 0 ? (uint64_t)v36 + 56 : 0) | v39) + (((uint64_t)((int64_t)v37 - 1) & 0x422df570) << 2));
                            if (v40 == -1) {
                                v38 = NULL;
                            } else {
                                v41 = (void *)v36->f0x0_64;
                                v42 = v40;
                                for (;;) {
                                    v38 = v41 + (int64_t)v42 * 24;
                                    if (*(uint64_u *)v38 == (uint64_t)&g_1422df570) break;
                                    v43 = *(uint32_u *)(v38 + 16);
                                    if (v43 == -1) {
                                        v38 = NULL;
                                        break;
                                    }
                                    v42 = v43;
                                }
                            }
                        }
                        v44 = *(ptr_u *)(v38 == NULL ? 0 : (uint64_t)v38 + 8);
                        sub_14057d9c0(&g_142500de0, *(uint64_u *)&g_1422de9e8, v11, v44, 48, 0, 0);
                        sub_140a42230(v44, a5, v34, a2) /* likely */;
                    } else {
                        v45 = (struct s_140a324d0_40 *)sub_140498d70(v35);
                        v46 = v45->f0x48_32;
                        if (v46 == 0) {
                            v47 = NULL;
                        } else {
                            v48 = v45->f0x40_64;
                            v49 = *(uint32_u *)(((v48 == 0 ? (uint64_t)v45 + 56 : 0) | v48) + (((uint64_t)((int64_t)v46 - 1) & 0x422df470) << 2));
                            if (v49 == -1) {
                                v47 = NULL;
                            } else {
                                v50 = (void *)v45->f0x0_64;
                                v51 = v49;
                                for (;;) {
                                    v47 = v50 + (int64_t)v51 * 24;
                                    if (*(uint64_u *)v47 == (uint64_t)&g_1422df470) break;
                                    v52 = *(uint32_u *)(v47 + 16);
                                    if (v52 == -1) {
                                        v47 = NULL;
                                        break;
                                    }
                                    v51 = v52;
                                }
                            }
                        }
                        v53 = *(ptr_u *)(v47 == NULL ? 0 : (uint64_t)v47 + 8);
                        sub_14057d9c0(&g_142500d90, *(uint64_u *)&g_1422de9e8, v11, v53, 48, 0, 0);
                        sub_140a42330(v53, a5);
                    }
                } else {
                    v54 = (struct s_140a324d0_37 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                    v55 = v54->f0x48_32;
                    if (v55 == 0) {
                        v56 = NULL;
                    } else {
                        v57 = v54->f0x40_64;
                        v58 = *(uint32_u *)(((v57 == 0 ? (uint64_t)v54 + 56 : 0) | v57) + (((uint64_t)((int64_t)v55 - 1) & 0x422df970) << 2));
                        if (v58 == -1) {
                            v56 = NULL;
                        } else {
                            v59 = (void *)v54->f0x0_64;
                            v60 = v58;
                            for (;;) {
                                v56 = v59 + (int64_t)v60 * 24;
                                if (*(uint64_u *)v56 == (uint64_t)&g_1422df970) break;
                                v61 = *(uint32_u *)(v56 + 16);
                                if (v61 == -1) {
                                    v56 = NULL;
                                    break;
                                }
                                v60 = v61;
                            }
                        }
                    }
                    v62 = *(ptr_u *)(v56 == NULL ? 0 : (uint64_t)v56 + 8);
                    v63 = a2 - 12;
                    v64 = v63 & 1;
                    v65 = v63 & 2;
                    v66 = v63 & 4;
                    v67 = v63 & 8;
                    if (v67 == 0 || v64 != 0 || v65 != 0 || v66 != 0) {
                        v68 = (v65 != 0) + ((v66 != 0) + v64);
                        v69 = a7;
                        if (v64 == 0) {
                            v70 = 0.0f;
                        } else {
                            v70 = 1.0f;
                        }
                        if (v65 == 0) {
                            v71 = 0.0f;
                        } else {
                            v71 = 1.0f;
                        }
                        if (v66 == 0) {
                            v72 = 0.0f;
                        } else {
                            v72 = 1.0f;
                        }
                        v73 = v67 != 0;
                        if (v73) {
                            v74 = 0x3f800000;
                        } else {
                            v74 = 0;
                        }
                        sub_140a382a0((uint32_t)-(int32_t)v73 & 2);
                        if ((v63 & 0x10) == 0 || v68 == 0) {
                            v75 = 0.0f;
                            v76 = 0.0f;
                            v77 = 0.0f;
                            v78 = 0;
                        } else {
                            v79 = (float)(int64_t)(uint64_t)v68;
                            v70 = v70 / v79;
                            v76 = v71 / v79;
                            v77 = v72 / v79;
                            v75 = v70;
                            v71 = v76;
                            v72 = v77;
                            v78 = 0;
                        }
                    } else {
                        v80 = sub_14041a690();
                        v81 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v81, 151)(v81, v80) /* likely */;
                        v70 = 0.0f;
                        v75 = 0.0f;
                        v76 = 0.0f;
                        v71 = 0.0f;
                        v77 = 0.0f;
                        v72 = 0.0f;
                        v78 = 0x3f800000;
                        v74 = 0;
                        v69 = 0x3f800000;
                    }
                    *(float_u *)local_118 = v70;
                    *(float_u *)&local_118[4] = v75;
                    *(float_u *)&local_118[8] = v75;
                    *(uint32_u *)&local_118[12] = 0;
                    *(float_u *)local_108 = v76;
                    *(float_u *)&local_108[4] = v71;
                    *(float_u *)&local_108[8] = v76;
                    *(uint32_u *)&local_108[12] = 0;
                    local_f8 = as_u32(v77);
                    local_f4 = as_u32(v77);
                    local_f0 = as_u32(v72);
                    local_ec = 0;
                    local_e8 = v78;
                    local_e4 = v78;
                    local_e0 = v78;
                    local_dc = v74;
                    shadow_0 = v69;
                    if ((v62->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v62);
                    }
                    v82 = v62->f0x60_64;
                    if (v62->f0x11a_16 != 0) {
                        v83 = (struct s_140a324d0_39 *)a5;
                        v83->f0x38_64 = *(uint64_u *)&g_1423d18b8;
                        v84 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v84, 107)(v84, v82, v62->f0x118_16, v62->f0x11c_16, v83->f0x30_64, v83->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
                    }
                    if ((v62->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v62);
                    }
                    v85 = v62->f0x122_16;
                    v86 = v85 > 63 ? 64 : (uint32_t)v85;
                    if (v86 != 0) {
                        v87 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v87, 134)(v87, v62->f0x60_64, v62->f0x11e_16, v62->f0x120_16, v86, local_118, 0xffffffff) /* likely */;
                    }
                    if ((v62->f0x20_8 & 1) == 0) {
                        sub_1405778a0(v62);
                    }
                    v88 = v62->f0x128_16;
                    v89 = v88 > 3 ? 4 : (uint32_t)v88;
                    if (v89 != 0) {
                        v90 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v90, 134)(v90, v62->f0x60_64, v62->f0x124_16, v62->f0x126_16, v89, &shadow_0, 0xffffffff) /* likely */;
                    }
                    sub_14057d9c0(&g_142500f20, *(uint64_u *)&g_1422de9e8, v11, v62, 48, 0, 0);
                }
            } else {
                v91 = sub_14041a690();
                v92 = *(ptr_u *)&g_1424f43b0;
                VCALL(v92, 151)(v92, v91) /* likely */;
                v93 = (struct s_140a324d0_36 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                v94 = v93->f0x48_32;
                if (v94 == 0) {
                    v95 = NULL;
                } else {
                    v96 = v93->f0x40_64;
                    v97 = *(uint32_u *)(((v96 == 0 ? (uint64_t)v93 + 56 : 0) | v96) + (((uint64_t)((int64_t)v94 - 1) & 0x422df670) << 2));
                    if (v97 == -1) {
                        v95 = NULL;
                    } else {
                        v98 = (void *)v93->f0x0_64;
                        v99 = v97;
                        for (;;) {
                            v95 = v98 + (int64_t)v99 * 24;
                            if (*(uint64_u *)v95 == (uint64_t)&g_1422df670) break;
                            v100 = *(uint32_u *)(v95 + 16);
                            if (v100 == -1) {
                                v95 = NULL;
                                break;
                            }
                            v99 = v100;
                        }
                    }
                }
                v101 = *(ptr_u *)(v95 == NULL ? 0 : (uint64_t)v95 + 8);
                sub_14057d9c0(&g_142500e30, *(uint64_u *)&g_1422de9e8, v11, v101, 48, 0, 0);
                sub_140a422b0(v101, a5, a7, *(float_u *)&g_1422de9b4 / 255.0f, 1);
            }
        } else {
            v102 = (struct s_140a324d0_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v103 = v102->f0x48_32;
            if (v103 == 0) {
                v104 = NULL;
            } else {
                v105 = v102->f0x40_64;
                v106 = *(uint32_u *)(((v105 == 0 ? (uint64_t)v102 + 56 : 0) | v105) + (((uint64_t)((int64_t)v103 - 1) & 0x422df870) << 2));
                if (v106 == -1) {
                    v104 = NULL;
                } else {
                    v107 = (void *)v102->f0x0_64;
                    v108 = v106;
                    for (;;) {
                        v104 = v107 + (int64_t)v108 * 24;
                        if (*(uint64_u *)v104 == (uint64_t)&g_1422df870) break;
                        v109 = *(uint32_u *)(v104 + 16);
                        if (v109 == -1) {
                            v104 = NULL;
                            break;
                        }
                        v108 = v109;
                    }
                }
            }
            v110 = *(ptr_u *)(v104 == NULL ? 0 : (uint64_t)v104 + 8);
            sub_14057d9c0(&g_142500ed0, *(uint64_u *)&g_1422de9e8, v11, v110, 48, 0, 0, /*out rax*/ &v111);
            if ((v110->f0x20_8 & 1) == 0) {
                sub_1405778a0(v110, /*out rax*/ &v111);
            }
            v112 = v110->f0x60_64;
            if (v110->f0x11a_16 != 0) {
                v113 = (struct s_140a324d0_35 *)a5;
                v113->f0x38_64 = *(uint64_u *)&g_1423d18b8;
                v114 = *(ptr_u *)&g_1424f43b0;
                VCALL(v114, 107)(v114, v112, v110->f0x118_16, v110->f0x11c_16, v113->f0x30_64, v113->f0x28_64, 0, 0xbf800000, 0xbf800000, 0, /*out rax*/ &v111) /* likely */;
            }
            if (a2 > 10) {
                return LeaveCriticalSection(v2) /* likely */;
            }
            v115 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x140a33084) + 0x140000000;
            switch (v1) {
            case 0:
                v116 = sub_14041a690();
                v117 = *(ptr_u *)&g_1424f43b0;
                VCALL(v117, 151)(v117, v116) /* likely */;
                break;
            case 1: case 6: case 7:
                v118 = sub_140a213a0();
                v119 = *(ptr_u *)&g_1424f43b0;
                VCALL(v119, 151)(v119, v118) /* likely */;
                break;
            case 2: case 3: case 4: case 8: case 9: case 10:
                v120 = sub_140a21320();
                v121 = *(ptr_u *)&g_1424f43b0;
                VCALL(v121, 151)(v121, v120) /* likely */;
                break;
            case 5:
                v122 = sub_140a215a0();
                v123 = *(ptr_u *)&g_1424f43b0;
                VCALL(v123, 151)(v123, v122) /* likely */;
                break;
            default:
                __indirect_jump(__undef64(), /*rax*/ v111, /*rcx*/ v115, /*rdx*/ 0x140000000, /*rbx*/ v110, /*rbp*/ &local_a8, /*rsi*/ v1, /*rdi*/ v11, /*r12*/ v2, /*r13*/ 0, /*r14*/ a3);
            }
        }
    } else {
        VCALL(a4, 1)(a4, a3, a7) /* likely */;
    }
    return LeaveCriticalSection(v2) /* likely */;
}
