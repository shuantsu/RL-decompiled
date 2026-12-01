/* sub_1414f8870 @ 0x1414f8870
 * 1712 bytes, 100 blocks, 439 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f88b3 (indirect)
 *   0x1414f88c6 (indirect)
 *   0x1414f88cf sub_14135f700
 *   0x1414f88ee (indirect)
 *   0x1414f8913 strcmp (import)
 *   0x1414f8961 (indirect)
 *   0x1414f8975 sub_1414d8df0
 *   0x1414f8984 sub_1414e77a0
 *   0x1414f899a strcmp (import)
 *   0x1414f89e8 (indirect)
 *   0x1414f8a2e (indirect)
 *   0x1414f8a3c sub_14135f700
 *   0x1414f8a5b strcmp (import)
 *   0x1414f8ac4 strcmp (import)
 *   0x1414f8af0 strcmp (import)
 *   0x1414f8b04 sub_1414f2d20
 *   0x1414f8b1e sub_1414d8df0
 *   0x1414f8b2d sub_1414e77a0
 *   0x1414f8b40 sub_1413c5580
 *   0x1414f8b69 sub_1413c4ca0
 *   0x1414f8b7d sub_1413c5610
 *   0x1414f8b8b sub_1413c5610
 *   0x1414f8ba8 sub_1413c5580
 *   0x1414f8bda sub_1413c4ca0
 *   0x1414f8bee sub_1413c5610
 *   0x1414f8bfc sub_1413c5610
 *   0x1414f8c19 sub_1413c5580
 *   0x1414f8c4b sub_1413c4ca0
 *   0x1414f8c5f sub_1413c5610
 *   0x1414f8c6d sub_1413c5610
 *   0x1414f8c8a sub_1413c5580
 *   0x1414f8cbc sub_1413c4ca0
 *   0x1414f8cd1 sub_1413c5610
 *   0x1414f8ce0 sub_1413c5610
 *   0x1414f8cfd sub_1413c5580
 *   0x1414f8d3b sub_1413c4ca0
 *   0x1414f8d50 sub_1413c5610
 *   0x1414f8d5f sub_1413c5610
 *   0x1414f8d7c sub_1413c5580
 *   0x1414f8dcb sub_1413c4ca0
 *   0x1414f8de0 sub_1413c5610
 *   0x1414f8def sub_1413c5610
 *   0x1414f8e0c sub_1413c5580
 *   0x1414f8e5b sub_1413c4ca0
 *   0x1414f8e70 sub_1413c5610
 *   0x1414f8e7f sub_1413c5610
 *   0x1414f8e9c sub_1413c5580
 *   0x1414f8ec4 strcmp (import)
 *   0x1414f8ee3 (indirect)
 *   0x1414f8f02 (indirect)
 * structure: 52 ifs, 0 switches, 2 loops, 22 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021d18 "hasAudio"
 *   0x142021d4c "hasIME"
 *   0x142021d54 "hasMP3"
 *   0x142021da0 "hasStreamingAudio"
 *   0x142021eb8 "screenResolutionX"
 *   0x142021ed0 "screenResolutionY"
 *   0x142021ee8 "serverString"
 *   0x142021ef8 "numControllers"
 * vtable slots:
 *   slot 4 of 0x14201feb8 vtable_14201feb8 [code]
 * interface:
 *   signature: i64@rax sub_1414f8870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f8870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414f8870_32 * */
    uint64_t f0xe8_64; /* struct s_1414f8870_39 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_1) == 241, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f8870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f8870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_32) == 40, "");

struct s_1414f8870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414f8870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_33) == 24, "");

struct s_1414f8870_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_34) == 24, "");

struct s_1414f8870_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_35) == 8, "");

struct s_1414f8870_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_36) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f8870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_37) == 28, "");

struct s_1414f8870_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_38) == 28, "");

struct s_1414f8870_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f8870_40 * */
    uint8_t _pad_0x30[56];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_39) == 105, "");

struct s_1414f8870_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f8870_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_40) == 32, "");

