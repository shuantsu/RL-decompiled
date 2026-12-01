/* sub_140ba3e40 @ 0x140ba3e40
 * 2907 bytes, 154 blocks, 703 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba3e7b sub_1403973a0
 *   0x140ba3e91 sub_14094ba80
 *   0x140ba3eb6 sub_1403963c0
 *   0x140ba3ecd sub_140324820
 *   0x140ba3ee8 (indirect)
 *   0x140ba3f07 sub_1403963c0
 *   0x140ba3f1c sub_140324820
 *   0x140ba3f53 (indirect)
 *   0x140ba3f85 sub_1403963c0
 *   0x140ba3f9a sub_140324820
 *   0x140ba3ff3 (indirect)
 *   0x140ba4019 sub_1403963c0
 *   0x140ba402e sub_140324820
 *   0x140ba4063 (indirect)
 *   0x140ba4091 sub_1403963c0
 *   0x140ba40a6 sub_140324820
 *   0x140ba4103 sub_1403973a0
 *   0x140ba411a sub_1403963c0
 *   0x140ba4139 (indirect)
 *   0x140ba4157 sub_1403963c0
 *   0x140ba416c sub_140324820
 *   0x140ba4180 sub_1403729a0
 *   0x140ba41b3 (indirect)
 *   0x140ba41d2 sub_1403963c0
 *   0x140ba41e7 sub_140324820
 *   0x140ba41fb sub_1403729a0
 *   0x140ba4229 sub_1403973a0
 *   0x140ba4240 sub_1403963c0
 *   0x140ba425f (indirect)
 *   0x140ba427d sub_1403963c0
 *   0x140ba4292 sub_140324820
 *   0x140ba42a6 sub_140372ae0
 *   0x140ba42d3 (indirect)
 *   0x140ba42f2 sub_1403963c0
 *   0x140ba4307 sub_140324820
 *   0x140ba431b sub_140372ae0
 *   0x140ba4349 sub_1403973a0
 *   0x140ba437e sub_1403963c0
 *   0x140ba43a7 sub_140baf5d0
 *   0x140ba43b7 (indirect)
 *   0x140ba43e5 sub_1403973a0
 *   0x140ba4409 _wtoi (import)
 *   0x140ba4441 sub_140baf5d0
 *   0x140ba445b sub_1403963c0
 *   0x140ba447e sub_1403973a0
 *   0x140ba44a6 _wtoi (import)
 *   0x140ba44fc class_141d66210::class_141d66210
 *   0x140ba452a class_141b5ee58::vf1
 *   0x140ba454a (indirect)
 *   0x140ba4562 (indirect)
 *   0x140ba457a (indirect)
 *   0x140ba459a (indirect)
 *   0x140ba45b2 (indirect)
 *   0x140ba45c8 sub_140324820
 *   0x140ba45e1 sub_1403963c0
 *   0x140ba4604 sub_1403973a0
 *   0x140ba4632 wcslen (import)
 *   0x140ba465a sub_140324c10
 *   0x140ba4678 memcpy (import)
 *   0x140ba469c class_141d66210::class_141d66210
 *   0x140ba46ca class_141b5ee58::vf1
 *   0x140ba46d9 sub_14038f7b0
 *   0x140ba46f3 (indirect)
 *   0x140ba4707 sub_140324820
 *   0x140ba471c (indirect)
 *   0x140ba4732 sub_140324820
 *   0x140ba4756 sub_1403973a0
 *   0x140ba4777 sub_1403973a0
 *   0x140ba47a8 sub_140324c10
 *   0x140ba47cb memcpy (import)
 *   0x140ba47e6 (indirect)
 *   0x140ba480b sub_14094ba80
 *   0x140ba4835 sub_140396550
 *   0x140ba484a sub_140324820
 *   0x140ba4863 sub_140324820
 *   0x140ba4872 sub_1406f0400
 *   0x140ba48ae (indirect)
 *   0x140ba48cc sub_14094ba80
 *   0x140ba48f8 sub_140396550
 *   0x140ba490d sub_140324820
 *   0x140ba4926 sub_140324820
 *   0x140ba4938 sub_1406f0400
 *   0x140ba494b (indirect)
 *   0x140ba4971 sub_140324820
 * structure: 75 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d62930 u"SOCKETS"
 *   0x141d62940 u"%s Connections:"
 *   0x141d62960 u"   Server %s"
 *   0x141d62980 u"      Channel %i: %s"
 *   0x141d629b0 u"   Client (0x%016I64X) %s"
 *   0x141d629e8 u"      Channel %i: %s"
 *   0x141d62a18 u"PACKAGEMAP"
 *   0x141d62a30 u"Package Map:"
 *   0x141d62a50 u"   Server %s"
 *   0x141d62a70 u"   Client %s"
 *   0x141d62a90 u"PACKAGEMAPDETAILED"
 *   0x141d62ab8 u"Package Map:"
 *   0x141d62ad8 u"   Server %s"
 *   0x141d62af8 u"   Client %s"
 *   0x141d62b18 u"NETFLOOD"
 *   0x141d62b30 u"Flooding connection 0 with control messages"
 *   (10 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141d66400 g_141d66400 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140ba3e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044c880_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba3e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_140ba3e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_0) == 120, "");

struct s_140ba3e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_32) == 12, "");

struct s_140ba3e40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_140ba3e40_47 * */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[100];
    uint64_t f0x130_64; /* struct s_1403729a0_0 * */
    uint8_t _pad_0x138[3984];
    uint64_t f0x10c8_64; /* struct s_140ba3e40_48 * */
    uint8_t _pad_0x10d0[40984];
    uint64_t f0xb0e8_64; /* pointer */
    uint32_t f0xb0f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_33) == 45300, "");

