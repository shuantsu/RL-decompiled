/* sub_1414f1b10 @ 0x1414f1b10
 * 1383 bytes, 53 blocks, 357 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f1b49 (indirect)
 *   0x1414f1b7a class_14201c868::class_14201c868
 *   0x1414f1bb1 sub_1413c4da0
 *   0x1414f1c97 sub_1413c4fb0
 *   0x1414f1cb9 sub_1415207e0
 *   0x1414f1d0f sub_1413c5580
 *   0x1414f1d28 sub_1413c5580
 *   0x1414f1e29 (indirect)
 *   0x1414f1e53 (indirect)
 *   0x1414f1e73 (indirect)
 *   0x1414f1e92 sub_1414fd840
 *   0x1414f1ea0 class_14201a758::class_14201a758 (6)
 *   0x1414f1eff sub_141506b40
 *   0x1414f1f3a sub_1414fd840
 *   0x1414f1f48 sub_14152c470
 *   0x1414f1f67 sub_1414d6820
 *   0x1414f1f86 (indirect)
 *   0x1414f1f93 sub_1414e77a0
 *   0x1414f1fb9 sub_141517940
 *   0x1414f1fcb sub_1414d64f0
 *   0x1414f1fe9 sub_14151f780
 *   0x1414f1ff8 sub_1414e77a0
 *   0x1414f2011 sub_14151f780
 *   0x1414f202f sub_14151f780
 *   0x1414f203e sub_1413c5580
 *   0x1414f2057 sub_14151f780
 * structure: 27 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201b090 g_14201b090 stored
 *   0x14201b0d8 g_14201b0d8 stored
 *   0x14201b180 g_14201b180 stored
 *   0x14201b188 g_14201b188 stored
 *   0x14201b1d0 g_14201b1d0 stored
 *   0x14201b278 g_14201b278 stored
 * interface:
 *   signature: void sub_1414f1b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f1b10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414f1b10_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_0) == 64, "");

struct s_1414ce530_2; /* likely: accessed elsewhere (types.h) */

struct s_1414f1b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414d64f0_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[192];
    uint64_t f0xe0_64; /* struct s_1414f1b10_44 * */
    uint64_t f0xe8_64; /* struct s_1414f1b10_33 * */
    uint8_t _pad_0xf0[144];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_32) == 400, "");

struct s_1414f1b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f1b10_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_33) == 56, "");

struct class_14201c868; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x9c_32, f0xa0_64, f0xa8_64, f0xb8_32, f0xc0_64, f0xc8_16, f0xcb_8 */

struct s_1414f1b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f1b10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_34) == 32, "");

struct s_1414f1b10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f1b10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_36) == 28, "");

struct s_1414f1b10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_37) == 36, "");

struct s_1414f1b10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_38) == 36, "");

struct s_1414f1b10_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414f1b10_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_39) == 16, "");

struct s_1414f1b10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_40) == 28, "");

struct s_1414f1b10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_41) == 28, "");

struct s_1414f1b10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_42) == 28, "");

struct s_1414f1b10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_43) == 36, "");

struct s_1414f1b10_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_44) == 110, "");

struct s_1414f1b10_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_45) == 16, "");

struct class_14201b188; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x68_64, f0x70_64, f0x78_64, f0x80_8, f0x88_64, f0x90_64, f0x98_8, f0xa0_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f1b10_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_46) == 36, "");

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f1b10_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1b10_47) == 28, "");

