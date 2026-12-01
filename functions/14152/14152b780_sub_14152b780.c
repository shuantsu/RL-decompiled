/* sub_14152b780 @ 0x14152b780
 * 1745 bytes, 100 blocks, 459 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152b7b9 sub_1413f01a0
 *   0x14152b817 sub_1413c4da0
 *   0x14152b855 sub_1413c4ca0
 *   0x14152b87b (indirect)
 *   0x14152b888 sub_1413c5580
 *   0x14152b897 sub_1414e77a0
 *   0x14152b8cf sub_1413c4ca0
 *   0x14152b8f5 (indirect)
 *   0x14152b902 sub_1413c5580
 *   0x14152b93d sub_1414d64f0
 *   0x14152b957 sub_141522640
 *   0x14152b96e sub_1414e77a0
 *   0x14152b985 sub_1414e77a0
 *   0x14152b9bd sub_1414d64f0
 *   0x14152b9d2 sub_141522640
 *   0x14152b9e9 sub_1414e77a0
 *   0x14152ba00 sub_1414e77a0
 *   0x14152ba39 sub_1414d64f0
 *   0x14152ba4e sub_141522640
 *   0x14152ba65 sub_1414e77a0
 *   0x14152ba7c sub_1414e77a0
 *   0x14152bab6 sub_1414d64f0
 *   0x14152bacb sub_141522640
 *   0x14152bae2 sub_1414e77a0
 *   0x14152baf9 sub_1414e77a0
 *   0x14152bb34 sub_1414d64f0
 *   0x14152bb49 sub_141522640
 *   0x14152bb62 sub_1414e77a0
 *   0x14152bb7b sub_1414e77a0
 *   0x14152bbb6 sub_1414d64f0
 *   0x14152bbcb sub_141522640
 *   0x14152bbe4 sub_1414e77a0
 *   0x14152bbf9 sub_1414e77a0
 *   0x14152bc23 sub_1413f12b0
 *   0x14152bc3d (indirect)
 *   0x14152bc4c class_14201e418::class_14201e418
 *   0x14152bc5e sub_1415206f0
 *   0x14152bcd1 (indirect)
 *   0x14152bcf7 sub_1414d8df0
 *   0x14152bd06 sub_1414e77a0
 *   0x14152bd25 sub_1414d6820
 *   0x14152bd51 sub_1413c4ca0
 *   0x14152bd76 (indirect)
 *   0x14152bd8b sub_1413c5580
 *   0x14152bd9a sub_1414e77a0
 *   0x14152bdb6 sub_14151f780
 *   0x14152bde1 sub_1413c4ca0
 *   0x14152be07 (indirect)
 *   0x14152be14 sub_1413c5580
 *   0x14152be43 sub_1414e77a0
 * structure: 52 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x142021754 "center"
 *   0x142021aa8 "leading"
 *   0x142022c4c "align"
 *   0x142022d88 "justify"
 *   0x142022e98 "blockIndent"
 *   0x142022ea4 "bullet"
 *   0x142022eb4 "indent"
 *   0x142022ec0 "leftMargin"
 *   0x142022ed0 "rightMargin"
 *   0x142022ee0 "tabStops"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14152b780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152b780_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint16_t f0x18_16;
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_2) == 28, "");

struct class_14201f680; /* likely: a class, its layout is in types.h */

struct s_14152b780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152b780_33 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_32) == 56, "");

struct s_14152b780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152b780_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_33) == 32, "");

struct s_14152b780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152b780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_35) == 28, "");

struct s_14152b780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_36) == 28, "");

struct s_14152b780_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_37) == 28, "");

struct s_14152b780_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_38) == 28, "");

struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x70_64, f0x78_32, f0x94_8 */

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_14152b780_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_39) == 28, "");

struct s_14152b780_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_40) == 28, "");

struct s_14152b780_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_41) == 28, "");

struct s_14152b780_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b780_42) == 28, "");