struct s_1414f8870_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_41) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f8870_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_42) == 28, "");

struct s_1414f8870_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_43) == 28, "");

struct s_1414f8870_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_44) == 28, "");

struct s_1414f8870_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_45) == 28, "");

struct s_1414f8870_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_46) == 28, "");

struct s_1414f8870_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_47) == 28, "");

struct s_1414f8870_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8870_48) == 28, "");

// 0x1414f8870 sub_1414f8870 (1712 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f8870(uint64_t a1, struct s_1414f8870_1 *a2, void *a3, struct s_1414d8df0_0 *a4)
{
    void *v1, *v3, *v37, *v40, *v45;
    struct s_1414f8870_35 *v2;
    bool v4, v8, v12, v16, v35;
    uint8_t v5;
    struct s_1414f8870_42 *v6;
    struct s_1414f8870_36 *v7, *v11, *v15, *v19, *v24, *v29, *v34;
    uint32_t v9, v13, v17, v22, v27, v32, v36, v49, v52, v57;
    struct s_1414f8870_43 *v10;
    struct s_1414f8870_44 *v14;
    struct s_1414f8870_45 *v18;
    uint64_t v20, v21, v25, v26, v30, v31, v38, v39, v41, v44, v53, v54;
    struct s_1414f8870_46 *v23;
    struct s_1414f8870_47 *v28;
    struct s_1414f8870_48 *v33;
    struct s_1414f8870_32 *v42, *v47, *v50;
    struct s_1414f8870_34 *v43, *v48, *v51;
    struct s_14135f700_0 *v46;
    struct s_1414f8870_37 *v55;
    struct s_1414f8870_38 *v56;
    uint64_t local_98;
    uint8_t local_90;
    uint8_t local_88[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16) + 16);
    v2 = (struct s_1414f8870_35 *)VCALL(v1, 3)(v1, 29) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
        sub_14135f700(v2);
    }
    *(uint32_u *)shadow_1 = 0;
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        VCALL(v3, 1)(v3, shadow_1) /* likely */;
        v5 = *(uint32_u *)shadow_1;
    }
    if (a2->f0xf0_8 < 7) {
        v6 = (struct s_1414f8870_42 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "screenResolutionX", 17, 0);
        v6->f0x18_32 = v6->f0x18_32 + 1;
        if (v6->f0x10_64 == 0) {
            sub_1413c5610(v6);
        }
        v7 = *(ptr_u *)a3;
        if (v7->f0x10_64 == 0) {
            sub_1413c5610(v7);
        }
        v8 = v6->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
        v9 = v6->f0x18_32;
        v6->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v6);
        }
        if (v8) goto L_b7;
        v10 = (struct s_1414f8870_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "screenResolutionY", 17, 0);
        v10->f0x18_32 = v10->f0x18_32 + 1;
        if (v10->f0x10_64 == 0) {
            sub_1413c5610(v10);
        }
        v11 = *(ptr_u *)a3;
        if (v11->f0x10_64 == 0) {
            sub_1413c5610(v11);
        }
        v12 = v10->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
        v13 = v10->f0x18_32;
        v10->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v10);
        }
        if (v12) goto L_b14;
        v14 = (struct s_1414f8870_44 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "hasIME", 6, 0);
        v14->f0x18_32 = v14->f0x18_32 + 1;
        if (v14->f0x10_64 == 0) {
            sub_1413c5610(v14);
        }
        v15 = *(ptr_u *)a3;
        if (v15->f0x10_64 == 0) {
            sub_1413c5610(v15);
        }
        v16 = v14->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
        v17 = v14->f0x18_32;
        v14->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413c5580(v14);
        }
        if (v16) goto L_b18;
        v18 = (struct s_1414f8870_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "hasAudio", 8, 0);
        v18->f0x18_32 = v18->f0x18_32 + 1;
        if (v18->f0x10_64 == 0) {
            sub_1413c5610(v18);
        }
        v19 = *(ptr_u *)a3;
        if (v19->f0x10_64 == 0) {
            sub_1413c5610(v19);
        }
        v20 = *(uint64_u *)(*(uint64_u *)a3 + 16);
        v21 = v18->f0x10_64;
        v22 = v18->f0x18_32;
        v18->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v18);
        }
        if (v21 == v20) {
            local_90 = 2;
            *(uint8_t *)local_88 = v3 != NULL;
            goto L_b10;
        }
        v23 = (struct s_1414f8870_46 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "hasMP3", 6, 0);
        v23->f0x18_32 = v23->f0x18_32 + 1;
        if (v23->f0x10_64 == 0) {
            sub_1413c5610(v23);
        }
        v24 = *(ptr_u *)a3;
        if (v24->f0x10_64 == 0) {
            sub_1413c5610(v24);
        }
        v25 = *(uint64_u *)(*(uint64_u *)a3 + 16);
        v26 = v23->f0x10_64;
        v27 = v23->f0x18_32;
        v23->f0x18_32 = v27 - 1;
        if (v27 == 1) {
            sub_1413c5580(v23);
        }
        if (v26 != v25) {
            v28 = (struct s_1414f8870_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "hasStreamingAudio", 17, 0);
            v28->f0x18_32 = v28->f0x18_32 + 1;
            if (v28->f0x10_64 == 0) {
                sub_1413c5610(v28);
            }
            v29 = *(ptr_u *)a3;
            if (v29->f0x10_64 == 0) {
                sub_1413c5610(v29);
            }
            v30 = *(uint64_u *)(*(uint64_u *)a3 + 16);
            v31 = v28->f0x10_64;
            v32 = v28->f0x18_32;
            v28->f0x18_32 = v32 - 1;
            if (v32 == 1) {
                sub_1413c5580(v28);
            }
            if (v31 != v30) {
                v33 = (struct s_1414f8870_48 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "serverString", 12, 0);
                v33->f0x18_32 = v33->f0x18_32 + 1;
                if (v33->f0x10_64 == 0) {
                    sub_1413c5610(v33);
                }
                v34 = *(ptr_u *)a3;
                if (v34->f0x10_64 == 0) {
                    sub_1413c5610(v34);
                }
                v35 = v33->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
                v36 = v33->f0x18_32;
                v33->f0x18_32 = v36 - 1;
                if (v36 == 1) {
                    sub_1413c5580(v33);
                }
                if (v35) goto L_b35;
                goto L_b95;
            }
            if (!v4 && (*(uint8_t *)shadow_1 & 4) == 0) {
                local_90 = 2;
                *(uint8_t *)local_88 = 1;
                goto L_b10;
            }
        } else if (!v4) {
            if ((*(uint8_t *)shadow_1 & 1) == 0) {
                local_90 = 2;
                *(uint8_t *)local_88 = 1;
                goto L_b10;
            }
        }
    } else {
        v37 = *(ptr_u *)*(uint64_u *)a3;
        if ((uint32_t)strcmp(v37, "screenResolutionX") /* likely */ == 0) goto L_b7;
        if ((uint32_t)strcmp(v37, "screenResolutionY") /* likely */ == 0) goto L_b14;
        v38 = 0;
        for (;;) {
            if (*(uint8_t *)(v37 + v38) == *(uint8_t *)("hasIME" + v38)) goto continue_1414f8a11;
            if ((uint32_t)strcmp(v37, "hasAudio") /* likely */ == 0) {
                local_90 = 2;
                *(uint8_t *)local_88 = v3 != NULL;
                goto L_b10;
            }
            v39 = 0;
            for (;;) {
                if (*(uint8_t *)(v37 + v39) != *(uint8_t *)("hasMP3" + v39)) break;
                if (v39 == 6) {
                    if (v4) goto break_b29;
                    if ((v5 & 1) != 0) goto break_b29;
                    local_90 = 2;
                    *(uint8_t *)local_88 = 1;
                    goto L_b10;
                }
                v39 = v39 + 1;
            }
            if ((uint32_t)strcmp(v37, "hasStreamingAudio") /* likely */ != 0) {
                if ((uint32_t)strcmp(v37, "serverString") /* likely */ != 0) goto L_b95;
                goto L_b35;
            }
            if (v4 || (v5 & 4) != 0) break;
            local_90 = 2;
            *(uint8_t *)local_88 = 1;
            goto L_b10;
        continue_1414f8a11:
            if (v38 == 6) goto L_b18;
            v38 = v38 + 1;
        }
    }