// 0x1414f1b10 sub_1414f1b10 (1383 bytes)
// likely: that there is no result (heuristic)
void sub_1414f1b10(struct s_1414f1b10_0 *a1, struct s_1414ce530_2 *a2)
{
    void *v1, *v6, *v9, *v11, *v12, *v21, *v26, *v35, *v38, *v39, *v41, *v43, *v44;
    struct class_14201c868 *v2;
    struct class_14201c868 *v3;
    int32_t v4, v7;
    struct s_1414f1b10_36 *v5;
    uint32_t v8, v23, v24, v27, v31, v49, v50, v51, v53, v54;
    uint64_t v10, v13, v15, v16, v18, v20, v25, v29, v37, v45;
    struct s_1414f1b10_38 *v14;
    struct s_1414f1b10_39 *v17;
    struct s_1414f1b10_40 *v19;
    struct s_1414f1b10_41 *v22;
    struct s_1414f1b10_32 *v28, *v47;
    struct s_1414f1b10_42 *v30;
    bool v32;
    uint8_t v33;
    struct s_1414f1b10_44 *v34;
    struct s_1414f1b10_45 *v36;
    struct class_14201b188 *v40;
    struct s_1414f1b10_33 *v42;
    struct s_1414d6820_0 *v46;
    struct s_1414d64f0_0 *v48;
    struct s_1414f1b10_47 *v52;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 232) + 48);
    v2 = (struct class_14201c868 *)VCALL(v1, 10)(v1, 208, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201c868 *)class_14201c868__ctor(v2, a1->f0x0_64, a2, a1->f0x24_32, 0, a1->f0x38_64, 2);
    }
    v4 = a1->f0x28_32 + 3;
    v5 = (struct s_1414f1b10_36 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 232) + 40) + 24) + 1560), v4 + a1->f0x10_64);
    shadow_2 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = (void *)a1->f0x10_64;
    v7 = *(uint32_u *)(shadow_2 + 32) + 1 + v4;
    v8 = ((uint32_t)*(uint8_t *)(v6 + (v7 + 1)) << 8) | *(uint8_t *)(v6 + v7);
    v3->f0xcb_8 = *(uint8_t *)(v6 + (v7 + 2));
    v9 = (void *)a1->f0x10_64;
    v10 = (uint32_t)(v7 + 5);
    v3->f0xc8_16 = ((uint16_t)*(uint8_t *)(v9 + (v7 + 4)) << 8) | *(uint8_t *)(v9 + (v7 + 3));
    if (v8 != 0) {
        shadow_3 = v8;
        do {
            v11 = (void *)a1->f0x10_64;
            v12 = v11 + (int32_t)((uint32_t)v10 + 1);
            *(uint32_u *)shadow_0 = *(uint8_t *)(v11 + (int32_t)v10);
            v13 = 0xffffffffffffffff;
            do {
                v13 = v13 + 1;
            } while (*(uint8_t *)(v12 + v13) != 0);
            v14 = (struct s_1414f1b10_38 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 232) + 40) + 24) + 1560), v12, (uint32_t)v13);
            v14->f0x18_32 = v14->f0x18_32 + 1;
            v15 = v3->f0xa8_64;
            v16 = v3->f0xa8_64 + 1;
            sub_1415207e0((void *)v3 + 160, (void *)v3 + 160, v16);
            if (v16 > v15) {
                v17 = (struct s_1414f1b10_39 *)((v15 << 4) + v3->f0xa0_64);
                v18 = v16 - v15;
                for (; v16 != v15; v15 = 1, v17 = (uint64_t)v17 + 16, v18 = v16 - 1) {
                    v16 = v18;
                    if (v17 != NULL) {
                        v17->f0x0_32 = v3->f0xb8_32;
                        v19 = (struct s_1414f1b10_40 *)v3->f0xc0_64;
                        v17->f0x8_64 = (uint64_t)v19;
                        v19->f0x18_32 = v19->f0x18_32 + 1;
                    }
                }
            }
            v20 = (v3->f0xa8_64 << 4) + v3->f0xa0_64;
            *(uint32_u *)(v20 - 16) = *(uint32_u *)shadow_0;
            v14->f0x18_32 = v14->f0x18_32 + 1;
            v21 = (void *)(v20 - 8);
            v22 = *(ptr_u *)v21;
            v23 = v22->f0x18_32;
            v22->f0x18_32 = v23 - 1;
            if (v23 == 1) {
                sub_1413c5580(v22);
            }
            *(ptr_u *)v21 = v14;
            v10 = (uint32_t)v10 + 2 + v14->f0x20_32;
            v24 = v14->f0x18_32;
            v14->f0x18_32 = v24 - 1;
            if (v24 == 1) {
                sub_1413c5580(v14);
            }
            v25 = shadow_3;
            shadow_3 = v25 - 1;
        } while (v25 != 1);
    }
    v26 = (void *)a1->f0x10_64;
    local_68 = 0;
    *(ptr_u *)local_78 = v3;
    v27 = ((uint32_t)*(uint8_t *)(v26 + (int32_t)(v10 + 1)) << 8) | *(uint8_t *)(v26 + (int32_t)v10);
    local_70 = 0;
    v3->f0x9c_32 = v27;
    a1->f0x24_32 = a1->f0x24_32 + v27;
    v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
    v28 = (struct s_1414f1b10_32 *)a1->f0x0_64;
    v29 = v28->f0x188_64;
    if (v29 == 0) {
        v30 = NULL;
    } else {
        v30 = *(ptr_u *)(v28->f0x180_64 + (v29 << 3) - 8);
        if (v30 != NULL) {
            v31 = v30->f0x18_32 + 1;
            local_70 = (uint64_t)v30;
            local_68 = 0;
            v30->f0x18_32 = v31 & 0x8fffffff;
        }
    }
    local_58 = 8;
    local_40 = 0;
    local_50 = (uint64_t)v3;
    v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
    local_48 = 0;
    v32 = v30 == NULL;
    if (!v32) {
        v33 = local_40 & 0xfe;
        local_48 = (uint64_t)v30;
        local_40 = v33;
        v30->f0x18_32 = (v30->f0x18_32 + 1) & 0x8fffffff;
    }
    if (*(uint32_u *)(shadow_2 + 32) != 0) {
        v34 = *(ptr_u *)(a1->f0x0_64 + 224);
        if (v34 != NULL) {
            v35 = (void *)v34 + ((uint64_t)v34->f0x6d_8 << 2);
            v36 = (struct s_1414f1b10_45 *)VCALL(v35, 1)(v35, v26, v27) /* likely */;
        } else {
            v36 = NULL;
        }
        v37 = a1->f0x0_64;
        *(uint8_t *)shadow_0 = 0;
        VCALL(&v36->f0x8_64, 10)((void *)v36 + 8, v37 + 232, &shadow_2, &local_58, shadow_0) /* likely */;
    }
    v38 = (void *)(a1->f0x0_64 + 232);
    v39 = *(ptr_u *)(*(uint64_u *)v38 + 48);
    v40 = (struct class_14201b188 *)VCALL(v39, 10)(v39, 168, 0) /* likely */;
    if (v40 != NULL) {
        class_14201a758__ctor_6((struct class_14201a758 *)v40, v38, sub_1414fd840(*(uint64_u *)(a1->f0x0_64 + 232), 1));
        v40->f0x80_8 = 0;
        v40->f0x70_64 = 0;
        v40->f0x78_64 = 0;
        v40->f0x98_8 = 0;
        v40->f0x88_64 = 0;
        v40->f0x90_64 = 0;
        v40->f0xa0_64 = 0;
        v40->vt = (void *)&g_14201b090;
        v41 = (void *)v40 + 32;
        *(ptr_u *)v41 = (void *)&g_14201b0d8;
        v40->f0x68_64 = (uint64_t)&g_14201b180;
        sub_141506b40((void *)v40 + 104, v40, v38, local_78);
        v40->vt = (void *)&g_14201b188;
        *(ptr_u *)v41 = (void *)&g_14201b1d0;
        v40->f0x68_64 = (uint64_t)&g_14201b278;
    }
    sub_14152c470(v3, v38, sub_1414fd840(*(uint64_u *)(a1->f0x0_64 + 232), 7));
    v42 = *(ptr_u *)v38;
    *(uint8_t *)shadow_0 = 0;
    v43 = (void *)v3 + 32;
    v44 = *(ptr_u *)v43;
    v45 = *(uint64_u *)(v42->f0x28_64 + 24);
    v46 = (struct s_1414d6820_0 *)sub_1414d6820(local_78, v40);
    ((struct class_14201a6b0_vtbl *)v44)->vf10__purecall(v43, v38, v45 + 928, v46, shadow_0) /* likely */;
    if (*(uint8_t *)local_78 >= 5) {
        sub_1414e77a0(local_78);
    }
    if (*(uint32_u *)(shadow_2 + 32) == 0) {
        v47 = (struct s_1414f1b10_32 *)a1->f0x0_64;
        v47->f0x8_64 = v47->f0x8_64 + 32;
        if (v47->f0x8_64 >= v47->f0x18_64) {
            sub_141517940((void *)v47 + 8);
        }
        v48 = (struct s_1414d64f0_0 *)v47->f0x8_64;
        if (v48 != NULL) {
            sub_1414d64f0(v48, &local_58);
        }
    }
    if (v40 != NULL) {
        v49 = v40->f0x18_32;
        if ((v49 & 0x3ffffff) != 0) {
            v40->f0x18_32 = v49 - 1;
            sub_14151f780(v40);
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
    if (!v32) {
        v51 = v30->f0x18_32;
        if ((v51 & 0x3ffffff) != 0) {
            v30->f0x18_32 = v51 - 1;
            sub_14151f780(v30);
        }
    }
    v52 = (struct s_1414f1b10_47 *)shadow_2;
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