// 0x14152b780 sub_14152b780 (1745 bytes)
// likely: that there is no result (heuristic)
void sub_14152b780(struct class_14201f680 *a1, void *a2, struct s_14152b780_2 *a3)
{
    uint8_t v1;
    struct s_14152b780_32 *v2, *v32, *v48;
    void *v3, *v8, *v37, *v42, *v44;
    struct s_14152b780_38 *v4;
    struct s_14152b780_35 *v5, *v9;
    uint32_t v6, v7, v12, v13, v16, v18, v21, v22, v24, v25, v27, v30, v35, v46, v51, v52;
    struct s_14152b780_36 *v10;
    struct s_14152b780_37 *v11;
    uint16_t v14, v19, v28, v31;
    uint64_t v15, v17, v20, v23, v26, v29, v36, v40, v43, v45;
    struct s_14152b780_41 *v33;
    struct s_14152b780_42 *v34;
    struct class_14201e418 *v38;
    struct class_14201e418 *v39;
    int64_t v41;
    struct s_1414d6820_0 *v47;
    struct s_14152b780_39 *v49;
    struct s_14152b780_40 *v50;
    uint8_t local_98;
    uint8_t local_78;
    uint8_t local_70[8];
    uint8_t local_58;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_0 = 0;
    sub_1413f01a0((void *)a1 + 176, a3);
    v1 = a3->f0x1a_8 & 1;
    local_98 = 1;
    if (v1 == 0) {
        v2 = *(ptr_u *)a2;
        *(uint8_t *)shadow_0 = 0;
        v3 = (void *)a1 + 32;
        v4 = (struct s_14152b780_38 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 24) + 1560), "align", 5, 0);
        *(ptr_u *)shadow_2 = v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        VCALL(v3, 10)(v3, a2, shadow_2, &local_98, shadow_0) /* likely */;
        v5 = *(ptr_u *)shadow_2;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
        }
    } else {
        v7 = ((uint32_t)a3->f0x1a_16 >> 9) & 3;
        if (v7 == 1) {
            v8 = (void *)"right";
        } else if (v7 == 2) {
            v8 = (void *)"justify";
        } else if (v7 != 3) {
            v8 = (void *)"left";
        } else {
            v8 = (void *)"center";
        }
        v9 = (struct s_14152b780_35 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), v8);
        *(uint8_t *)shadow_0 = 0;
        v3 = (void *)a1 + 32;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        *(ptr_u *)local_70 = v9;
        local_78 = 5;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        v10 = (struct s_14152b780_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), "align", 5, 0);
        *(ptr_u *)shadow_2 = v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        VCALL(v3, 10)(v3, a2, shadow_2, &local_78, shadow_0) /* likely */;
        v11 = *(ptr_u *)shadow_2;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
        v13 = v9->f0x18_32;
        v9->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v9);
        }
    }
    v14 = a3->f0x1a_16;
    if ((uint8_t)v14 >> 7 == 0) {
        sub_1414d64f0(&local_58, &local_98, /*out rax*/ &v15);
        v16 = 2;
    } else {
        local_78 = 2;
        *(uint8_t *)local_70 = (v14 & 0x8080) == 0x8080;
        v15 = (uint64_t)&local_78;
        v16 = 1;
    }
    sub_141522640(v3, a2, "bullet", v15) /* likely */;
    if (((uint8_t)v16 & 2) != 0) {
        v16 = v16 & 0xfffffffd;
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
    }
    if (((uint8_t)v16 & 1) != 0) {
        v16 = v16 & 0xfffffffe;
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((a3->f0x1a_8 >> 1) & 1) == 0) {
        sub_1414d64f0(&local_58, &local_98, /*out rax*/ &v17);
        v18 = v16 | 8;
    } else {
        v19 = a3->f0x10_16;
        local_78 = 3;
        *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)v19);
        v17 = (uint64_t)&local_78;
        v18 = v16 | 4;
    }
    sub_141522640(v3, a2, "blockIndent", v17) /* likely */;
    if (((uint8_t)v18 & 8) != 0) {
        v18 = v18 & 0xfffffff7;
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
    }
    if (((uint8_t)v18 & 4) != 0) {
        v18 = v18 & 0xfffffffb;
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((a3->f0x1a_8 >> 2) & 1) == 0) {
        sub_1414d64f0(&local_58, &local_98, /*out rax*/ &v20);
        v21 = v18 | 0x20;
    } else {
        v22 = (int16_t)a3->f0x12_16;
        local_78 = 3;
        *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)v22);
        v20 = (uint64_t)&local_78;
        v21 = v18 | 0x10;
    }
    sub_141522640(v3, a2, "indent", v20) /* likely */;
    if (((uint8_t)v21 & 0x20) != 0) {
        v21 = v21 & 0xffffffdf;
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
    }
    if (((uint8_t)v21 & 0x10) != 0) {
        v21 = v21 & 0xffffffef;
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((a3->f0x1a_8 >> 3) & 1) == 0) {
        sub_1414d64f0(&local_58, &local_98, /*out rax*/ &v23);
        v24 = v21 | 0x80;
    } else {
        v25 = (int16_t)a3->f0x14_16;
        local_78 = 3;
        *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)v25);
        v23 = (uint64_t)&local_78;
        v24 = v21 | 0x40;
    }
    sub_141522640(v3, a2, "leading", v23) /* likely */;
    if ((int8_t)v24 <= -1) {
        v24 = v24 & 0xffffff7f;
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
    }
    if (((uint8_t)v24 & 0x40) != 0) {
        v24 = v24 & 0xffffffbf;
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((a3->f0x1a_8 >> 4) & 1) == 0) {
        sub_1414d64f0(&local_58, &local_98, /*out rax*/ &v26);
        v27 = v24 | 0x200;
    } else {
        v28 = a3->f0x16_16;
        local_78 = 3;
        *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)v28);
        v26 = (uint64_t)&local_78;
        v27 = v24 | 0x100;
    }
    sub_141522640(v3, a2, "leftMargin", v26) /* likely */;
    if ((v27 >> 9) & 1) {
        v27 = v27 & 0xfffffdff;
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
    }
    if ((v27 >> 8) & 1) {
        v27 = v27 & 0xfffffeff;
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((a3->f0x1a_8 >> 5) & 1) == 0) {
        sub_1414d64f0(&local_58, &local_98, /*out rax*/ &v29);
        v30 = v27 | 0x800;
    } else {
        v31 = a3->f0x18_16;
        local_78 = 3;
        *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)v31);
        v29 = (uint64_t)&local_78;
        v30 = v27 | 0x400;
    }
    sub_141522640(v3, a2, "rightMargin", v29) /* likely */;
    if ((v30 >> 11) & 1) {
        v30 = v30 & 0xfffff7ff;
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
    }
    if ((v30 >> 10) & 1) {
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((a3->f0x1a_8 >> 6) & 1) == 0) {
        v32 = *(ptr_u *)a2;
        *(uint8_t *)shadow_0 = 0;
        v33 = (struct s_14152b780_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v32->f0x28_64 + 24) + 1560), "tabStops", 8, 0);
        *(ptr_u *)shadow_2 = v33;
        v33->f0x18_32 = v33->f0x18_32 + 1;
        VCALL(v3, 10)(v3, a2, shadow_2, &local_98, shadow_0) /* likely */;
        v34 = *(ptr_u *)shadow_2;
        v35 = v34->f0x18_32;
        v34->f0x18_32 = v35 - 1;
        if (v35 == 1) {
            sub_1413c5580(v34);
        }
    } else {
        *(uint32_u *)shadow_2 = 0;
        v36 = sub_1413f12b0(a3, shadow_2);
        v37 = *(ptr_u *)(*(uint64_u *)a2 + 48);
        v38 = (struct class_14201e418 *)VCALL(v37, 10)(v37, 152, 0) /* likely */;
        if (v38 == NULL) {
            v39 = NULL;
        } else {
            v39 = (struct class_14201e418 *)class_14201e418__ctor(v38, a2);
        }
        sub_1415206f0(v39, *(uint32_u *)shadow_2);
        if (*(uint32_u *)shadow_2 != 0) {
            v40 = 0;
            do {
                v41 = *(uint32_u *)(v36 + (v40 << 2));
                local_78 = 3;
                *(double_u *)local_70 = (double)v41;
                if ((int32_t)v40 < 0 || (int32_t)v40 >= (int32_t)v39->f0x78_32) goto continue_b84;
                v42 = (void *)v39->f0x70_64;
                v39->f0x94_8 = 0;
                v43 = (int64_t)(int32_t)v40 << 3;
                if (*(uint64_u *)(v42 + v43) == 0) {
                    v44 = *(ptr_u *)&g_14251f348;
                    *(uint32_u *)shadow_0 = 323;
                    v45 = VCALL(v44, 14)(v44, v39, 32, shadow_0) /* likely */;
                    if (v45 != 0) {
                        *(uint8_t *)v45 = 0;
                    }
                    *(uint64_u *)(v39->f0x70_64 + v43) = v45;
                }
                sub_1414d8df0(*(uint64_u *)(v39->f0x70_64 + v43), &local_78);
                if (local_78 >= 5) {
                    sub_1414e77a0(&local_78);
                }
            continue_b84:
                v46 = (uint32_t)v40 + 1;
                v40 = v46;
            } while (v46 < *(uint32_u *)shadow_2);
        }
        v47 = (struct s_1414d6820_0 *)sub_1414d6820(&local_58, v39);
        v48 = *(ptr_u *)a2;
        *(uint8_t *)shadow_0 = 0;
        v49 = (struct s_14152b780_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v48->f0x28_64 + 24) + 1560), "tabStops", 8, 0);
        shadow_3 = (uint64_t)v49;
        v49->f0x18_32 = v49->f0x18_32 + 1;
        VCALL(v3, 10)(v3, a2, &shadow_3, v47, shadow_0) /* likely */;
        v50 = (struct s_14152b780_40 *)shadow_3;
        v51 = v50->f0x18_32;
        v50->f0x18_32 = v51 - 1;
        if (v51 == 1) {
            sub_1413c5580(v50);
        }
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        if (v39 != NULL) {
            v52 = v39->f0x18_32;
            if ((v52 & 0x3ffffff) != 0) {
                v39->f0x18_32 = v52 - 1;
                sub_14151f780(v39);
            }
        }
    }
    if (local_98 >= 5) {
        sub_1414e77a0(&local_98);
    }
    return;
}
