/* sub_1414f15f0 @ 0x1414f15f0
 * 1301 bytes, 52 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f1629 (indirect)
 *   0x1414f165a class_14201c868::class_14201c868
 *   0x1414f1691 sub_1413c4da0
 *   0x1414f1704 sub_1413c4da0
 *   0x1414f1726 sub_1415207e0
 *   0x1414f177e sub_1413c5580
 *   0x1414f1797 sub_1413c5580
 *   0x1414f1897 (indirect)
 *   0x1414f18c1 (indirect)
 *   0x1414f18de (indirect)
 *   0x1414f1901 sub_1414fd840
 *   0x1414f1917 class_14201a758::class_14201a758 (6)
 *   0x1414f1979 sub_141506b40
 *   0x1414f19b4 sub_1414fd840
 *   0x1414f19ca sub_14152c470
 *   0x1414f19f2 sub_1414d6820
 *   0x1414f1a15 (indirect)
 *   0x1414f1a22 sub_1414e77a0
 *   0x1414f1a48 sub_141517940
 *   0x1414f1a5a sub_1414d64f0
 *   0x1414f1a77 sub_14151f780
 *   0x1414f1a86 sub_1414e77a0
 *   0x1414f1a9f sub_14151f780
 *   0x1414f1abd sub_14151f780
 *   0x1414f1acc sub_1413c5580
 *   0x1414f1ae5 sub_14151f780
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201b090 g_14201b090 stored
 *   0x14201b0d8 g_14201b0d8 stored
 *   0x14201b180 g_14201b180 stored
 *   0x14201b188 g_14201b188 stored
 *   0x14201b1d0 g_14201b1d0 stored
 *   0x14201b278 g_14201b278 stored
 * interface:
 *   signature: void sub_1414f15f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f15f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414f15f0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_0) == 64, "");

struct s_1414ce530_2; /* likely: accessed elsewhere (types.h) */

struct s_1414f15f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414d64f0_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[192];
    uint64_t f0xe0_64; /* struct s_1414f15f0_44 * */
    uint64_t f0xe8_64; /* struct s_1414f15f0_33 * */
    uint8_t _pad_0xf0[144];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_32) == 400, "");

struct s_1414f15f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f15f0_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_33) == 56, "");

struct class_14201c868; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x9c_32, f0xa0_64, f0xa8_64, f0xb8_32, f0xc0_64 */

struct s_1414f15f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f15f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_34) == 32, "");

struct s_1414f15f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f15f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_36) == 28, "");

struct s_1414f15f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_37) == 36, "");

struct s_1414f15f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_38) == 36, "");

struct s_1414f15f0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414f15f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_39) == 16, "");

struct s_1414f15f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_40) == 28, "");

struct s_1414f15f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_41) == 28, "");

struct s_1414f15f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_42) == 28, "");

struct s_1414f15f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_43) == 36, "");

struct s_1414f15f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_44) == 110, "");

struct s_1414f15f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_45) == 16, "");

struct class_14201b188; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x80_8, f0x88_64, f0x90_64, f0x98_8, f0xa0_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1414d6820_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f15f0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_46) == 36, "");

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f15f0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_47) == 28, "");

struct s_1414f15f0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15f0_48) == 28, "");

