/* sub_140380e90 @ 0x140380e90
 * 2381 bytes, 146 blocks, 636 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9d80
 * calls:
 *   0x140380eca sub_1403ae8f0
 *   0x140380ee5 sub_1403c4d50
 *   0x140380f1e sub_140324c10
 *   0x140380f3f memcpy (import)
 *   0x140380f77 sub_140324c10
 *   0x140380f98 memcpy (import)
 *   0x140380fa7 sub_1403c4d50
 *   0x14038100b sub_1403c4d50
 *   0x140381035 sub_1403963c0
 *   0x14038104a sub_140324820
 *   0x140381060 sub_140324820
 *   0x140381076 sub_140324820
 *   0x140381093 sub_140324820
 *   0x1403810ad sub_140324820
 *   0x1403810c7 sub_140324820
 *   0x1403810ff sub_140324c10
 *   0x140381120 memcpy (import)
 *   0x140381131 sub_1403ab3f0
 *   0x140381155 sub_1403963c0
 *   0x14038116c sub_140324820
 *   0x140381198 sub_140324c10
 *   0x1403811b9 memcpy (import)
 *   0x1403811c7 sub_1403ab3f0
 *   0x1403811ee sub_1403963c0
 *   0x140381205 sub_140324820
 *   0x14038123a sub_140324c10
 *   0x14038125b memcpy (import)
 *   0x140381269 sub_1403ab3f0
 *   0x14038129c sub_1403963c0
 *   0x1403812bb sub_140324820
 *   0x1403812cb sub_1403ab3f0
 *   0x1403812ed sub_1403963c0
 *   0x140381304 sub_140324820
 *   0x140381330 sub_140324c10
 *   0x140381351 memcpy (import)
 *   0x14038135f sub_1403ab3f0
 *   0x140381386 sub_1403963c0
 *   0x14038139d sub_140324820
 *   0x1403813aa sub_1403c4d50
 *   0x1403813e4 sub_140324c10
 *   0x140381409 memcpy (import)
 *   0x140381439 sub_140324c10
 *   0x14038145a memcpy (import)
 *   0x140381470 sub_1403c4d50
 *   0x1403814d7 sub_1403c4d50
 *   0x140381501 sub_1403963c0
 *   0x140381516 sub_140324820
 *   0x14038152c sub_140324820
 *   0x140381542 sub_140324820
 *   0x14038155f sub_140324820
 *   0x140381579 sub_140324820
 *   0x140381593 sub_140324820
 *   0x1403815b2 sub_1403c4d50
 *   0x1403815ef sub_140324c10
 *   0x140381614 memcpy (import)
 *   0x140381643 sub_140324c10
 *   0x140381664 memcpy (import)
 *   0x14038167a sub_1403c4d50
 *   0x1403816e4 sub_1403c4d50
 *   0x14038170c sub_1403963c0
 *   0x140381723 sub_140324820
 *   0x14038173d sub_140324820
 *   0x140381757 sub_140324820
 *   0x140381776 sub_140324820
 *   0x140381792 sub_140324820
 *   0x1403817a5 sub_140324820
 * tail calls:
 *   (through a pointer)
 * structure: 70 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b64c40 u"Linker object %s %s.%s is invalid"
 *   0x141b64c88 u"Object            : %s"
 *   0x141b64cb8 u"Object Linker     : %s"
 *   0x141b64ce8 u"None"
 *   0x141b64cf8 u"Linker LinkerRoot : %s"
 *   0x141b64d28 u"Detach Linker     : %s"
 *   0x141b64d58 u"Detach LinkerRoot : %s"
 *   0x141b64e40 u"Linker object %s %s.%s mislinked!"
 *   0x141b64f40 u"Linker object %s %s.%s misindexed!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140380e90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b65cb0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x150_64, f0x160_64 */

struct s_1403ae8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140380e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_32) == 12, "");

struct s_140380e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_33) == 60, "");

struct s_140380e90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140380e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140380e90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_35) == 48, "");

struct s_140380e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403ab3f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_36) == 104, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140380e90_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_37) == 12, "");

struct s_140380e90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_38) == 12, "");

struct s_140380e90_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_39) == 12, "");

