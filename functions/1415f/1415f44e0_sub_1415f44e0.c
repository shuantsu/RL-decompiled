/* sub_1415f44e0 @ 0x1415f44e0
 * 426 bytes, 14 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f4554 (indirect)
 *   0x1415f456b sub_1413742b0
 *   0x1415f4577 sub_1413742b0
 *   0x1415f45b6 sub_1415ece30
 *   0x1415f45cc sub_141494800
 *   0x1415f45e2 sub_1414945e0
 *   0x1415f45ea sub_14146db00
 *   0x1415f45f3 sub_1413f0ff0
 *   0x1415f4609 sub_14135f700
 *   0x1415f4617 sub_14135f720
 *   0x1415f463d (indirect)
 *   0x1415f4664 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f44e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ece30_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f44e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f44e0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415f44e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f44e0_0) == 104, "");

struct s_1415f44e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f44e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f44e0_32) == 136, "");

struct s_1415f44e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414945e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f44e0_33) == 232, "");

struct s_1415f44e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415f44e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f44e0_34) == 736, "");

struct s_1415f44e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f44e0_35) == 24, "");

struct s_1414945e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f44e0 sub_1415f44e0 (426 bytes)
// likely: that there is no result (heuristic)
void sub_1415f44e0(struct s_1415f44e0_0 *a1, uint64_t a2, struct s_1415ece30_0 *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v2;
    struct s_1415f44e0_33 *v3;
    void *v4, *v8, *v9, *v11, *v12, *v13, *v15;
    uint64_t v5;
    struct s_14135f700_0 *v6;
    struct s_14135f720_0 *v7;
    uint32_t v10, v14;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28;
    uint16_t local_26;

    if (a3 == NULL) {
        return;
    }
    v1 = a4 != -1 ? a4 : 0;
    v2 = a5 != -1 ? a5 : 0x7fffffff;
    if (v1 > v2) {
        return;
    }
    v3 = (struct s_1415f44e0_33 *)a1->f0x60_64;
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    v5 = VCALL(v4, 49)(v4) /* likely */;
    local_68 = 1;
    sub_1413742b0(&local_60, v5);
    sub_1413742b0(&local_50, v5);
    local_40 = 0;
    local_38 = 0;
    local_30 = 0xff000000;
    local_2c = 0;
    local_28 = 0;
    local_26 = 0;
    local_88 = 1;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    sub_1415ece30(a3, &local_88, &local_68);
    sub_141494800(v3->f0xe0_64, &local_68, (uint32_t)v1, (uint32_t)v2);
    sub_1414945e0(v3->f0xe0_64, &local_88, (uint32_t)v1, (uint32_t)v2);
    sub_14146db00(v3);
    sub_1413f0ff0(&local_88);
    v6 = (struct s_14135f700_0 *)local_38;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    v7 = (struct s_14135f720_0 *)local_40;
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    v8 = (void *)(local_50 & 0xfffffffffffffffc);
    v9 = v8 + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v8) /* likely */;
    }
    v12 = (void *)(local_60 & 0xfffffffffffffffc);
    v13 = v12 + 8;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 == 1) {
        v15 = *(ptr_u *)&g_14251f348;
        VCALL(v15, 12)(v15, v12) /* likely */;
    }
    return;
}