break_b29:
    local_90 = 2;
    *(uint8_t *)local_88 = 0;
    goto L_b10;
L_b95:
    if (*(uint8_t *)(a2->f0xe8_64 + 104) != 1) {
        v40 = (void *)shadow_0;
        v41 = VCALL(v40, 11)(v40, (void *)a2 + 232, a3, a4) /* likely */;
        return v41;
    }
    if ((uint32_t)strcmp(*(uint64_u *)*(uint64_u *)a3, "numControllers") /* likely */ != 0) {
        v40 = (void *)shadow_0;
        v41 = VCALL(v40, 11)(v40, (void *)a2 + 232, a3, a4) /* likely */;
        return v41;
    }
    v42 = (struct s_1414f8870_32 *)a2->f0xe0_64;
    local_90 = 4;
    v43 = *(ptr_u *)(v42->f0x20_64 + 16);
    v44 = VCALL(v43, 47)(v43) /* likely */;
    *(uint32_u *)local_88 = v44;
    goto L_b10;
L_b18:
    v45 = (void *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16) + 16);
    v46 = (struct s_14135f700_0 *)VCALL(v45, 3)(v45, 24) /* likely */;
    if (v46 != NULL) {
        sub_14135f700(v46);
    }
    local_90 = 2;
    *(uint8_t *)local_88 = v46 != NULL;
    goto L_b10;