struct s_140380e90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_40) == 56, "");

struct s_140380e90_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_41) == 12, "");

struct s_140380e90_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380e90_42) == 12, "");

// 0x140380e90 sub_140380e90 (2381 bytes)
// likely: that there is no result (heuristic)
void sub_140380e90(struct class_141b65cb0 *a1, int32_t a2)
{
    uint64_t v1, v2, v7, v10, v12, v14, v18, v19, v20, v21, v23, v25, v27, v30, v32, v35, v38, v40, v45,
        v51, v53, v54, v57, v60, v62, v66, v68, v71, v75, v76, v77, v78, v80, v82, v84, v87, v90, v92,
        v95, v99, v100, v101, v102, v104, v107, v108;
    void *v3, *v4, *v15, *v72, *v85, *v96;
    uint32_t v5, v9, v22, v24, v26, v29, v34, v37, v41, v43, v44, v47, v48, v49, v50, v56, v59, v64, v65,
        v70, v79, v81, v83, v89, v94, v103, v105, v106;
    struct s_140380e90_32 *v6;
    struct s_140380e90_33 *v8, *v55, *v63, *v88;
    int32_t v11, v13, v16, v31, v36, v46, v58, v67, v69, v73, v91, v93, v97;
    struct s_140380e90_34 *v17;
    struct s_140380e90_35 *v28;
    struct s_140380e90_36 *v33, *v39;
    struct s_1403ab3f0_0 *v42;
    struct s_140380e90_37 *v52;
    struct s_140380e90_38 *v61;
    struct s_140380e90_39 *v74;
    struct s_140380e90_41 *v86;
    struct s_140380e90_42 *v98;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    v1 = a2;
    shadow_2 = v1;
    v2 = v1 * 120;
    v3 = (void *)(a1->f0x160_64 + v2);
    v4 = v3 + 64;
    if ((uint32_t)sub_1403ae8f0(*(uint64_u *)v4) != 0) {
        v5 = 0;
    } else {
        v6 = (struct s_140380e90_32 *)sub_1403c4d50(v3, &local_48);
        if (v6->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
        }
        v8 = (struct s_140380e90_33 *)a1->f0x60_64;
        if (v8 != NULL) {
            if (v8->f0x38_32 != -1) {
                sub_1403c4d50((void *)v8 + 72, &local_68);
                v9 = *(uint32_u *)local_60;
                v5 = 0x3000;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v10;
                v11 = *(uint32_u *)local_60;
                if (v11 == 0) {
                    v9 = v11;
                    v5 = 0x3000;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_60;
                    v5 = 0x3000;
                }
            }
        } else {
            local_68 = (uint64_t)v8;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v12 = sub_140324c10(v8, 10, 8) /* likely */;
            local_68 = v12;
            v13 = *(uint32_u *)local_60;
            if (v13 == 0) {
                v9 = v13;
                v5 = 4096;
            } else {
                memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                v9 = *(uint32_u *)local_60;
                v5 = 4096;
            }
        }
        shadow_1 = v5;
        v14 = v9 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        v15 = (void *)a1->f0x160_64;
        v16 = *(uint32_u *)(v15 + v2 + 12);
        if (v16 > -1) {
            if (v16 == 0) {
                shadow_0 = 677;
            } else {
                shadow_0 = *(uint64_u *)(v15 + (int64_t)v16 * 120 - 120);
            }
        } else {
            shadow_0 = *(uint64_u *)((int64_t)~v16 * 56 + a1->f0x150_64);
        }
        v17 = (struct s_140380e90_34 *)sub_1403c4d50(&shadow_0, &local_58);
        if (v17->f0x8_32 == 0) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = v17->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Linker object %s %s.%s is invalid", v18, v14, v7) /* likely */;
        local_50 = 0;
        v19 = local_58;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v20 = local_68;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_68 = 0;
        }
        local_40 = 0;
        v21 = local_48;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_48 = 0;
        }
        if (((uint8_t)v5 & 4) != 0) {
            v22 = v5 & 0xfffffffb;
            shadow_1 = v22;
            v23 = shadow_0;
            if (v23 == 0) {
                v5 = v22;
            } else {
                sub_140324820(v23) /* likely */;
                v5 = v22;
            }
        }
        if (((uint8_t)v5 & 2) != 0) {
            v24 = v5 & 0xfffffffd;
            shadow_1 = v24;
            v25 = shadow_0;
            if (v25 == 0) {
                v5 = v24;
            } else {
                sub_140324820(v25) /* likely */;
                v5 = v24;
            }
        }
        if (((uint8_t)v5 & 1) != 0) {
            v26 = v5 & 0xfffffffe;
            shadow_1 = v26;
            v27 = shadow_0;
            if (v27 == 0) {
                v5 = v26;
            } else {
                sub_140324820(v27) /* likely */;
                v5 = v26;
            }
        }
    }
    v28 = *(ptr_u *)v4;
    if (v28->f0x28_64 != (uint64_t)a1) {
        if (v28 != NULL) {
            sub_1403ab3f0(v28, &local_68, 0);
            v29 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v30 = sub_140324c10(0, 10, 8) /* likely */;
            local_68 = v30;
            v31 = *(uint32_u *)local_60;
            if (v31 == 0) {
                v29 = v31;
            } else {
                memcpy(v30, u"None", (int64_t)v31 << 1) /* likely */;
                v29 = *(uint32_u *)local_60;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Object            : %s", v29 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_60 = 0;
        v32 = local_68;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
        }
        v33 = (struct s_140380e90_36 *)v28->f0x28_64;
        if (v33 != NULL) {
            sub_1403ab3f0(v33, &local_68, 0);
            v34 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v35 = sub_140324c10(v33, 10, 8) /* likely */;
            local_68 = v35;
            v36 = *(uint32_u *)local_60;
            if (v36 == 0) {
                v34 = v36;
            } else {
                memcpy(v35, u"None", (int64_t)v36 << 1) /* likely */;
                v34 = *(uint32_u *)local_60;
            }
        }
        v37 = v5 | 0xc000;
        shadow_1 = v37;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Object Linker     : %s", v34 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_60 = 0;
        v38 = local_68;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
        }
        v39 = (struct s_140380e90_36 *)v28->f0x28_64;
        if (v39 == NULL) {
            v40 = (uint64_t)u"None";
            v41 = v37;
        } else {
            v42 = (struct s_1403ab3f0_0 *)v39->f0x60_64;
            if (v42 != NULL) {
                sub_1403ab3f0(v42, &local_68, 0);
                v43 = *(uint32_u *)local_60;
                v44 = v5 | 0x20c008;
                shadow_1 = v44;
                v40 = v43 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                v41 = v44;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 5;
                *(uint32_u *)&local_60[4] = 5;
                v45 = sub_140324c10(v42, 10, 8) /* likely */;
                local_68 = v45;
                v46 = *(uint32_u *)local_60;
                if (v46 == 0) {
                    v47 = v46;
                    v48 = v5 | 0x20c008;
                    shadow_1 = v48;
                    v40 = v47 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                    v41 = v48;
                } else {
                    memcpy(v45, u"None", (int64_t)v46 << 1) /* likely */;
                    v49 = *(uint32_u *)local_60;
                    v50 = v5 | 0x20c008;
                    shadow_1 = v50;
                    v40 = v49 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                    v41 = v50;
                }
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Linker LinkerRoot : %s", v40) /* likely */;
        if (((uint8_t)v41 & 8) != 0) {
            v41 = v41 & 0xfffffff7;
            *(uint64_u *)local_60 = 0;
            v51 = local_68;
            if (v51 != 0) {
                sub_140324820(v51) /* likely */;
            }
        }
        v52 = (struct s_140380e90_37 *)sub_1403ab3f0(a1, &local_48, 0);
        if (v52->f0x8_32 == 0) {
            v53 = (uint64_t)&g_141a682c0;
        } else {
            v53 = v52->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Detach Linker     : %s", v53) /* likely */;
        local_40 = 0;
        v54 = local_48;
        if (v54 != 0) {
            sub_140324820(v54) /* likely */;
        }
        v55 = (struct s_140380e90_33 *)a1->f0x60_64;
        if (v55 != NULL) {
            sub_1403ab3f0(v55, &local_68, 0);
            v56 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v57 = sub_140324c10(v55, 10, 8) /* likely */;
            local_68 = v57;
            v58 = *(uint32_u *)local_60;
            if (v58 == 0) {
                v56 = v58;
            } else {
                memcpy(v57, u"None", (int64_t)v58 << 1) /* likely */;
                v56 = *(uint32_u *)local_60;
            }
        }
        v59 = v41 | 0x10000;
        shadow_1 = v59;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Detach LinkerRoot : %s", v56 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_60 = 0;
        v60 = local_68;
        if (v60 != 0) {
            sub_140324820(v60) /* likely */;
        }
        v61 = (struct s_140380e90_38 *)sub_1403c4d50(v3, &local_58);
        if (v61->f0x8_32 == 0) {
            v62 = (uint64_t)&g_141a682c0;
        } else {
            v62 = v61->f0x0_64;
        }
        v63 = (struct s_140380e90_33 *)a1->f0x60_64;
        if (v63 != NULL) {
            if (v63->f0x38_32 != -1) {
                sub_1403c4d50((void *)v63 + 72, &local_68);
                v64 = v41 | 0x50000;
                v65 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v66 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v66;
                v67 = *(uint32_u *)local_60;
                if (v67 == 0) {
                    v65 = v67;
                } else {
                    memcpy(v66, u"<uninitialized>", (int64_t)v67 << 1) /* likely */;
                    v65 = *(uint32_u *)local_60;
                }
                v64 = v41 | 0x50000;
            }
        } else {
            local_68 = (uint64_t)v63;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v68 = sub_140324c10(v63, 10, 8) /* likely */;
            local_68 = v68;
            v69 = *(uint32_u *)local_60;
            if (v69 == 0) {
                v64 = v59;
                v65 = v69;
            } else {
                memcpy(v68, u"None", (int64_t)v69 << 1) /* likely */;
                v64 = v59;
                v65 = *(uint32_u *)local_60;
            }
        }
        v70 = v64 | 0x20000;
        shadow_1 = v70;
        v71 = v65 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        v72 = (void *)a1->f0x160_64;
        v73 = *(uint32_u *)(v72 + v2 + 12);
        if (v73 > -1) {
            if (v73 == 0) {
                shadow_0 = 677;
            } else {
                shadow_0 = *(uint64_u *)(v72 + (int64_t)v73 * 120 - 120);
            }
        } else {
            shadow_0 = *(uint64_u *)((int64_t)~v73 * 56 + a1->f0x150_64);
        }
        v74 = (struct s_140380e90_39 *)sub_1403c4d50(&shadow_0, &local_48);
        if (v74->f0x8_32 == 0) {
            v75 = (uint64_t)&g_141a682c0;
        } else {
            v75 = v74->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Linker object %s %s.%s mislinked!", v75, v71, v62) /* likely */;
        local_40 = 0;
        v76 = local_48;
        if (v76 != 0) {
            sub_140324820(v76) /* likely */;
            local_48 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v77 = local_68;
        if (v77 != 0) {
            sub_140324820(v77) /* likely */;
            local_68 = 0;
        }
        local_50 = 0;
        v78 = local_58;
        if (v78 != 0) {
            sub_140324820(v78) /* likely */;
            local_58 = 0;
        }
        if (((uint8_t)v64 & 0x40) == 0) {
            v5 = v70;
        } else {
            v79 = v70 & 0xffffffbf;
            shadow_1 = v79;
            v80 = shadow_0;
            if (v80 == 0) {
                v5 = v79;
            } else {
                sub_140324820(v80) /* likely */;
                v5 = v79;
            }
        }
        if (((uint8_t)v5 & 0x20) != 0) {
            v81 = v5 & 0xffffffdf;
            shadow_1 = v81;
            v82 = shadow_0;
            if (v82 == 0) {
                v5 = v81;
            } else {
                sub_140324820(v82) /* likely */;
                v5 = v81;
            }
        }
        if (((uint8_t)v5 & 0x10) != 0) {
            v83 = v5 & 0xffffffef;
            shadow_1 = v83;
            v84 = shadow_0;
            if (v84 == 0) {
                v5 = v83;
            } else {
                sub_140324820(v84) /* likely */;
                v5 = v83;
            }
        }
    }
    if (*(uint64_u *)(*(uint64_u *)v4 + 48) == shadow_2) {
        v85 = *(ptr_u *)(v2 + a1->f0x160_64 + 64);
        VCALL(v85, 11)(v85, 0, 0xffffffff) /* likely */; return;
    }
    v86 = (struct s_140380e90_41 *)sub_1403c4d50(v3, &local_58);
    if (v86->f0x8_32 == 0) {
        v87 = (uint64_t)&g_141a682c0;
    } else {
        v87 = v86->f0x0_64;
    }
    v88 = (struct s_140380e90_33 *)a1->f0x60_64;
    if (v88 != NULL) {
        if (v88->f0x38_32 != -1) {
            sub_1403c4d50((void *)v88 + 72, &local_68);
            v5 = v5 | 0x800;
            v89 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 16;
            *(uint32_u *)&local_60[4] = 16;
            v90 = sub_140324c10(0, 32, 8) /* likely */;
            local_68 = v90;
            v91 = *(uint32_u *)local_60;
            if (v91 == 0) {
                v89 = v91;
            } else {
                memcpy(v90, u"<uninitialized>", (int64_t)v91 << 1) /* likely */;
                v89 = *(uint32_u *)local_60;
            }
            v5 = v5 | 0x800;
        }
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 5;
        *(uint32_u *)&local_60[4] = 5;
        v92 = sub_140324c10(v88, 10, 8) /* likely */;
        local_68 = v92;
        v93 = *(uint32_u *)local_60;
        if (v93 == 0) {
            v89 = v93;
        } else {
            memcpy(v92, u"None", (int64_t)v93 << 1) /* likely */;
            v89 = *(uint32_u *)local_60;
        }
    }
    v94 = v5 | 0x400;
    shadow_1 = v94;
    v95 = v89 != 0 ? local_68 : (uint64_t)&g_141a682c0;
    v96 = (void *)a1->f0x160_64;
    v97 = *(uint32_u *)(v96 + v2 + 12);
    if (v97 > -1) {
        if (v97 == 0) {
            shadow_0 = 677;
        } else {
            shadow_0 = *(uint64_u *)(v96 + (int64_t)v97 * 120 - 120);
        }
    } else {
        shadow_0 = *(uint64_u *)((int64_t)~v97 * 56 + a1->f0x150_64);
    }
    v98 = (struct s_140380e90_42 *)sub_1403c4d50(&shadow_0, &local_48);
    if (v98->f0x8_32 == 0) {
        v99 = (uint64_t)&g_141a682c0;
    } else {
        v99 = v98->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Linker object %s %s.%s misindexed!", v99, v95, v87) /* likely */;
    local_40 = 0;
    v100 = local_48;
    if (v100 != 0) {
        sub_140324820(v100) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v101 = local_68;
    if (v101 != 0) {
        sub_140324820(v101) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v102 = local_58;
    if (v102 != 0) {
        sub_140324820(v102) /* likely */;
        local_58 = 0;
    }
    if ((v5 >> 9) & 1) {
        v103 = v94 & 0xfffffdff;
        shadow_1 = v103;
        v104 = shadow_0;
        if (v104 == 0) {
            v105 = v103;
        } else {
            sub_140324820(v104) /* likely */;
            v105 = v103;
        }
    } else {
        v105 = v94;
    }
    if ((v105 >> 8) & 1) {
        v106 = v105 & 0xfffffeff;
        shadow_1 = v106;
        v107 = shadow_0;
        if (v107 == 0) {
            v105 = v106;
        } else {
            sub_140324820(v107) /* likely */;
            v105 = v106;
        }
    }
    if ((int8_t)v105 <= -1) {
        v108 = shadow_0;
        if (v108 != 0) {
            sub_140324820(v108) /* likely */;
        }
    }
    v85 = *(ptr_u *)(v2 + a1->f0x160_64 + 64);
    VCALL(v85, 11)(v85, 0, 0xffffffff) /* likely */; return;
}