// 0x1414f15f0 sub_1414f15f0 (1301 bytes)
// likely: that there is no result (heuristic)
void sub_1414f15f0(struct s_1414f15f0_0 *a1, struct s_1414ce530_2 *a2)
{
    void *v1, *v6, *v17, *v22, *v31, *v34, *v37, *v38, *v39, *v42, *v43;
    struct class_14201c868 *v2;
    struct class_14201c868 *v3;
    int32_t v4, v7;
    struct s_1414f15f0_36 *v5;
    uint64_t v8, v11, v12, v14, v16, v21, v25, v33, v44;
    uint32_t v9, v19, v20, v23, v27, v49, v50, v51, v53, v54;
    struct s_1414f15f0_38 *v10;
    struct s_1414f15f0_39 *v13;
    struct s_1414f15f0_40 *v15;
    struct s_1414f15f0_41 *v18;
    struct s_1414f15f0_32 *v24, *v40, *v46;
    struct s_1414f15f0_42 *v26;
    bool v28;
    uint8_t v29;
    struct s_1414f15f0_44 *v30;
    struct s_1414f15f0_45 *v32;
    struct class_14201b188 *v35;
    struct s_14152f950_2 *v36;
    struct s_1414d6820_1 *v41;
    struct s_1414d6820_0 *v45;
    struct s_1414d64f0_0 *v47;
    struct s_1414f15f0_47 *v48;
    struct s_1414f15f0_48 *v52;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 232) + 48);
    v2 = (struct class_14201c868 *)VCALL(v1, 10)(v1, 208, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201c868 *)class_14201c868__ctor(v2, a1->f0x0_64, a2, a1->f0x24_32, 0, a1->f0x38_64, 1);
    }
    v4 = a1->f0x28_32 + 3;
    v5 = (struct s_1414f15f0_36 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 232) + 40) + 24) + 1560), v4 + a1->f0x10_64);
    shadow_2 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = (void *)a1->f0x10_64;
    v7 = *(uint32_u *)(shadow_2 + 32) + 1 + v4;
    v8 = (uint32_t)(v7 + 2);
    v9 = ((uint32_t)*(uint8_t *)(v6 + (v7 + 1)) << 8) | *(uint8_t *)(v6 + v7);
    if (v9 != 0) {
        *(uint64_u *)shadow_0 = v9;
        do {
            v10 = (struct s_1414f15f0_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 232) + 40) + 24) + 1560), (int32_t)v8 + a1->f0x10_64);
            v10->f0x18_32 = v10->f0x18_32 + 1;
            v11 = v3->f0xa8_64;
            v12 = v3->f0xa8_64 + 1;
            sub_1415207e0((void *)v3 + 160, (void *)v3 + 160, v12);
            if (v12 > v11) {
                v13 = (struct s_1414f15f0_39 *)((v11 << 4) + v3->f0xa0_64);
                if (v12 != v11) {
                    v14 = v12 - v11;
                    do {
                        if (v13 != NULL) {
                            v13->f0x0_32 = v3->f0xb8_32;
                            v15 = (struct s_1414f15f0_40 *)v3->f0xc0_64;
                            v13->f0x8_64 = (uint64_t)v15;
                            v15->f0x18_32 = v15->f0x18_32 + 1;
                        }
                        v13 = (void *)v13 + 16;
                        v14 = v14 - 1;
                    } while (v14 != 0);
                }
            }
            v16 = (v3->f0xa8_64 << 4) + v3->f0xa0_64;
            *(uint32_u *)(v16 - 16) = 0;
            v10->f0x18_32 = v10->f0x18_32 + 1;
            v17 = (void *)(v16 - 8);
            v18 = *(ptr_u *)v17;
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
            if (v19 == 1) {
                sub_1413c5580(v18);
            }
            *(ptr_u *)v17 = v10;
            v8 = (uint32_t)v8 + 1 + v10->f0x20_32;
            v20 = v10->f0x18_32;
            v10->f0x18_32 = v20 - 1;
            if (v20 == 1) {
                sub_1413c5580(v10);
            }
            v21 = *(uint64_u *)shadow_0;
            *(uint64_u *)shadow_0 = v21 - 1;
        } while (v21 != 1);
    }
    v22 = (void *)a1->f0x10_64;
    local_68 = 0;
    *(ptr_u *)local_78 = v3;
    v23 = ((uint32_t)*(uint8_t *)(v22 + (int32_t)(v8 + 1)) << 8) | *(uint8_t *)(v22 + (int32_t)v8);
    local_70 = 0;
    v3->f0x9c_32 = v23;
    a1->f0x24_32 = a1->f0x24_32 + v23;
    v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
    v24 = (struct s_1414f15f0_32 *)a1->f0x0_64;
    v25 = v24->f0x188_64;
    if (v25 == 0) {
        v26 = NULL;
    } else {
        v26 = *(ptr_u *)(v24->f0x180_64 + (v25 << 3) - 8);
        if (v26 != NULL) {
            v27 = v26->f0x18_32 + 1;
            local_70 = (uint64_t)v26;
            local_68 = 0;
            v26->f0x18_32 = v27 & 0x8fffffff;
        }
    }
    local_58 = 8;
    local_40 = 0;
    local_50 = (uint64_t)v3;
    v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
    local_48 = 0;
    v28 = v26 == NULL;
    if (!v28) {
        v29 = local_40 & 0xfe;
        local_48 = (uint64_t)v26;
        local_40 = v29;
        v26->f0x18_32 = (v26->f0x18_32 + 1) & 0x8fffffff;
    }
    if (*(uint32_u *)(shadow_2 + 32) != 0) {
        v30 = *(ptr_u *)(a1->f0x0_64 + 224);
        if (v30 != NULL) {
            v31 = (void *)v30 + ((uint64_t)v30->f0x6d_8 << 2);
            v32 = (struct s_1414f15f0_45 *)VCALL(v31, 1)(v31, v22, v23) /* likely */;
        } else {
            v32 = NULL;
        }
        v33 = a1->f0x0_64;
        *(uint8_t *)shadow_0 = 0;
        VCALL(&v32->f0x8_64, 10)((void *)v32 + 8, v33 + 232, &shadow_2, &local_58, shadow_0) /* likely */;
    }
    v34 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 232) + 48);
    v35 = (struct class_14201b188 *)VCALL(v34, 10)(v34, 168, 0) /* likely */;
    shadow_3 = (uint64_t)v35;
    if (v35 == NULL) {
        shadow_3 = 0;
    } else {
        v36 = (struct s_14152f950_2 *)sub_1414fd840(*(uint64_u *)(a1->f0x0_64 + 232), 1);
        v37 = (void *)(a1->f0x0_64 + 232);
        class_14201a758__ctor_6((struct class_14201a758 *)v35, v37, v36);
        v35->f0x80_8 = 0;
        v35->f0x70_64 = 0;
        v35->f0x78_64 = 0;
        v35->f0x98_8 = 0;
        v35->f0x88_64 = 0;
        v35->f0x90_64 = 0;
        v35->f0xa0_64 = 0;
        v35->vt = (void *)&g_14201b090;
        v38 = (void *)v35 + 32;
        *(ptr_u *)v38 = (void *)&g_14201b0d8;
        v35->f0x68_64 = (uint64_t)&g_14201b180;
        sub_141506b40((void *)v35 + 104, v35, v37, local_78);
        v35->vt = (void *)&g_14201b188;
        *(ptr_u *)v38 = (void *)&g_14201b1d0;
        v35->f0x68_64 = (uint64_t)&g_14201b278;
    }
    v39 = (void *)sub_1414fd840(*(uint64_u *)(a1->f0x0_64 + 232), 7);
    sub_14152c470(v3, a1->f0x0_64 + 232, v39);
    v40 = (struct s_1414f15f0_32 *)a1->f0x0_64;
    v41 = (struct s_1414d6820_1 *)shadow_3;
    v42 = (void *)v3 + 32;
    v43 = *(ptr_u *)v42;
    *(uint8_t *)shadow_0 = 0;
    v44 = *(uint64_u *)(*(uint64_u *)(v40->f0xe8_64 + 40) + 24);
    v45 = (struct s_1414d6820_0 *)sub_1414d6820(local_78, v41);
    ((struct class_14201a6b0_vtbl *)v43)->vf10__purecall(v42, (void *)v40 + 232, v44 + 928, v45, shadow_0) /* likely */;
    if (*(uint8_t *)local_78 >= 5) {
        sub_1414e77a0(local_78);
    }
    if (*(uint32_u *)(shadow_2 + 32) == 0) {
        v46 = (struct s_1414f15f0_32 *)a1->f0x0_64;
        v46->f0x8_64 = v46->f0x8_64 + 32;
        if (v46->f0x8_64 >= v46->f0x18_64) {
            sub_141517940((void *)v46 + 8);
        }
        v47 = (struct s_1414d64f0_0 *)v46->f0x8_64;
        if (v47 != NULL) {
            sub_1414d64f0(v47, &local_58);
        }
    }
    v48 = (struct s_1414f15f0_47 *)shadow_3;
    if (v48 != NULL) {
        v49 = v48->f0x18_32;
        if ((v49 & 0x3ffffff) != 0) {
            v48->f0x18_32 = v49 - 1;
            sub_14151f780(v48);
        }
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v50 = v3->f0x18_32;
    if ((v50 & 0x3ffffff) != 0) {
        v3->f0x18_32 = v50 - 1;
        sub_14151f780(v3);
    }
    if (!v28) {
        v51 = v26->f0x18_32;
        if ((v51 & 0x3ffffff) != 0) {
            v26->f0x18_32 = v51 - 1;
            sub_14151f780(v26);
        }
    }
    v52 = (struct s_1414f15f0_48 *)shadow_2;
    v53 = v52->f0x18_32;
    v52->f0x18_32 = v53 - 1;
    if (v53 == 1) {
        sub_1413c5580(v52);
    }
    v54 = v3->f0x18_32;
    if ((v54 & 0x3ffffff) != 0) {
        v3->f0x18_32 = v54 - 1;
        sub_14151f780(v3);
    }
    return;
}