struct s_140ba3e40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_34) == 12, "");

struct s_140ba3e40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_35) == 12, "");

struct s_140ba3e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_36) == 112, "");

struct s_140ba3e40_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[44960];
    uint64_t f0xb0e8_64; /* pointer */
    uint32_t f0xb0f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_37) == 45300, "");

struct s_140ba3e40_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_38) == 12, "");

struct s_140ba3e40_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_39) == 12, "");

struct s_140ba3e40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_40) == 112, "");

struct s_140ba3e40_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_41) == 12, "");

struct s_1403729a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba3e40_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_1403729a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_42) == 312, "");

struct s_140ba3e40_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_43) == 12, "");

struct s_140ba3e40_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_44) == 12, "");

struct s_140ba3e40_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_140372ae0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_45) == 312, "");

struct s_140ba3e40_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_46) == 12, "");

struct s_140372ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba3e40_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_47) == 280, "");

struct s_140ba3e40_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_48) == 105, "");

struct s_140ba3e40_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_49) == 12, "");

struct s_140ba3e40_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_50) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba3e40_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_51) == 8, "");

struct s_140ba3e40_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_52) == 12, "");

struct s_140ba3e40_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3e40_53) == 12, "");

// 0x140ba3e40 sub_140ba3e40 (2907 bytes)
// likely: the result (heuristic)
int32_t sub_140ba3e40(struct s_140ba3e40_0 *a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    struct s_140ba3e40_32 *v1;
    uint64_t v2, v3, v6, v7, v9, v13, v14, v16, v20, v21, v22, v26, v27, v32, v33, v34, v38, v39, v43,
        v44, v45, v49, v50, v57, v63, v66, v67, v70, v72, v74, v75, v76, v79, v81, v82, v85, v89, v91,
        v92, v93, v96, v98, v99, v100, v101;
    struct s_140ba3e40_33 *v4, *v8, *v30, *v41, *v52, *v55, *v61, *v80, *v84;
    struct s_140ba3e40_34 *v5;
    int32_t v10, v15, v17, v23, v28, v29, v35, v40, v46, v51, v53, v54, v58, v59, v64, v65, v83, v86,
        v94;
    void *v11, *v24, *v69, *v73;
    struct s_140ba3e40_35 *v12;
    struct s_140ba3e40_37 *v18;
    struct s_140ba3e40_38 *v19;
    struct s_140ba3e40_39 *v25;
    struct s_140ba3e40_41 *v31;
    struct s_140ba3e40_42 *v36;
    struct s_140ba3e40_43 *v37;
    struct s_140ba3e40_44 *v42;
    struct s_140ba3e40_45 *v47;
    struct s_140ba3e40_46 *v48;
    struct s_140ba3e40_47 *v56, *v62;
    uint32_t v60;
    struct s_140ba3e40_48 *v68, *v71, *v77, *v78;
    struct s_140ba3e40_51 *v87;
    struct s_140ba3e40_52 *v88;
    struct s_140ba3e40_53 *v90;
    struct s_140ba3e40_49 *v95;
    struct s_140ba3e40_50 *v97;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_c8;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    if ((uint32_t)sub_1403973a0(&shadow_1, u"SOCKETS", 1) /* likely */ != 0) {
        v1 = (struct s_140ba3e40_32 *)sub_14094ba80((void *)a1 - 96, &local_148);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        sub_1403963c0(a3, u"%s Connections:", v2) /* likely */;
        local_140 = 0;
        v3 = local_148;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        v4 = (struct s_140ba3e40_33 *)a1->f0x70_64;
        if (v4 != NULL) {
            v5 = (struct s_140ba3e40_34 *)VCALL(v4, 80)(v4, &local_148) /* likely */;
            if (v5->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v5->f0x0_64;
            }
            sub_1403963c0(a3, u"   Server %s", v6) /* likely */;
            local_140 = 0;
            v7 = local_148;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            v8 = (struct s_140ba3e40_33 *)a1->f0x70_64;
            if ((int32_t)v8->f0xb0f0_32 >= 1) {
                v9 = 0;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + v8->f0xb0e8_64);
                    v12 = (struct s_140ba3e40_35 *)VCALL(v11, 81)(v11, local_138) /* likely */;
                    if (v12->f0x8_32 == 0) {
                        v13 = (uint64_t)&g_141a682c0;
                    } else {
                        v13 = v12->f0x0_64;
                    }
                    sub_1403963c0(a3, u"      Channel %i: %s", *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x70_64 + 0xb0e8) + v9) + 108), v13) /* likely */;
                    *(uint64_u *)local_130 = 0;
                    v14 = *(uint64_u *)local_138;
                    if (v14 != 0) {
                        sub_140324820(v14) /* likely */;
                        *(uint64_u *)local_138 = 0;
                    }
                    v15 = v10 + 1;
                    v8 = (struct s_140ba3e40_33 *)a1->f0x70_64;
                    v9 = v9 + 8;
                    v10 = v15;
                } while (v10 < (int32_t)v8->f0xb0f0_32);
            }
        }
        *(uint32_u *)shadow_3 = 0;
        if ((int32_t)a1->f0x68_32 < 1) {
            return 1;
        }
        *(uint64_u *)local_138 = 0;
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v16 + a1->f0x60_64);
            v19 = (struct s_140ba3e40_38 *)VCALL(v18, 80)(v18, &local_128) /* likely */;
            if (v19->f0x8_32 == 0) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = v19->f0x0_64;
            }
            sub_1403963c0(a3, u"   Client (0x%016I64X) %s", v18->f0x140_64, v20) /* likely */;
            local_120 = 0;
            v21 = local_128;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_128 = 0;
            }
            if ((int32_t)v18->f0xb0f0_32 < 1) goto continue_b36;
            v22 = 0;
            v23 = 0;
            do {
                v24 = *(ptr_u *)(v22 + v18->f0xb0e8_64);
                v25 = (struct s_140ba3e40_39 *)VCALL(v24, 81)(v24, &local_148) /* likely */;
                if (v25->f0x8_32 == 0) {
                    v26 = (uint64_t)&g_141a682c0;
                } else {
                    v26 = v25->f0x0_64;
                }
                sub_1403963c0(a3, u"      Channel %i: %s", *(uint32_u *)(*(uint64_u *)(v22 + v18->f0xb0e8_64) + 108), v26) /* likely */;
                local_140 = 0;
                v27 = local_148;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_148 = 0;
                }
                v28 = v23 + 1;
                v22 = v22 + 8;
                v23 = v28;
            } while (v23 < (int32_t)v18->f0xb0f0_32);
            v17 = *(uint32_u *)shadow_3;
        continue_b36:
            v29 = v17 + 1;
            *(uint32_u *)shadow_3 = v29;
            v16 = *(uint64_u *)local_138 + 8;
            *(uint64_u *)local_138 = v16;
            v17 = v29;
        } while (v17 < (int32_t)a1->f0x68_32);
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"PACKAGEMAP", 1) /* likely */ != 0) {
        sub_1403963c0(a3, u"Package Map:") /* likely */;
        v30 = (struct s_140ba3e40_33 *)a1->f0x70_64;
        if (v30 != NULL) {
            v31 = (struct s_140ba3e40_41 *)VCALL(v30, 80)(v30, &local_148) /* likely */;
            if (v31->f0x8_32 == 0) {
                v32 = (uint64_t)&g_141a682c0;
            } else {
                v32 = v31->f0x0_64;
            }
            sub_1403963c0(a3, u"   Server %s", v32) /* likely */;
            local_140 = 0;
            v33 = local_148;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
            }
            sub_1403729a0(*(uint64_u *)(a1->f0x70_64 + 304), a3);
        }
        if ((int32_t)a1->f0x68_32 < 1) {
            return 1;
        }
        v34 = 0;
        v35 = 0;
        do {
            v36 = *(ptr_u *)(v34 + a1->f0x60_64);
            v37 = (struct s_140ba3e40_43 *)VCALL(v36, 80)(v36, &local_148) /* likely */;
            if (v37->f0x8_32 == 0) {
                v38 = (uint64_t)&g_141a682c0;
            } else {
                v38 = v37->f0x0_64;
            }
            sub_1403963c0(a3, u"   Client %s", v38) /* likely */;
            local_140 = 0;
            v39 = local_148;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
                local_148 = 0;
            }
            sub_1403729a0(v36->f0x130_64, a3);
            v40 = v35 + 1;
            v34 = v34 + 8;
            v35 = v40;
        } while (v35 < (int32_t)a1->f0x68_32);
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"PACKAGEMAPDETAILED", 1) /* likely */ != 0) {
        sub_1403963c0(a3, u"Package Map:") /* likely */;
        v41 = (struct s_140ba3e40_33 *)a1->f0x70_64;
        if (v41 != NULL) {
            v42 = (struct s_140ba3e40_44 *)VCALL(v41, 80)(v41, &local_148) /* likely */;
            if (v42->f0x8_32 == 0) {
                v43 = (uint64_t)&g_141a682c0;
            } else {
                v43 = v42->f0x0_64;
            }
            sub_1403963c0(a3, u"   Server %s", v43) /* likely */;
            local_140 = 0;
            v44 = local_148;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
            }
            sub_140372ae0(*(uint64_u *)(a1->f0x70_64 + 304), a3);
        }
        if ((int32_t)a1->f0x68_32 < 1) {
            return 1;
        }
        v45 = 0;
        v46 = 0;
        do {
            v47 = *(ptr_u *)(v45 + a1->f0x60_64);
            v48 = (struct s_140ba3e40_46 *)VCALL(v47, 80)(v47, &local_148) /* likely */;
            if (v48->f0x8_32 == 0) {
                v49 = (uint64_t)&g_141a682c0;
            } else {
                v49 = v48->f0x0_64;
            }
            sub_1403963c0(a3, u"   Client %s", v49) /* likely */;
            local_140 = 0;
            v50 = local_148;
            if (v50 != 0) {
                sub_140324820(v50) /* likely */;
                local_148 = 0;
            }
            sub_140372ae0(v47->f0x130_64, a3);
            v51 = v46 + 1;
            v45 = v45 + 8;
            v46 = v51;
        } while (v46 < (int32_t)a1->f0x68_32);
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"NETFLOOD", 1) /* likely */ != 0) {
        v52 = (struct s_140ba3e40_33 *)a1->f0x70_64;
        if (v52 == NULL) {
            if ((int32_t)a1->f0x68_32 <= (int32_t)(uint64_t)v52) {
                return 1;
            }
            v52 = *(ptr_u *)a1->f0x60_64;
            if (v52 == NULL) {
                return 1;
            }
        }
        sub_1403963c0(a3, u"Flooding connection 0 with control messages") /* likely */;
        v53 = 0;
        do {
            if (v52->f0xc8_32 != 3) {
                return 1;
            }
            sub_140baf5d0(v52, (void *)v52 + 128) /* likely */;
            VCALL(v52, 85)(v52, 0, 0) /* likely */;
            v54 = v53 + 1;
            v53 = v54;
        } while (v53 < 256);
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"NetSpeed", 1) /* likely */ != 0) {
        v55 = (struct s_140ba3e40_33 *)a1->f0x70_64;
        if (v55 == NULL) {
            return 1;
        }
        v56 = (struct s_140ba3e40_47 *)v55->f0xc0_64;
        v57 = _wtoi(shadow_1) /* likely */;
        if ((int32_t)v57 <= 0) {
            v57 = v56->f0x108_32;
        }
        v58 = v56->f0x104_32;
        v59 = v56->f0x100_32;
        if ((int32_t)v57 < v59) {
            v60 = v59;
        } else {
            v60 = (int32_t)v57 < v58 ? (uint32_t)v57 : (uint32_t)v58;
        }
        *(uint32_u *)shadow_3 = v60;
        sub_140baf5d0(a1->f0x70_64, shadow_3) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Client NetSpeed=%d", *(uint32_u *)shadow_3) /* likely */;
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"NetRepRate", 1) /* likely */ != 0) {
        v61 = (struct s_140ba3e40_33 *)a1->f0x70_64;
        if (v61 == NULL) {
            return 1;
        }
        v62 = (struct s_140ba3e40_47 *)v61->f0xc0_64;
        v63 = _wtoi(shadow_1) /* likely */;
        if ((int32_t)v63 <= 0) {
            v63 = v62->f0x114_32;
        }
        v64 = v62->f0x110_32;
        v65 = v62->f0x10c_32;
        if ((int32_t)v63 < v65) {
            v66 = (uint32_t)v65;
        } else {
            v66 = (int32_t)v63 < v64 ? (uint32_t)v63 : (uint32_t)v64;
        }
        *(uint32_u *)local_138 = v66;
        v67 = a1->f0x70_64 + 4296;
        v68 = *(ptr_u *)v67;
        if (v68 == NULL || (v68->f0x68_8 & 2) != 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Client ReplicationRate=%d", v66) /* likely */;
            return 1;
        }
        class_141d66210__ctor((struct class_141d66210 *)&local_118, v68, 0);
        local_118 = (uint64_t)&g_141d66400;
        local_48 = local_48 | 8;
        *(uint8_t *)shadow_3 = 42;
        class_141b5ee58__vf1((struct class_141b5ee58 *)&local_118, shadow_3, 1);
        v69 = (void *)local_118;
        if (local_c8 == 0) {
            v70 = 4;
        } else {
            VTCALL(v69, 1)(&local_118, &local_138[3], 1) /* likely */;
            VCALL(&local_118, 1)(&local_118, &local_138[2], 1) /* likely */;
            VCALL(&local_118, 1)(&local_118, &local_138[1], 1) /* likely */;
            v69 = (void *)local_118;
            v70 = 1;
        }
        ((fn_t)*(uint64_u *)(v69 + 8))(&local_118, local_138, v70) /* likely */;
        v71 = *(ptr_u *)v67;
        VCALL(v71, 85)(v71, &local_118, 1) /* likely */;
        local_80 = 0;
        v72 = local_88;
        if (v72 != 0) {
            sub_140324820(v72) /* likely */;
        }
        v66 = *(uint32_u *)local_138;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Client ReplicationRate=%d", v66) /* likely */;
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"NETBUGREPORT", 1) /* likely */ != 0) {
        if (a1->f0x70_64 == 0) {
            return 1;
        }
        v73 = (void *)shadow_1;
        if (v73 == NULL || *(uint16_u *)v73 == 0) {
            v74 = 0;
        } else {
            v74 = (uint32_t)wcslen(v73) /* likely */ + 1;
        }
        *(uint64_u *)local_138 = 0;
        *(uint32_u *)local_130 = v74;
        *(uint32_u *)&local_130[4] = v74;
        if ((int32_t)v74 < 1) {
            v75 = 0;
        } else {
            v75 = sub_140324c10(0, (uint32_t)(v74 << 1), 8) /* likely */;
            *(uint64_u *)local_138 = v75;
            v74 = *(uint32_u *)local_130;
        }
        if ((uint32_t)v74 != 0) {
            memcpy(v75, v73, (int64_t)(int32_t)v74 << 1) /* likely */;
        }
        v76 = a1->f0x70_64 + 4296;
        v77 = *(ptr_u *)v76;
        if (v77 != NULL && (v77->f0x68_8 & 2) == 0) {
            class_141d66210__ctor((struct class_141d66210 *)&local_118, v77, 0);
            local_118 = (uint64_t)&g_141d66400;
            local_48 = local_48 | 8;
            *(uint8_t *)shadow_3 = 39;
            class_141b5ee58__vf1((struct class_141b5ee58 *)&local_118, shadow_3, 1);
            sub_14038f7b0(&local_118, local_138);
            v78 = *(ptr_u *)v76;
            VCALL(v78, 85)(v78, &local_118, 1) /* likely */;
            local_80 = 0;
            v79 = local_88;
            if (v79 != 0) {
                sub_140324820(v79) /* likely */;
            }
        }
        v80 = (struct s_140ba3e40_33 *)a1->f0x70_64;
        VCALL(v80, 85)(v80, 1, 0) /* likely */;
        *(uint64_u *)local_130 = 0;
        v81 = *(uint64_u *)local_138;
        if (v81 != 0) {
            sub_140324820(v81) /* likely */;
        }
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"NETDEBUGTEXT", 1) /* likely */ != 0) {
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"NETDISCONNECT", 1) /* likely */ == 0) {
        return 0;
    }
    *(uint64_u *)local_138 = 0;
    *(uint32_u *)local_130 = 18;
    *(uint32_u *)&local_130[4] = 18;
    v82 = sub_140324c10(0, 36, 8) /* likely */;
    *(uint64_u *)local_138 = v82;
    v83 = *(uint32_u *)local_130;
    if (v83 != 0) {
        memcpy(v82, u"NETDISCONNECT MSG", (int64_t)v83 << 1) /* likely */;
    }
    v84 = (struct s_140ba3e40_33 *)a1->f0x70_64;
    if (v84 == NULL) {
        if ((int32_t)a1->f0x68_32 >= 1) {
            v85 = 0;
            v86 = 0;
            do {
                v87 = *(ptr_u *)(a1->f0x60_64 + v85);
                if (v87 == NULL) goto continue_b148;
                v88 = (struct s_140ba3e40_52 *)VCALL(v87, 80)(v87, &local_128) /* likely */;
                if (v88->f0x8_32 == 0) {
                    v89 = (uint64_t)&g_141a682c0;
                } else {
                    v89 = v88->f0x0_64;
                }
                v90 = (struct s_140ba3e40_53 *)sub_14094ba80((void *)a1 - 96, &local_148);
                if (v90->f0x8_32 == 0) {
                    v91 = (uint64_t)&g_141a682c0;
                } else {
                    v91 = v90->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"%s disconnecting from client [%s]", v91, v89) /* likely */;
                local_140 = 0;
                v92 = local_148;
                if (v92 != 0) {
                    sub_140324820(v92) /* likely */;
                    local_148 = 0;
                }
                local_120 = 0;
                v93 = local_128;
                if (v93 != 0) {
                    sub_140324820(v93) /* likely */;
                    local_128 = 0;
                }
                sub_1406f0400(v87, local_138);
                VCALL(v87, 85)(v87, 1, 0) /* likely */;
            continue_b148:
                v94 = v86 + 1;
                v85 = v85 + 8;
                v86 = v94;
            } while (v86 < (int32_t)a1->f0x68_32);
        }
    } else {
        v95 = (struct s_140ba3e40_49 *)VCALL(v84, 80)(v84, &local_128) /* likely */;
        if (v95->f0x8_32 == 0) {
            v96 = (uint64_t)&g_141a682c0;
        } else {
            v96 = v95->f0x0_64;
        }
        v97 = (struct s_140ba3e40_50 *)sub_14094ba80((void *)a1 - 96, &local_148);
        if (v97->f0x8_32 == 0) {
            v98 = (uint64_t)&g_141a682c0;
        } else {
            v98 = v97->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"%s disconnecting connection from host [%s]", v98, v96) /* likely */;
        local_140 = 0;
        v99 = local_148;
        if (v99 != 0) {
            sub_140324820(v99) /* likely */;
            local_148 = 0;
        }
        local_120 = 0;
        v100 = local_128;
        if (v100 != 0) {
            sub_140324820(v100) /* likely */;
        }
        sub_1406f0400(a1->f0x70_64, local_138);
    }
    *(uint64_u *)local_130 = 0;
    v101 = *(uint64_u *)local_138;
    if (v101 != 0) {
        sub_140324820(v101) /* likely */;
    }
    return 1;
}
