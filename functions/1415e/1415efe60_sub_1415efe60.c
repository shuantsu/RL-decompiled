/* sub_1415efe60 @ 0x1415efe60
 * 523 bytes, 18 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415efe89 sub_14146b4b0
 *   0x1415efeaf (indirect)
 *   0x1415efec6 sub_1413742b0
 *   0x1415efed2 sub_1413742b0
 *   0x1415eff12 sub_1415ece30
 *   0x1415eff32 sub_1413f1f50
 *   0x1415eff45 sub_141455490
 *   0x1415eff5d sub_14135f700
 *   0x1415eff6b sub_14135f720
 *   0x1415eff91 (indirect)
 *   0x1415effb2 (indirect)
 *   0x1415effc1 sub_1413f1da0
 *   0x1415effd4 sub_1414553b0
 *   0x1415effe7 sub_1413f0ff0
 *   0x1415efff1 sub_1413f0ff0
 *   0x1415effff sub_14135f700
 *   0x1415f000d sub_14135f720
 *   0x1415f0030 (indirect)
 *   0x1415f004f (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415efe60(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415efe60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415efe60_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415efe60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efe60_0) == 104, "");

struct s_1415ece30_0; /* likely: accessed elsewhere (types.h) */

struct s_1415efe60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415efe60_36 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efe60_32) == 256, "");

struct s_1415efe60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415efe60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efe60_33) == 136, "");

struct s_1415efe60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415efe60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efe60_34) == 736, "");

struct s_1415efe60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efe60_35) == 24, "");

struct s_1415efe60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415efe60_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efe60_36) == 24, "");

struct s_1415efe60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413f1da0_0 * */
    uint64_t f0x38_64; /* struct s_1413f1f50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efe60_37) == 64, "");

struct s_1413f1f50_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1da0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

// 0x1415efe60 sub_1415efe60 (523 bytes)
// likely: that there is no result (heuristic)
void sub_1415efe60(struct s_1415efe60_0 *a1, uint64_t a2, struct s_1415ece30_0 *a3)
{
    struct s_1415efe60_32 *v1;
    void *v2, *v9, *v10, *v12, *v13, *v14, *v16, *v20, *v21, *v23, *v24, *v25, *v27;
    uint64_t v3;
    struct s_1415efe60_37 *v4;
    struct s_1413f1da0_0 *v5;
    struct s_1413f1f50_1 *v6;
    struct s_14135f700_0 *v7;
    struct s_14135f720_0 *v8;
    uint32_t v11, v15, v22, v26;
    struct s_1413f0750_1 *v17;
    struct s_14135f700_0 *v18;
    struct s_14135f720_0 *v19;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88;
    uint16_t local_86;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_30[40];

    v1 = (struct s_1415efe60_32 *)a1->f0x60_64;
    if ((uint8_t)sub_14146b4b0(v1) != 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    v3 = VCALL(v2, 49)(v2) /* likely */;
    local_c8 = 1;
    sub_1413742b0(&local_c0, v3);
    sub_1413742b0(&local_b0, v3);
    local_90 = 0xff000000;
    local_a0 = 0;
    local_98 = 0;
    local_8c = 0;
    local_88 = 0;
    local_86 = 0;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_e8 = 1;
    sub_1415ece30(a3, &local_e8, &local_c8);
    v4 = *(ptr_u *)(v1->f0xe0_64 + 16);
    v5 = (struct s_1413f1da0_0 *)v4->f0x30_64;
    v6 = (struct s_1413f1f50_1 *)sub_1413f1f50(v4->f0x38_64, local_78, &local_c8);
    sub_141455490(*(uint64_u *)(v1->f0xe0_64 + 16), v6);
    v7 = (struct s_14135f700_0 *)local_48;
    v1->f0xfc_32 = v1->f0xfc_32 | 0x10000;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    v8 = (struct s_14135f720_0 *)local_50;
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    v9 = (void *)(local_60 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v9) /* likely */;
    }
    v13 = (void *)(local_70 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v13) /* likely */;
    }
    v17 = (struct s_1413f0750_1 *)sub_1413f1da0(v5, local_30, &local_e8);
    sub_1414553b0(*(uint64_u *)(v1->f0xe0_64 + 16), v17);
    v1->f0xfc_32 = v1->f0xfc_32 | 0x10000;
    sub_1413f0ff0(local_30);
    sub_1413f0ff0(&local_e8);
    v18 = (struct s_14135f700_0 *)local_98;
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    v19 = (struct s_14135f720_0 *)local_a0;
    if (v19 != NULL) {
        sub_14135f720(v19);
    }
    v20 = (void *)(local_b0 & 0xfffffffffffffffc);
    v21 = v20 + 8;
    v22 = *(uint32_u *)v21;
    *(uint32_u *)v21 = v22 - 1;
    if (v22 == 1) {
        v23 = *(ptr_u *)&g_14251f348;
        VCALL(v23, 12)(v23, v20) /* likely */;
    }
    v24 = (void *)(local_c0 & 0xfffffffffffffffc);
    v25 = v24 + 8;
    v26 = *(uint32_u *)v25;
    *(uint32_u *)v25 = v26 - 1;
    if (v26 == 1) {
        v27 = *(ptr_u *)&g_14251f348;
        VCALL(v27, 12)(v27, v24) /* likely */;
    }
    return;
}
