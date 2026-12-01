/* cloneNode @ 0x14153c4e0
 * name: cloneNode (registration table, likely)
 * registered (likely) as "cloneNode" in the table at 0x142023c40 (8 entries)
 * 466 bytes, 24 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153c4f2 sub_1414e28c0
 *   0x14153c502 sub_1414e28c0
 *   0x14153c568 sub_1414e0020
 *   0x14153c574 sub_141532a70
 *   0x14153c592 (indirect)
 *   0x14153c5b2 (indirect)
 *   0x14153c5c0 class_142023d60::class_142023d60
 *   0x14153c5d1 sub_14153f8b0
 *   0x14153c5dd sub_141743170
 *   0x14153c5ee sub_14135f720
 *   0x14153c5fc (indirect)
 *   0x14153c61b (indirect)
 *   0x14153c629 class_142023d60::class_142023d60
 *   0x14153c63a sub_14153f8b0
 *   0x14153c646 sub_141743170
 *   0x14153c657 sub_14135f720
 *   0x14153c66f sub_141522040
 *   0x14153c68b sub_14151f780
 *   0x14153c693 sub_14135f720
 * tail calls:
 *   sub_1415329c0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420193f0 "XMLNode"
 * interface:
 *   signature: void cloneNode(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153c4e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14153c4e0_32 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c4e0_0) == 60, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_14153c4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14153c4e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c4e0_32) == 240, "");

struct s_14153c4e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c4e0_33) == 65, "");

struct s_14153c4e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141743170_0 * */
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c4e0_34) == 65, "");

struct s_14153c4e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c4e0_35) == 56, "");

struct class_142023d60; /* likely: a class, its layout is in types.h */

struct s_14153c4e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[76];
    uint64_t f0x68_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c4e0_36) == 112, "");

struct s_141743170_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x14153c4e0 cloneNode (466 bytes)
// likely: that there is no result (heuristic)
void cloneNode(struct s_14153c4e0_0 *a1)
{
    uint64_t v1, v2, v4, v6, v8, v15, v20;
    void *v3, *v5, *v12, *v18;
    struct s_141532a70_0 *v7;
    struct s_14153c4e0_33 *v9;
    struct s_14153c4e0_34 *v10;
    struct s_14153c4e0_32 *v11, *v17;
    struct class_142023d60 *v13;
    struct s_14153c4e0_36 *v14;
    struct s_14135f720_0 *v16, *v21;
    struct class_142023d60 *v19;
    uint32_t v22;

    v1 = sub_1414e28c0(a1, 29);
    v2 = sub_1414e28c0(a1, 28);
    if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
        sub_1415329c0(a1, "XMLNode") /* likely */; return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v3 == NULL ? 0 : (uint64_t)v3 - 32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)(v4 + 112);
    if (*(uint64_u *)v5 == 0) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 0;
    } else {
        v7 = (struct s_141532a70_0 *)sub_1414e0020(a1, 0);
        sub_141532a70(v7, a1->f0x30_64, /*out rax*/ &v8);
        v6 = (uint8_t)v8;
    }
    v9 = *(ptr_u *)v5;
    if (v9->f0x40_8 != 1) {
        v10 = (struct s_14153c4e0_34 *)VCALL(v9, 1)(v9, v6) /* likely */;
        v11 = (struct s_14153c4e0_32 *)a1->f0x30_64;
        v12 = *(ptr_u *)(v11->f0xe8_64 + 48);
        v13 = (struct class_142023d60 *)VCALL(v12, 10)(v12, 120, 0) /* likely */;
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct s_14153c4e0_36 *)class_142023d60__ctor(v13, v11);
        }
        sub_14153f8b0(v11, v10, v14);
        v15 = sub_141743170(v10->f0x10_64, v10);
        v16 = (struct s_14135f720_0 *)v14->f0x68_64;
        if (v16 != NULL) {
            sub_14135f720(v16);
        }
        v14->f0x68_64 = v15;
        v10->f0x40_8 = v9->f0x40_8;
    } else {
        v10 = (struct s_14153c4e0_34 *)VCALL(v9, 1)(v9, v6) /* likely */;
        v17 = (struct s_14153c4e0_32 *)a1->f0x30_64;
        v18 = *(ptr_u *)(v17->f0xe8_64 + 48);
        v19 = (struct class_142023d60 *)VCALL(v18, 10)(v18, 120, 0) /* likely */;
        if (v19 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct s_14153c4e0_36 *)class_142023d60__ctor(v19, v17);
        }
        sub_14153f8b0(v17, v10, v14);
        v20 = sub_141743170(v10->f0x10_64, v10);
        v21 = (struct s_14135f720_0 *)v14->f0x68_64;
        if (v21 != NULL) {
            sub_14135f720(v21);
        }
        v14->f0x68_64 = v20;
    }
    sub_141522040(a1->f0x8_64, v14);
    if (v14 != NULL) {
        v22 = v14->f0x18_32;
        if ((v22 & 0x3ffffff) != 0) {
            v14->f0x18_32 = v22 - 1;
            sub_14151f780(v14);
        }
    }
    sub_14135f720(v10);
    return;
}
