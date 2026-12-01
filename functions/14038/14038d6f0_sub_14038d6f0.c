/* sub_14038d6f0 @ 0x14038d6f0
 * 2522 bytes, 177 blocks, 639 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1419ba080
 * calls:
 *   0x14038d778 sub_1403c4d50
 *   0x14038d795 sub_1403a8790
 *   0x14038d7af sub_140324820
 *   0x14038d809 sub_1403ac9b0
 *   0x14038d848 sub_14038cf70
 *   0x14038d8b9 sub_1403c4d50
 *   0x14038d8d9 sub_1403a8790
 *   0x14038d8f8 sub_140324820
 *   0x14038d992 sub_140383890
 *   0x14038da64 sub_1403c4d50
 *   0x14038da86 sub_1403963c0
 *   0x14038da9b sub_140324820
 *   0x14038dab4 sub_1403c4d50
 *   0x14038dad6 sub_1403963c0
 *   0x14038daeb sub_140324820
 *   0x14038db04 sub_1403c4d50
 *   0x14038db26 sub_1403963c0
 *   0x14038db3b sub_140324820
 *   0x14038db51 sub_1403c4d50
 *   0x14038db73 sub_1403963c0
 *   0x14038db88 sub_140324820
 *   0x14038dbf8 sub_1403c4d50
 *   0x14038dc1a sub_1403963c0
 *   0x14038dc2f sub_140324820
 *   0x14038dc8b sub_1403844d0
 *   0x14038dca3 sub_1403c4d50
 *   0x14038dcce sub_1403844d0
 *   0x14038dceb sub_1403c4d50
 *   0x14038dd10 sub_140395de0
 *   0x14038dd1f sub_1403117d0
 *   0x14038dd2d sub_1403a5030
 *   0x14038dd42 sub_140324820
 *   0x14038dd5b sub_140324820
 *   0x14038dd74 sub_140324820
 *   0x14038dd8d sub_140324820
 *   0x14038ddac sub_140324820
 *   0x14038ddff sub_1403c4d50
 *   0x14038de34 sub_140395de0
 *   0x14038de88 sub_1402d7bd0
 *   0x14038dea6 sub_140324c10
 *   0x14038dec7 memcpy (import)
 *   0x14038dedc sub_140324820
 *   0x14038df04 wcsstr (import)
 *   0x14038df47 sub_1403394e0
 *   0x14038df53 sub_14033a5e0
 *   0x14038df67 sub_1403bd850
 *   0x14038df82 sub_140324820
 *   0x14038df9e sub_1403c4d50
 *   0x14038dfb8 sub_1403116f0
 *   0x14038dfd3 sub_140324820
 *   0x14038e018 sub_1403c4d50
 *   0x14038e033 sub_1403bd850
 *   0x14038e04e sub_140324820
 * structure: 86 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b64060 u"Private import was referenced by export '%s' (parent)"
 *   0x141b640d0 u"Private import was referenced by export '%s' (class)"
 *   0x141b64140 u"Private import was referenced by export '%s' (outer)"
 *   0x141b641b0 u"Private import was referenced by export '%s' (template)"
 *   0x141b64220 u"Private import was referenced by import '%s' (outer)"
 *   0x141b64290 u"Core"
 *   0x141b642a0 u"FailedImportPrivate"
 *   0x141b642c8 u"UnrealEd"
 *   0x141b642e0 u"LoadWarningSuffix_privateobject"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x142471e90 g_142471e90 read|write 4
 * interface:
 *   signature: i32@rax sub_14038d6f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14038d6f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_14038d6f0_34 * */
            uint8_t _pad_0x68[40];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[180];
            uint64_t f0x150_64; /* pointer */
            uint8_t _pad_0x158[8];
            uint64_t f0x160_64; /* pointer */
            uint8_t _pad_0x168[280];
            uint32_t f0x280_32;
            uint8_t _pad_0x284[1120];
            uint32_t f0x6e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[642];
            uint16_t f0x282_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_0) == 1768, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_14038d6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_32) == 12, "");

struct s_14038d6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_33) == 300, "");

struct s_14038d6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_34) == 297, "");

struct s_14038d6f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_35) == 12, "");

struct s_14038d6f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_36) == 360, "");

struct s_14038d6f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_37) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14038d6f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_38) == 12, "");

struct s_14038d6f0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_39) == 12, "");