L_b14:
    v47 = (struct s_1414f8870_32 *)a2->f0xe0_64;
    *(uint64_u *)local_70 = 0;
    local_68 = 0;
    local_5c = 1;
    local_60 = 1;
    local_50 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0x3f800000;
    local_44 = 0x3f800000;
    v48 = *(ptr_u *)(v47->f0x20_64 + 16);
    VCALL(v48, 13)(v48, local_70) /* likely */;
    v49 = *(uint32_u *)&local_70[4];
    local_90 = 4;
    *(uint32_u *)local_88 = v49;
    goto L_b10;
L_b7:
    v50 = (struct s_1414f8870_32 *)a2->f0xe0_64;
    *(uint64_u *)local_70 = 0;
    local_68 = 0;
    local_5c = 1;
    local_60 = 1;
    local_50 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0x3f800000;
    local_44 = 0x3f800000;
    v51 = *(ptr_u *)(v50->f0x20_64 + 16);
    VCALL(v51, 13)(v51, local_70) /* likely */;
    v52 = *(uint32_u *)local_70;
    local_90 = 4;
    *(uint32_u *)local_88 = v52;
L_b10:
    sub_1414d8df0(a4, &local_90, /*out rax*/ &v53);
    if (local_90 < 5) {
        return (v53 & 0xffffffffffffff00) | 1;
    }
    v53 = sub_1414e77a0(&local_90);
    return (v53 & 0xffffffffffffff00) | 1;
L_b35:
    v54 = sub_1414f2d20(&local_98, a2);
    local_90 = 5;
    v55 = *(ptr_u *)v54;
    *(ptr_u *)local_88 = v55;
    v55->f0x18_32 = v55->f0x18_32 + 1;
    sub_1414d8df0(a4, &local_90, /*out rax*/ &v53);
    if (local_90 >= 5) {
        v53 = sub_1414e77a0(&local_90);
    }
    v56 = (struct s_1414f8870_38 *)local_98;
    v57 = v56->f0x18_32;
    v56->f0x18_32 = v57 - 1;
    if (v57 != 1) {
        return (v53 & 0xffffffffffffff00) | 1;
    }
    v41 = (sub_1413c5580(v56) & 0xffffffffffffff00) | 1;
    return v41;
}
