/* replaceSel @ 0x1414b3b80
 * name: replaceSel (registration table, likely)
 * registered (likely) as "replaceSel" in the table at 0x142017f40 (14 entries)
 * 621 bytes, 20 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b3bae (indirect)
 *   0x1414b3bcc (indirect)
 *   0x1414b3be2 sub_14146b4b0
 *   0x1414b3c3b sub_1414e0020
 *   0x1414b3c55 sub_141533860
 *   0x1414b3c72 sub_1413c5280
 *   0x1414b3cbe sub_1413979f0
 *   0x1414b3cda sub_14146d240
 *   0x1414b3cf5 (indirect)
 *   0x1414b3d0b sub_1413979f0
 *   0x1414b3d25 sub_14146d240
 *   0x1414b3d37 (indirect)
 *   0x1414b3d53 sub_1414985b0
 *   0x1414b3d7d sub_1414945e0
 *   0x1414b3d9f sub_141494800
 *   0x1414b3da7 sub_14146db00
 *   0x1414b3dc7 sub_1413c5580
 *   0x1414b3ddf __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax replaceSel(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b3b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b3b80_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141533860_2 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3b80_0) == 60, "");

struct s_1414b3b80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b3b80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3b80_32) == 32, "");

struct s_1414b3b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414b3b80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3b80_33) == 232, "");

struct s_1414b3b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b3b80_35 * */
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64; /* struct s_1414b3b80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3b80_34) == 224, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_1414b3b80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413f0750_1 * */
    uint64_t f0x38_64; /* struct s_141456530_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3b80_35) == 64, "");

struct s_141456530_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b3b80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b3b80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3b80_36) == 24, "");

struct s_1414b3b80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3b80_37) == 72, "");

struct s_1414b3b80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3b80_38) == 28, "");

// 0x1414b3b80 replaceSel (621 bytes)
// likely: the result (heuristic)
uint64_t replaceSel(struct s_1414b3b80_0 *a1)
{
    struct s_1414b3b80_32 *v1, *v3;
    struct s_1414b3b80_34 *v2;
    struct s_1414b3b80_33 *v4;
    struct s_141533860_0 *v5;
    struct s_1414b3b80_35 *v6;
    struct s_141456530_1 *v7;
    struct s_1413f0750_1 *v8;
    uint32_t v9, v21;
    struct s_1414b3b80_37 *v10;
    uint64_t v11, v12, v13, v14, v15, v19;
    void *v16, *v17, *v18;
    struct s_1414b3b80_38 *v20;
    uint8_t local_878[48];
    uint64_t local_848;
    uint8_t local_838[2048];

    v1 = (struct s_1414b3b80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_878;
    }
    v2 = (struct s_1414b3b80_34 *)VCALL(v1, 2)(v1) /* likely */;
    if ((uint32_t)(uint64_t)v2 != 4) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1414b3b80_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v3, 2)(v3) /* likely */ - 2 > 3) {
        v4 = NULL;
    } else {
        v4 = (struct s_1414b3b80_33 *)v3->f0x18_64;
    }
    v2 = (struct s_1414b3b80_34 *)sub_14146b4b0(v4);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1414b3b80_34 *)v4->f0xe0_64;
    if (v2->f0xd8_64 == 0) {
        return (uint64_t)v2;
    }
    v5 = (struct s_141533860_0 *)sub_1414e0020(a1, 0);
    sub_141533860(v5, &local_848, a1->f0x30_64, 0xffffffff, 0);
    v6 = *(ptr_u *)(v4->f0xe0_64 + 16);
    v7 = (struct s_141456530_1 *)v6->f0x38_64;
    v8 = (struct s_1413f0750_1 *)v6->f0x30_64;
    v9 = (uint32_t)sub_1413c5280(&local_848);
    v10 = *(ptr_u *)(*(uint64_u *)(v4->f0xe0_64 + 216) + 16);
    v11 = v10->f0x38_64;
    v12 = v10->f0x40_64;
    v13 = v10->f0x40_64;
    v14 = v11 < v12 ? v11 : v12;
    v15 = v13 < v11 ? v11 : v13;
    if (v9 > 1023) {
        v16 = *(ptr_u *)&g_14251f348;
        v17 = (void *)VCALL(v16, 10)(v16, (uint64_t)(v9 + 1) << 1, 0) /* likely */;
        sub_1413979f0(v17, *(uint64_u *)local_848, 0xffffffffffffffff);
        sub_14146d240(v4, v17, v14, v15, 0xffffffffffffffff);
        v18 = *(ptr_u *)&g_14251f348;
        VCALL(v18, 12)(v18, v17) /* likely */;
    } else {
        sub_1413979f0(local_838, *(uint64_u *)local_848, 0xffffffffffffffff);
        sub_14146d240(v4, local_838, v14, v15, 0xffffffffffffffff);
    }
    v19 = v14 + v9;
    sub_1414985b0(*(uint64_u *)(v4->f0xe0_64 + 216), v19, 0);
    if (v8 != NULL) {
        sub_1414945e0(v4->f0xe0_64, v8, v14, v19);
    }
    if (v7 != NULL) {
        sub_141494800(v4->f0xe0_64, v7, v14, v19);
    }
    v2 = (struct s_1414b3b80_34 *)sub_14146db00(v4);
    v20 = (struct s_1414b3b80_38 *)local_848;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        v2 = (struct s_1414b3b80_34 *)sub_1413c5580(v20);
    }
    return (uint64_t)v2;
}