struct s_14038d6f0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_40) == 12, "");

struct s_14038d6f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_41) == 156, "");

struct s_14038d6f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_42) == 344, "");

struct s_14038d6f0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_43) == 12, "");

struct s_14038d6f0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_44) == 12, "");

struct s_14038d6f0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_45) == 12, "");

struct s_14038d6f0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_46) == 12, "");

struct s_14038d6f0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_47) == 8, "");

struct s_14038d6f0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_48) == 12, "");

struct s_14038d6f0_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_49) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14038d6f0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_50) == 12, "");

struct s_14038d6f0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[296];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_51) == 644, "");

struct s_14038d6f0_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_52) == 12, "");

struct s_14038d6f0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_14038d6f0_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_53) == 88, "");

struct s_14038d6f0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d6f0_54) == 24, "");

// 0x14038d6f0 sub_14038d6f0 (2522 bytes)
// likely: the result (heuristic)
int32_t sub_14038d6f0(struct s_14038d6f0_0 *a1, int32_t a2, uint64_t a3)
{
    struct s_1403c4d90_0 *v1, *v12;
    void *v2, *v3, *v4, *v5, *v13, *v18, *v23, *v38, *v89, *v96, *v97, *v101, *v102, *v108;
    int32_t v6, v7, v14, v15, v26, v29, v35, v37, v51, v55, v60, v68, v70, v71, v72, v75, v104;
    uint64_t v8, v9, v11, v19, v24, v25, v27, v28, v30, v36, v40, v41, v43, v44, v46, v47, v49, v50, v52,
        v53, v54, v58, v59, v62, v63, v65, v66, v67, v73, v74, v76, v78, v80, v81, v82, v83, v84, v85,
        v91, v94, v98, v99, v103, v106, v110, v112;
    uint32_t v10, v16, v21, v22, v31, v32, v34, v61, v86, v87, v92, v93, v113;
    struct s_14038d6f0_35 *v17;
    struct s_14038d6f0_36 *v20;
    bool v33, v69, v111;
    struct s_14038d6f0_40 *v39;
    struct s_14038d6f0_39 *v42;
    struct s_14038d6f0_38 *v45;
    struct s_14038d6f0_37 *v48;
    struct s_14038d6f0_41 *v56;
    struct s_14038d6f0_43 *v57;
    struct s_14038d6f0_49 *v64;
    struct s_14038d6f0_44 *v77;
    struct s_14038d6f0_45 *v79;
    struct s_14038d6f0_32 *v88;
    struct s_14038d6f0_33 *v90;
    struct s_14038d6f0_48 *v95;
    struct s_14038d6f0_50 *v100;
    struct s_14038d6f0_51 *v105;
    struct s_14038d6f0_52 *v107;
    struct s_14038d6f0_53 *v109;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1403c4d90_0 *)((int64_t)a2 * 56 + a1->f0x150_64);
    *(ptr_u *)local_88 = v1;
    v2 = (void *)v1 + 40;
    if (*(uint64_u *)v2 != 0 && *(uint32_u *)((void *)v1 + 48) != -1) {
        return 0;
    }
    v3 = (void *)v1 + 12;
    if (*(uint64_u *)v3 == 0) {
        return 0;
    }
    v4 = (void *)v1 + 20;
    if (*(uint64_u *)v4 == 0 || *(uint64_u *)v1 == 0) {
        return 0;
    }
    v5 = (void *)v1 + 8;
    v6 = *(uint32_u *)v5;
    if (v6 != 0) {
        if ((*(uint8_t *)(a1->f0x60_64 + 296) & 8) != 0 && v6 > -1) {
            return 0;
        }
        sub_14038cf70(a1, (uint32_t)~v6) /* likely */;
        v7 = *(uint32_u *)v5;
        v8 = *(uint64_u *)((int64_t)~v7 * 56 + a1->f0x150_64 + 40);
        *(uint64_u *)v2 = v8;
        if (v8 == 0) {
            v9 = 0;
            v10 = 0;
            v11 = (a1->f0x280_32 & 0x4000) != 0 ? 0xffffffffffffffff : v9;
        } else {
            if (v7 > -1) {
                v12 = v1;
            } else {
                v13 = (void *)a1->f0x150_64;
                v14 = v7;
                do {
                    v12 = v13 + (uint64_t)(uint32_t)~v14 * 56;
                    v15 = *(uint32_u *)((void *)v12 + 8);
                    v14 = v15;
                } while (v14 < 0);
            }
            v16 = (uint32_t)a1->f0x282_16 & 1;
            v17 = (struct s_14038d6f0_35 *)sub_1403c4d50(v12, &local_60);
            if (v17->f0x8_32 == 0) {
                v18 = (void *)&g_141a682c0;
            } else {
                v18 = (void *)v17->f0x0_64;
            }
            local_70 = sub_1403a8790(0, v18, v16);
            local_58 = 0;
            v19 = local_60;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_60 = 0;
            }
            v20 = *(ptr_u *)v2;
            v21 = *(uint32_u *)((void *)v20 + ((uint64_t)(uint8_t)((uint32_t)(*(uint64_u *)v3 * 31 + *(uint64_u *)v4 * 7) + *(uint32_u *)v1) << 2) + 648);
            *(uint32_u *)local_88 = v21;
            if (v21 == -1) {
                v10 = 0;
            } else {
                v22 = v21;
                do {
                    v23 = (void *)v20->f0x160_64;
                    v24 = (int64_t)(int32_t)v22 * 120;
                    v25 = v24 + (uint64_t)v23;
                    if (*(uint64_u *)v25 != *(uint64_u *)v1) goto continue_b42;
                    v26 = *(uint32_u *)(v25 + 12);
                    if (v26 > -1) {
                        if (v26 == 0) {
                            v27 = 677;
                        } else {
                            v27 = *(uint64_u *)(v23 + (int64_t)v26 * 120 - 120);
                        }
                    } else {
                        v27 = *(uint64_u *)((int64_t)~v26 * 56 + v20->f0x150_64);
                    }
                    if (v27 != *(uint64_u *)v4) goto continue_b42;
                    v28 = sub_140383890(v20, &shadow_3, v22);
                    if (*(uint64_u *)v28 != *(uint64_u *)v3) goto continue_b42;
                    v29 = *(uint32_u *)v5;
                    if (v29 <= -1) {
                        v30 = (int64_t)~v29 * 56 + a1->f0x150_64;
                        if (*(uint64_u *)(v30 + 40) != 0) {
                            v31 = *(uint32_u *)(v30 + 48);
                            v32 = *(uint32_u *)(v25 + 8);
                            if (v31 != -1) {
                                v33 = v31 + 1 == v32;
                            } else {
                                v33 = v32 == 0;
                            }
                            if (!v33) goto continue_b42;
                        }
                    }
                    if ((*(uint64_u *)(v25 + 24) & 0x400000000) != 0) {
                        v10 = 0;
                    } else {
                        if (*(uint32_u *)&g_1423b8e00 == 0) {
                            v10 = 0;
                        } else if (*(uint32_u *)&g_1423b8e18 == 0) {
                            v10 = 1;
                        } else {
                            v10 = 0;
                        }
                        v34 = ~shadow_1;
                        shadow_3 = v34;
                        if ((int32_t)a1->f0x90_32 < 1) {
                            v35 = v34;
                        } else {
                            v36 = 0;
                            v35 = v34;
                            v37 = 0;
                            do {
                                v38 = (void *)(a1->f0x160_64 + v36);
                                if (*(uint32_u *)(v38 + 16) != (uint32_t)v35) {
                                    if (*(uint32_u *)(v38 + 12) != (uint32_t)v35) {
                                        if (*(uint32_u *)(v38 + 8) != (uint32_t)v35) {
                                            if (*(uint32_u *)(v38 + 20) != (uint32_t)v35) goto continue_b78;
                                            v39 = (struct s_14038d6f0_40 *)sub_1403c4d50(v38, &local_a8);
                                            if (v39->f0x8_32 == 0) {
                                                v40 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v40 = v39->f0x0_64;
                                            }
                                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Private import was referenced by export '%s' (template)", v40) /* likely */;
                                            local_a0 = 0;
                                            v41 = local_a8;
                                            if (v41 != 0) {
                                                sub_140324820(v41) /* likely */;
                                                local_a8 = 0;
                                            }
                                        } else {
                                            v42 = (struct s_14038d6f0_39 *)sub_1403c4d50(v38, &local_98);
                                            if (v42->f0x8_32 == 0) {
                                                v43 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v43 = v42->f0x0_64;
                                            }
                                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Private import was referenced by export '%s' (outer)", v43) /* likely */;
                                            local_90 = 0;
                                            v44 = local_98;
                                            if (v44 != 0) {
                                                sub_140324820(v44) /* likely */;
                                                local_98 = 0;
                                            }
                                        }
                                    } else {
                                        v45 = (struct s_14038d6f0_38 *)sub_1403c4d50(v38, &local_80);
                                        if (v45->f0x8_32 == 0) {
                                            v46 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v46 = v45->f0x0_64;
                                        }
                                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Private import was referenced by export '%s' (class)", v46) /* likely */;
                                        local_78 = 0;
                                        v47 = local_80;
                                        if (v47 != 0) {
                                            sub_140324820(v47) /* likely */;
                                            local_80 = 0;
                                        }
                                    }
                                } else {
                                    v48 = (struct s_14038d6f0_37 *)sub_1403c4d50(v38, &local_b8);
                                    if (v48->f0x8_32 == 0) {
                                        v49 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v49 = v48->f0x0_64;
                                    }
                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Private import was referenced by export '%s' (parent)", v49) /* likely */;
                                    *(uint64_u *)local_b0 = 0;
                                    v50 = local_b8;
                                    if (v50 != 0) {
                                        sub_140324820(v50) /* likely */;
                                        local_b8 = 0;
                                    }
                                }
                                v35 = shadow_3;
                                v10 = 0;
                            continue_b78:
                                v51 = v37 + 1;
                                v36 = v36 + 120;
                                v37 = v51;
                            } while (v37 < (int32_t)a1->f0x90_32);
                        }
                        if ((int32_t)a1->f0x98_32 >= 1) {
                            v52 = v35;
                            local_b8 = v52;
                            v53 = 0;
                            v54 = 0;
                            v55 = 0;
                            v56 = (struct s_14038d6f0_41 *)shadow_0;
                            do {
                                if (v53 == v52) goto continue_b90;
                                if (*(uint32_u *)(*(uint64_u *)(shadow_0 + 336) + v54 + 8) == (uint32_t)v35) {
                                    v57 = (struct s_14038d6f0_43 *)sub_1403c4d50(v1, &local_a8);
                                    if (v57->f0x8_32 == 0) {
                                        v58 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v58 = v57->f0x0_64;
                                    }
                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Private import was referenced by import '%s' (outer)", v58) /* likely */;
                                    local_a0 = 0;
                                    v59 = local_a8;
                                    if (v59 != 0) {
                                        sub_140324820(v59) /* likely */;
                                        local_a8 = 0;
                                    }
                                    v35 = shadow_3;
                                    v10 = 0;
                                }
                                v56 = (struct s_14038d6f0_41 *)shadow_0;
                                v52 = local_b8;
                            continue_b90:
                                v60 = v55 + 1;
                                v53 = v53 + 1;
                                v54 = v54 + 56;
                                v55 = v60;
                            } while (v55 < (int32_t)v56->f0x98_32);
                            a1 = (struct s_14038d6f0_0 *)shadow_0;
                        }
                        if (v10 != 0) {
                            sub_140395de0(&local_b8, u"LoadWarningSuffix_privateobject", u"UnrealEd", 0);
                            v61 = *(uint32_u *)local_b0;
                            if (v61 == 0) {
                                v62 = (uint64_t)&g_141a682c0;
                            } else {
                                v62 = local_b8;
                                if (v62 == 0) {
                                    v63 = v61;
                                    v64 = (struct s_14038d6f0_49 *)shadow_2;
                                    goto L_b122;
                                }
                            }
                            v64 = (struct s_14038d6f0_49 *)shadow_2;
                            if (v64->f0x8_32 == 0) {
                                v65 = (uint64_t)&g_141a682c0;
                            } else {
                                v65 = v64->f0x0_64;
                            }
                            v66 = wcsstr(v65, v62) /* likely */;
                            if (v66 == 0) {
                                v63 = *(uint32_u *)local_b0;
                            } else {
                                if (v64->f0x8_32 == 0) {
                                    v67 = (uint64_t)&g_141a682c0;
                                } else {
                                    v67 = v64->f0x0_64;
                                }
                                if ((uint32_t)((v66 - v67) >> 1) != -1) goto L_b129;
                                v63 = *(uint32_u *)local_b0;
                            }
                        L_b122:
                            if ((uint32_t)v63 != 0) {
                                v68 = v64->f0x8_32;
                                v69 = v68 == 0;
                                v70 = v69 ? v68 : v68 - 1;
                                v71 = v68 + (v69 ? (uint32_t)v63 : (uint32_t)(v63 - 1));
                                v64->f0x8_32 = v71;
                                v72 = v64->f0xc_32;
                                if (v71 <= v72) {
                                    memcpy(v64->f0x0_64 + ((int64_t)v70 << 1), local_b8, (int64_t)(int32_t)v63 << 1) /* likely */;
                                } else {
                                    v73 = sub_1402d7bd0((uint32_t)v71, (uint32_t)v72, 2);
                                    v64->f0xc_32 = v73;
                                    v74 = v64->f0x0_64;
                                    if (v74 != 0 || (int32_t)v73 >= 1) {
                                        v64->f0x0_64 = sub_140324c10(v74, (uint32_t)(v73 << 1), 8) /* likely */;
                                    }
                                    v75 = *(uint32_u *)local_b0;
                                    memcpy(v64->f0x0_64 + ((int64_t)v70 << 1), local_b8, (int64_t)v75 << 1) /* likely */;
                                }
                            }
                        L_b129:
                            *(uint64_u *)local_b0 = 0;
                            v76 = local_b8;
                            if (v76 != 0) {
                                sub_140324820(v76) /* likely */;
                            }
                            goto L_b113;
                        }
                        v77 = (struct s_14038d6f0_44 *)sub_1403844d0(a1, &local_50, shadow_1);
                        if (v77->f0x8_32 == v10) {
                            v78 = (uint64_t)&g_141a682c0;
                        } else {
                            v78 = v77->f0x0_64;
                        }
                        v79 = (struct s_14038d6f0_45 *)sub_1403c4d50(v4, &local_b8);
                        if (v79->f0x8_32 == 0) {
                            v80 = (uint64_t)&g_141a682c0;
                        } else {
                            v80 = v79->f0x0_64;
                        }
                        (void)(*(uint32_u *)(sub_1403844d0(a1, &local_80, shadow_1) + 8) == 0);
                        sub_1403c4d50(v4, &local_98);
                        sub_1403a5030(sub_1403117d0(*(uint64_u *)sub_140395de0(&local_a8, u"FailedImportPrivate", u"Core", 0)), v80, v78) /* likely */;
                        local_a0 = 0;
                        v81 = local_a8;
                        if (v81 != 0) {
                            sub_140324820(v81) /* likely */;
                            local_a8 = 0;
                        }
                        local_90 = 0;
                        v82 = local_98;
                        if (v82 != 0) {
                            sub_140324820(v82) /* likely */;
                            local_98 = 0;
                        }
                        local_78 = 0;
                        v83 = local_80;
                        if (v83 != 0) {
                            sub_140324820(v83) /* likely */;
                            local_80 = 0;
                        }
                        *(uint64_u *)local_b0 = 0;
                        v84 = local_b8;
                        if (v84 != 0) {
                            sub_140324820(v84) /* likely */;
                            local_b8 = 0;
                        }
                        local_48 = 0;
                        v85 = local_50;
                        if (v85 != 0) {
                            sub_140324820(v85) /* likely */;
                        }
                        v22 = *(uint32_u *)local_88;
                        a1 = (struct s_14038d6f0_0 *)shadow_0;
                    }
                    *(uint32_u *)((void *)v1 + 48) = v22;
                    goto L_b113;
                continue_b42:
                    v20 = *(ptr_u *)v2;
                    v86 = *(uint32_u *)(v24 + v20->f0x160_64 + 72);
                    *(uint32_u *)local_88 = v86;
                    v22 = v86;
                } while (v22 != -1);
                v10 = 0;
            }
        L_b113:
            v11 = local_70;
            if (v11 == 0) {
                v11 = (a1->f0x280_32 & 0x4000) != 0 ? 0xffffffffffffffff : v11;
            }
        }
    } else {
        v87 = (uint32_t)a1->f0x282_16 & 1;
        v88 = (struct s_14038d6f0_32 *)sub_1403c4d50(v1, &local_70);
        if (v88->f0x8_32 == 0) {
            v89 = (void *)&g_141a682c0;
        } else {
            v89 = (void *)v88->f0x0_64;
        }
        v90 = (struct s_14038d6f0_33 *)sub_1403a8790(0, v89, v87);
        local_68 = 0;
        v91 = local_70;
        if (v91 != 0) {
            sub_140324820(v91) /* likely */;
            local_70 = 0;
        }
        if ((v90->f0x128_32 & 0x10000) != 0) {
            return 0;
        }
        v92 = a1->f0x280_32 & 0x12092;
        if (*(uint32_u *)&g_1423b8e1c == 0) {
            v93 = v92 | 8;
        } else {
            v93 = v92 | 0x4008;
        }
        *(uint64_u *)v2 = sub_1403ac9b0(v90, 0, a1->f0x6e4_32 == 0 ? v93 : v93 | 0x80, 0, 0) /* likely */;
        v94 = 0;
        v10 = 0;
        v11 = (a1->f0x280_32 & 0x4000) != 0 ? 0xffffffffffffffff : v94;
    }
    if (*(uint32_u *)((void *)v1 + 48) != -1 || v11 == 0) {
        return 0;
    }
    v95 = (struct s_14038d6f0_48 *)sub_1403c4d50(v3, &local_a8);
    if (v95->f0x8_32 == 0) {
        v96 = (void *)&g_141a682c0;
    } else {
        v96 = (void *)v95->f0x0_64;
    }
    v97 = *(ptr_u *)&g_1423de380;
    if (v97 == NULL) {
        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
        sub_14033a5e0();
        v97 = *(ptr_u *)&g_1423de380;
    }
    v98 = sub_1403bd850(v97, 0, v96, 0);
    local_a0 = 0;
    v99 = local_a8;
    if (v99 != 0) {
        sub_140324820(v99) /* likely */;
        local_a8 = 0;
    }
    if (v98 == 0) {
        if (*(uint64_u *)((void *)v1 + 32) != 0 || v10 != 0) {
            return 0;
        }
        return 1;
    }
    v100 = (struct s_14038d6f0_50 *)sub_1403c4d50(v4, &local_98);
    if (v100->f0x8_32 == 0) {
        v101 = (void *)&g_141a682c0;
    } else {
        v101 = (void *)v100->f0x0_64;
    }
    v102 = (void *)sub_1403116f0(v98, v101, 0);
    local_90 = 0;
    v103 = local_98;
    if (v103 != 0) {
        sub_140324820(v103) /* likely */;
        local_98 = 0;
    }
    if (v102 == NULL) {
        v10 = 1;
    } else {
        v104 = *(uint32_u *)v5;
        v105 = (struct s_14038d6f0_51 *)shadow_0;
        if (v104 <= -1) {
            v106 = *(uint64_u *)((int64_t)~v104 * 56 + v105->f0x150_64 + 32);
            v11 = v106 != 0 ? v106 : v11;
        }
        v107 = (struct s_14038d6f0_52 *)sub_1403c4d50(v1, &local_a8);
        if (v107->f0x8_32 == 0) {
            v108 = (void *)&g_141a682c0;
        } else {
            v108 = (void *)v107->f0x0_64;
        }
        v109 = (struct s_14038d6f0_53 *)sub_1403bd850(v102, v11, v108, 0);
        local_a0 = 0;
        v110 = local_a8;
        if (v110 != 0) {
            sub_140324820(v110) /* likely */;
            local_a8 = 0;
        }
        v111 = v109 == NULL;
        if (v111) {
            v10 = 1;
        } else {
            v112 = v109->f0x10_64;
            if ((v112 & 0x400400400000000) == 0x400400400000000 || ((v112 >> 9) & 1 && (*(uint64_u *)(v109->f0x50_64 + 16) & 0x400400400000000) == 0x400400400000000)) {
                v113 = 1;
            } else {
                if (v111) {
                    v10 = 1;
                    if (*(uint64_u *)((void *)v1 + 32) != 0 || v10 != 0) {
                        return 0;
                    }
                    return 1;
                }
                v113 = 0;
            }
            if ((v105->f0x280_32 & 0x4000) != 0 || v113 != 0) {
                *(ptr_u *)((void *)v1 + 32) = v109;
                *(uint32_u *)&g_142471e90 = *(uint32_u *)&g_142471e90 + 1;
            } else {
                v10 = 1;
            }
        }
    }
    if (*(uint64_u *)((void *)v1 + 32) == 0 && v10 == 0) {
        return 1;
    }
    return 0;
}
