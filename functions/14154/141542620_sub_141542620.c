/* sub_141542620 @ 0x141542620
 * 780 bytes, 33 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141542636 sub_1414f5e30
 *   0x141542642 sub_1414fcce0
 *   0x14154266f (indirect)
 *   0x141542680 class_142070c80::class_142070c80
 *   0x1415426cb sub_1414e0020
 *   0x1415426d8 sub_1414d8df0
 *   0x1415426e1 sub_1414fcce0
 *   0x1415426f3 (indirect)
 *   0x141542705 sub_14135f700
 *   0x14154270d sub_14135f680
 *   0x14154272a class_142070ce0::class_142070ce0
 *   0x141542749 sub_141533860
 *   0x141542787 sub_141744730
 *   0x1415427a7 sub_14135f720
 *   0x1415427b6 sub_141541790
 *   0x1415427c9 sub_1413c5580
 *   0x1415427d3 class_142024560::~class_142024560
 *   0x141542801 sub_141376760
 *   0x141542809 sub_141743010
 *   0x141542822 sub_1417431c0
 *   0x141542832 sub_1417429c0
 *   0x141542843 sub_141742f30
 *   0x141542850 sub_141742ac0
 *   0x14154285f sub_141743170
 *   0x141542870 sub_14135f720
 *   0x141542887 (indirect)
 *   0x1415428c6 (indirect)
 *   0x1415428d5 class_142023d60::class_142023d60
 *   0x1415428f5 sub_14151f780
 *   0x141542907 sub_1414d8660
 *   0x14154290f sub_14135f720
 *   0x141542917 sub_14135f720
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d27c "null"
 *   0x142024870 "No XML parser state set for movie!"
 * globals:
 *   0x142023d58 g_142023d58 stored
 * interface:
 *   signature: void sub_141542620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141542620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14135f720_0 * */
    uint64_t f0x70_64; /* struct s_141542620_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_1) == 120, "");

struct s_141542620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141542620_32 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_0) == 60, "");

struct s_141542620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141542620_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_32) == 240, "");

struct s_141542620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_33) == 608, "");

struct s_141542620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_34) == 56, "");

struct class_142070c80; /* likely: a class, its layout is in types.h */

struct s_141542620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_35) == 120, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141542620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_36) == 24, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141542620_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_37) == 36, "");

struct s_141542620_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64; /* struct class_4120 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_38) == 64, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141542620_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_39) == 28, "");

struct s_1417429c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141742f30_1; /* likely: accessed elsewhere (types.h) */

struct class_142023d58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct class_142023d60; /* likely: a class, its layout is in types.h */

struct s_141542620_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542620_40) == 28, "");

