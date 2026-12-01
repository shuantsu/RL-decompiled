/* sub_1415f3c60 @ 0x1415f3c60
 * 483 bytes, 12 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f3c87 sub_14146b4b0
 *   0x1415f3cda sub_1413c5280
 *   0x1415f3d24 sub_1413979f0
 *   0x1415f3d40 sub_14146d240
 *   0x1415f3d5b (indirect)
 *   0x1415f3d6f sub_1413979f0
 *   0x1415f3d89 sub_14146d240
 *   0x1415f3d9b (indirect)
 *   0x1415f3db7 sub_1414985b0
 *   0x1415f3de1 sub_1414945e0
 *   0x1415f3e03 sub_141494800
 *   0x1415f3e0b sub_14146db00
 *   0x1415f3e33 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f3c60(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f3c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f3c60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3c60_0) == 104, "");

struct s_1415f3c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415f3c60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3c60_32) == 232, "");

struct s_1415f3c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f3c60_34 * */
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64; /* struct s_1415f3c60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3c60_33) == 224, "");

struct s_1415f3c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413f0750_1 * */
    uint64_t f0x38_64; /* struct s_141456530_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3c60_34) == 64, "");

struct s_141456530_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_1415f3c60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f3c60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3c60_35) == 24, "");

struct s_1415f3c60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3c60_36) == 72, "");

// 0x1415f3c60 sub_1415f3c60 (483 bytes)
// likely: that there is no result (heuristic)
void sub_1415f3c60(struct s_1415f3c60_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415f3c60_32 *v1;
    struct s_1415f3c60_34 *v2;
    struct s_141456530_1 *v3;
    struct s_1413f0750_1 *v4;
    uint32_t v5;
    struct s_1415f3c60_36 *v6;
    uint64_t v7, v8, v9, v10, v11, v15;
    void *v12, *v13, *v14;
    uint8_t local_848[2048];

    v1 = (struct s_1415f3c60_32 *)a1->f0x60_64;
    if ((uint8_t)sub_14146b4b0(v1) != 0) {
        return;
    }
    v2 = *(ptr_u *)(v1->f0xe0_64 + 16);
    v3 = (struct s_141456530_1 *)v2->f0x38_64;
    v4 = (struct s_1413f0750_1 *)v2->f0x30_64;
    v5 = (uint32_t)sub_1413c5280(a3);
    v6 = *(ptr_u *)(*(uint64_u *)(v1->f0xe0_64 + 216) + 16);
    v7 = v6->f0x38_64;
    v8 = v6->f0x40_64;
    v9 = v6->f0x40_64;
    v10 = v7 < v8 ? v7 : v8;
    v11 = v9 < v7 ? v7 : v9;
    if (v5 > 1023) {
        v12 = *(ptr_u *)&g_14251f348;
        v13 = (void *)VCALL(v12, 10)(v12, (uint64_t)(v5 + 1) << 1, 0) /* likely */;
        sub_1413979f0(v13, *(uint64_u *)*(uint64_u *)a3, 0xffffffffffffffff);
        sub_14146d240(v1, v13, v10, v11, 0xffffffffffffffff);
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, v13) /* likely */;
    } else {
        sub_1413979f0(local_848, *(uint64_u *)*(uint64_u *)a3, 0xffffffffffffffff);
        sub_14146d240(v1, local_848, v10, v11, 0xffffffffffffffff);
    }
    v15 = v10 + v5;
    sub_1414985b0(*(uint64_u *)(v1->f0xe0_64 + 216), v15, 0);
    if (v4 != NULL) {
        sub_1414945e0(v1->f0xe0_64, v4, v10, v15);
    }
    if (v3 != NULL) {
        sub_141494800(v1->f0xe0_64, v3, v10, v15);
    }
    sub_14146db00(v1);
    return;
}
