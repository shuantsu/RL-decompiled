/* getStyleNames @ 0x1414b1830
 * name: getStyleNames (registration table, likely)
 * registered (likely) as "getStyleNames" in the table at 0x1420176b0 (7 entries)
 * 961 bytes, 45 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b1850 (indirect)
 *   0x1414b18ce sub_141513a60
 *   0x1414b18f1 sub_1413741b0
 *   0x1414b18fd sub_140279090
 *   0x1414b1963 sub_140279090
 *   0x1414b1990 sub_141375160
 *   0x1414b19b9 sub_141374a60
 *   0x1414b19d1 sub_141374840
 *   0x1414b19fe sub_1413c4fb0
 *   0x1414b1a3a (indirect)
 *   0x1414b1a4a sub_1414d64f0
 *   0x1414b1a8e sub_141368770
 *   0x1414b1ab7 sub_1414e77a0
 *   0x1414b1ac5 sub_1413c5580
 *   0x1414b1b52 sub_141522040
 *   0x1414b1b94 (indirect)
 *   0x1414b1bae sub_14151f780
 *   0x1414b1be3 sub_14150d4a0
 * structure: 23 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019470 "StyleSheet"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getStyleNames(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b1830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b1830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_0) == 56, "");

struct s_1414b1830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414b1830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_32) == 240, "");

struct s_1414b1830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b1830_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_33) == 104, "");

struct s_1414b1830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_34) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b1830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_35) == 136, "");

struct s_1414b1830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_36) == 16, "");

struct s_1414b1830_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_37) == 16, "");

struct s_1414b1830_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b1830_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_38) == 48, "");

struct s_1414b1830_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414b1830_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_39) == 32, "");

struct s_1414b1830_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_40) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b1830_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_41) == 28, "");

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b1830_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1830_42) == 16, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b1830 getStyleNames (961 bytes)
// likely: that there is no result (heuristic)
void getStyleNames(struct s_1414b1830_0 *a1)
{
    void *v1, *v12, *v15, *v21, *v28, *v29, *v33, *v34, *v35, *v37;
    uint64_t v2, v3, v7, v8, v9, v11, v13, v16, v18, v19, v24, v25, v26, v27, v32;
    struct s_1414b1830_32 *v4;
    struct s_1414b1830_33 *v5;
    struct s_1414b1830_35 *v6;
    struct s_1414b1830_36 *v10;
    uint128_t v14;
    struct s_1414b1830_37 *v17, *v31;
    struct s_1414b1830_41 *v20;
    struct s_1414d64f0_0 *v22;
    struct s_1414d64f0_0 *v23;
    uint32_t v30, v36, v38;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 31) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */;
        return;
    }
    v2 = a1->f0x10_64;
    v3 = v2 == 0 ? 0 : v2 - 32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1414b1830_32 *)a1->f0x30_64;
    v5 = (struct s_1414b1830_33 *)v4->f0xe8_64;
    v6 = (struct s_1414b1830_35 *)sub_141513a60(v4, v5->f0x60_64, *(uint64_u *)(v5->f0x28_64 + 24) + 328, 0, 0xffffffff) /* likely */;
    v7 = a1->f0x30_64 + 232;
    shadow_3 = v7;
    sub_1413741b0(&shadow_2);
    v8 = v3 + 104;
    v9 = sub_140279090(v8);
    v10 = *(ptr_u *)v9;
    if (v10 != NULL) {
        v11 = v10->f0x8_64;
        v12 = (void *)v10 + 16;
        v13 = 0;
        while (*(uint64_u *)v12 == -2) {
            v13 = v13 + 1;
            if (v13 > v11) break;
            v12 = v12 + 40;
        }
        *(uint64_u *)local_78 = v9;
        *(uint64_u *)&local_78[8] = v13;
        v14 = *(uint128_u *)local_78;
    } else {
        *(uint128_u *)local_78 = 0;
        v14 = 0;
    }
    *(uint128_u *)local_68 = v14;
    v15 = *(ptr_u *)local_68;
    v16 = *(uint64_u *)&local_68[8];
    for (;;) {
        sub_140279090(v8);
        if (v15 == NULL) break;
        v17 = *(ptr_u *)v15;
        if (v17 == NULL || (int64_t)v16 > (int64_t)v17->f0x8_64) break;
        sub_141375160(&shadow_2);
        v18 = v16 * 40;
        if (*(uint32_u *)(v18 + *(uint64_u *)v15 + 24) == 1) {
            sub_141374a60(&shadow_2, 46);
        }
        sub_141374840(&shadow_2, *(uint64_u *)v15 + 32 + v18);
        v19 = shadow_2 & 0xfffffffffffffffc;
        v20 = (struct s_1414b1830_41 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v7 + 40) + 24) + 1560), v19 + 12, *(uint64_u *)v19 & 0x7fffffffffffffff);
        *(ptr_u *)&local_68[8] = v20;
        shadow_1 = 323;
        *(uint8_t *)local_68 = 5;
        v20->f0x18_32 = v20->f0x18_32 + 2;
        v21 = *(ptr_u *)&g_14251f348;
        v22 = (struct s_1414d64f0_0 *)VCALL(v21, 14)(v21, v6, 32, &shadow_1) /* likely */;
        if (v22 == NULL) {
            v23 = NULL;
        } else {
            v23 = (struct s_1414d64f0_0 *)sub_1414d64f0(v22, local_68);
        }
        v24 = v6->f0x78_64;
        v25 = v24 + 1;
        if (v25 >= v6->f0x78_64) {
            if (v25 > v6->f0x80_64) {
                v26 = (v25 >> 2) + v25;
                sub_141368770((void *)v6 + 112, (void *)v6 + 112, v26);
            }
        } else if (v25 < v6->f0x80_64 >> 1) {
            v27 = v25;
            sub_141368770((void *)v6 + 112, (void *)v6 + 112, v27);
        }
        v28 = (void *)v6->f0x70_64;
        v6->f0x78_64 = v25;
        v29 = v28 + (v24 << 3);
        if (v29 != NULL) {
            *(ptr_u *)v29 = v23;
        }
        if (*(uint8_t *)local_68 >= 5) {
            sub_1414e77a0(local_68);
        }
        v30 = v20->f0x18_32;
        v20->f0x18_32 = v30 - 1;
        if (v30 == 1) {
            sub_1413c5580(v20);
        }
        v31 = *(ptr_u *)v15;
        v7 = shadow_3;
        v32 = v31->f0x8_64;
        if ((int64_t)v16 > (int64_t)v32) continue;
        v16 = v16 + 1;
        if (v16 > v32) continue;
        v33 = (void *)v31 + (((v16 << 2) + 2 + v16) << 3);
        for (;;) {
            v7 = shadow_3;
            if (*(uint64_u *)v33 != -2) break;
            v16 = v16 + 1;
            if (v16 > v32) break;
            v33 = v33 + 40;
        }
    }
    sub_141522040(*(uint64_u *)(shadow_0 + 8), v6);
    v34 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v35 = v34 + 8;
    v36 = *(uint32_u *)v35;
    *(uint32_u *)v35 = v36 - 1;
    if (v36 == 1) {
        v37 = *(ptr_u *)&g_14251f348;
        VCALL(v37, 12)(v37, v34) /* likely */;
    }
    if (v6 != NULL) {
        v38 = v6->f0x18_32;
        if ((v38 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v38 - 1;
            sub_14151f780(v6);
        }
    }
    return;
}