// 0x141542620 sub_141542620 (780 bytes)
// likely: that there is no result (heuristic)
void sub_141542620(struct s_141542620_0 *a1, struct s_141542620_1 *a2)
{
    void *v1, *v3, *v5, *v9, *v19, *v21;
    struct s_141542620_33 *v2;
    struct s_141542620_35 *v4;
    struct class_142070c80 *v6;
    int32_t v7;
    struct s_141542620_38 *v8, *v13;
    struct s_14135f680_0 *v10;
    struct s_141542620_37 *v11;
    uint64_t v12, v17;
    struct s_14135f720_0 *v14;
    struct s_141542620_39 *v15;
    uint32_t v16, v25;
    struct s_14135f720_0 *v18;
    struct class_142023d58 *v20;
    struct class_142023d60 *v22;
    struct s_141542620_40 *v23, *v24;
    uint8_t local_118;
    uint8_t local_f8[200];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)sub_1414f5e30(a1);
    v2 = (struct s_141542620_33 *)sub_1414fcce0(a1->f0x30_64);
    v3 = (void *)v2->f0x258_64;
    if (v3 != NULL) {
        v4 = (struct s_141542620_35 *)(v3 == NULL ? 0 : (uint64_t)v3 - 16);
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
        v6 = (struct class_142070c80 *)VCALL(v5, 10)(v5, 120, 0) /* likely */;
        if (v6 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_141542620_35 *)class_142070c80__ctor(v6, v2);
        }
        v2->f0x258_64 = v4 == NULL ? 0 : (uint64_t)v4 + 16;
    }
    v7 = a1->f0x38_32;
    local_118 = 0;
    if (v7 < 1) {
        v8 = (struct s_141542620_38 *)sub_141743010(v4);
    } else {
        sub_1414d8df0(&local_118, sub_1414e0020(a1, 0));
        v9 = (void *)(sub_1414fcce0(a1->f0x30_64) + 16);
        v10 = (struct s_14135f680_0 *)VCALL(v9, 3)(v9, 25) /* likely */;
        if (v10 == NULL) {
            if (v1 == NULL) {
                v8 = (struct s_141542620_38 *)sub_141743010(v4);
            } else {
                *(uint32_u *)shadow_0 = 0x34000;
                sub_141376760(v1, shadow_0, "No XML parser state set for movie!") /* likely */;
                v8 = (struct s_141542620_38 *)sub_141743010(v4);
            }
        } else {
            sub_14135f700(v10);
            sub_14135f680(v10);
            shadow_1 = (uint64_t)v10;
            class_142070ce0__ctor((struct class_142070ce0 *)local_f8, &shadow_1, 1);
            sub_141533860(&local_118, shadow_0, a1->f0x30_64, 0xffffffff, 0);
            if (v4 != NULL) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
            }
            v11 = *(ptr_u *)shadow_0;
            shadow_2 = (uint64_t)v4;
            v12 = sub_141744730(local_f8, &shadow_3, v11->f0x0_64, v11->f0x20_32, &shadow_2) /* likely */;
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                v13->f0x8_32 = v13->f0x8_32 + 1;
            }
            v14 = (struct s_14135f720_0 *)shadow_3;
            v8 = *(ptr_u *)v12;
            if (v14 != NULL) {
                sub_14135f720(v14);
            }
            sub_141541790(a2, a1->f0x30_64, v8);
            v15 = *(ptr_u *)shadow_0;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v15);
            }
            class_142024560__dtor((struct class_142024560 *)local_f8);
            if (v8 == NULL) {
                v8 = (struct s_141542620_38 *)sub_141743010(v4);
            }
        }
    }
    sub_1417429c0(&shadow_1, sub_1417431c0((void *)v4 + 32, "null", 4));
    sub_141742f30((void *)v8 + 24, shadow_1);
    sub_141742ac0(&shadow_1);
    a2->f0x70_64 = (uint64_t)v8;
    v17 = sub_141743170(v4, v8);
    v18 = (struct s_14135f720_0 *)a2->f0x68_64;
    if (v18 != NULL) {
        sub_14135f720(v18);
    }
    a2->f0x68_64 = v17;
    v19 = (void *)v4->f0x70_64;
    v20 = (struct class_142023d58 *)VCALL(v19, 10)(v19, 24, 0) /* likely */;
    if (v20 != NULL) {
        v20->f0x8_64 = 0;
        v20->vt = (void *)&g_142023d58;
        v20->f0x10_64 = 0;
    }
    v8->f0x38_64 = (uint64_t)v20;
    v21 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v22 = (struct class_142023d60 *)VCALL(v21, 10)(v21, 120, 0) /* likely */;
    if (v22 == NULL) {
        v23 = NULL;
    } else {
        v23 = (struct s_141542620_40 *)class_142023d60__ctor(v22, a1->f0x30_64);
    }
    v24 = (struct s_141542620_40 *)v20->f0x10_64;
    if (v24 != NULL) {
        v25 = v24->f0x18_32;
        if ((v25 & 0x3ffffff) != 0) {
            v24->f0x18_32 = v25 - 1;
            sub_14151f780(v24);
        }
    }
    v20->f0x10_64 = (uint64_t)v23;
    v20->f0x8_64 = (uint64_t)a2;
    sub_1414d8660(&local_118);
    sub_14135f720(v8);
    sub_14135f720(v4);
    return;
}
