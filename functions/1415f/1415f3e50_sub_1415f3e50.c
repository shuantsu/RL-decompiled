/* sub_1415f3e50 @ 0x1415f3e50
 * 625 bytes, 31 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f3e85 sub_14146b4b0
 *   0x1415f3e9d sub_1413c5280
 *   0x1415f3eda sub_141452550
 *   0x1415f3f26 sub_141452de0
 *   0x1415f3f61 sub_1413979f0
 *   0x1415f3f7d sub_14146d240
 *   0x1415f3fa0 (indirect)
 *   0x1415f3fb5 sub_1413979f0
 *   0x1415f3fcf sub_14146d240
 *   0x1415f3fe1 (indirect)
 *   0x1415f4000 sub_1405b0510
 *   0x1415f401e sub_1414985b0
 *   0x1415f4046 sub_1414945e0
 *   0x1415f4068 sub_141494800
 *   0x1415f4077 sub_14151f750
 *   0x1415f408e sub_14151f720
 *   0x1415f4096 sub_14146db00
 *   0x1415f40ae __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f3e50(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f3e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f3e50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3e50_0) == 104, "");

struct s_1415f3e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415f3e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3e50_32) == 232, "");

struct s_1415f3e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f3e50_34 * */
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3e50_33) == 224, "");

struct s_1415f3e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f3e50_34) == 64, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_141456530_1; /* likely: accessed elsewhere (types.h) */

struct s_14151f750_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f3e50 sub_1415f3e50 (625 bytes)
// likely: that there is no result (heuristic)
void sub_1415f3e50(struct s_1415f3e50_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1415f3e50_32 *v1;
    void *v2, *v9, *v10, *v11, *v12, *v13;
    uint64_t v3, v4, v6, v8;
    uint32_t v5;
    struct s_1415f3e50_33 *v7;
    struct s_1405b0510_0 *v14;
    struct s_1413f0750_1 *v15;
    struct s_141456530_1 *v16;
    struct s_14151f750_0 *v17;
    uint64_t local_858;
    uint64_t local_850;
    uint8_t local_848[2048];

    v1 = (struct s_1415f3e50_32 *)a1->f0x60_64;
    v2 = (void *)a5;
    v3 = a4;
    v4 = a3;
    if ((uint8_t)sub_14146b4b0(v1) != 0) {
        return;
    }
    v5 = (uint32_t)sub_1413c5280(v2);
    if ((int32_t)a3 < 0 || (int32_t)a4 < 0 || a3 > a4) {
        return;
    }
    v6 = sub_141452550(*(uint64_u *)(v1->f0xe0_64 + 16));
    v7 = (struct s_1415f3e50_33 *)v1->f0xe0_64;
    v8 = v5 - (uint64_t)(a4 - a3) + v6;
    if (v4 < v6) {
        sub_141452de0(v7->f0x10_64, &local_850, &local_858, v4);
        v9 = (void *)local_850;
        v10 = (void *)local_858;
    } else {
        v9 = *(ptr_u *)(v7->f0x10_64 + 56);
        local_850 = (uint64_t)v9;
        v10 = *(ptr_u *)(v7->f0x10_64 + 48);
        local_858 = (uint64_t)v10;
    }
    if (v9 != NULL) {
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        v10 = (void *)local_858;
    }
    if (v10 != NULL) {
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    }
    if (v5 > 1023) {
        v11 = *(ptr_u *)&g_14251f348;
        v12 = (void *)VCALL(v11, 10)(v11, (uint64_t)(v5 + 1) << 1, 0) /* likely */;
        sub_1413979f0(v12, *(uint64_u *)*(uint64_u *)v2, 0xffffffffffffffff);
        sub_14146d240(v1, v12, v4, v3, 0xffffffffffffffff);
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v12) /* likely */;
    } else {
        sub_1413979f0(local_848, *(uint64_u *)*(uint64_u *)v2, 0xffffffffffffffff);
        sub_14146d240(v1, local_848, v4, v3, 0xffffffffffffffff);
    }
    v14 = *(ptr_u *)(v1->f0xe0_64 + 216);
    if (v14 != NULL) {
        if (sub_1405b0510(v14) > v8) {
            sub_1414985b0(*(uint64_u *)(v1->f0xe0_64 + 216), v8, 0);
        }
    }
    v15 = (struct s_1413f0750_1 *)local_858;
    if (v15 != NULL) {
        sub_1414945e0(v1->f0xe0_64, v15, v4, a3 + v5);
        v15 = (struct s_1413f0750_1 *)local_858;
    }
    v16 = (struct s_141456530_1 *)local_850;
    if (v16 != NULL) {
        sub_141494800(v1->f0xe0_64, v16, v4, a3 + v5);
        v17 = (struct s_14151f750_0 *)local_850;
        if (v17 != NULL) {
            sub_14151f750(v17);
        }
        v15 = (struct s_1413f0750_1 *)local_858;
    }
    if (v15 != NULL) {
        sub_14151f720(v15);
    }
    sub_14146db00(v1);
    return;
}
