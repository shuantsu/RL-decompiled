/* sub_141663100 @ 0x141663100
 * 535 bytes, 33 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141663139 sub_141614070
 *   0x141663146 sub_14164ebb0
 *   0x14166318a sub_1416362a0
 *   0x1416632a0 sub_141650390
 *   0x1416632cc (indirect)
 *   0x1416632e8 sub_141650390
 *   0x1416632f9 sub_14154f150
 * structure: 18 ifs, 0 switches, 0 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141663100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141663100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663100_1) == 56, "");

struct s_141663100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141663100_32 * */
    uint8_t _pad_0x50[96];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663100_0) == 177, "");

struct s_1416362a0_3; /* likely: accessed elsewhere (types.h) */

struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_141663100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663100_32) == 48, "");

struct s_141663100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663100_33) == 36, "");

struct s_141663100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663100_34) == 28, "");

struct s_141663100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663100_35) == 36, "");

// 0x141663100 sub_141663100 (535 bytes)
// likely: that there is no result (heuristic)
void sub_141663100(struct s_141663100_0 *a1, struct s_141663100_1 *a2, struct s_141614070_2 *a3, struct s_1416362a0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v8;
    struct s_141663100_32 *v4, *v12;
    uint32_t v5, v6, v13, v15;
    void *v7, *v14, *v16;
    struct s_141663100_33 *v9;
    struct s_141663100_35 *v10;
    bool v11;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[4];
    uint8_t local_80[24];
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = a2->f0x28_64;
    local_48 = v1;
    local_40 = v1 + 72;
    sub_141614070(local_38, a2, a3);
    sub_14164ebb0(&local_48, local_38);
    if (a1->f0xb0_8 != 0) {
        sub_14154f150(local_38);
        return;
    }
    v2 = a2->f0x30_64;
    local_98 = 0;
    local_90 = 0;
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)local_80 = 0;
    sub_1416362a0(a1, &local_98, local_38, a4, v2);
    if ((*(uint8_t *)local_88 & 0x1f) != 0) {
        v3 = local_98;
        if (v3 != 1) {
            if ((((uint8_t)v3 >> 1) & 1) == 0 || (v3 & 0xfffffffffffffffd) != 0) {
                v4 = (struct s_141663100_32 *)a1->f0x48_64;
                a1->f0x48_64 = (uint64_t)&v4->f0x20_32;
                if ((uint64_t)v4 == 0xffffffffffffffe0) goto L_b24;
                v4->f0x20_32 = *(uint32_u *)local_88;
                v4->f0x28_64 = *(uint64_u *)local_80;
                *(uint128_u *)((void *)v4 + 48) = *(uint128_u *)&local_80[8];
                v5 = *(uint32_u *)local_88;
                v6 = v5 & 0x1f;
                if (v6 < 10) goto L_b24;
                if (((uint8_t)(v5 >> 9) & 1) != 0) {
                    v7 = *(ptr_u *)local_80;
                    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                    goto L_b24;
                }
                if (v6 == 10) {
                    v8 = *(uint64_u *)&local_80[8] + 24;
                    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
                    goto L_b24;
                }
                if (v6 < 11) goto L_b24;
                if (v6 < 16) {
                    v9 = *(ptr_u *)&local_80[8];
                } else {
                    if (v6 > 17) goto L_b24;
                    v9 = *(ptr_u *)&local_80[16];
                }
                if (v9 == NULL) goto L_b24;
                v9->f0x20_32 = v9->f0x20_32 + 1;
                v9->f0x20_32 = v9->f0x20_32 & 0x8fbfffff;
                goto L_b24;
            }
        }
    }
    v10 = (struct s_141663100_35 *)a5;
    local_68 = 12;
    local_60 = 0;
    *(ptr_u *)local_58 = v10;
    v11 = v10 == NULL;
    if (!v11) {
        v10->f0x20_32 = (v10->f0x20_32 + 1) & 0x8fbfffff;
    }
    v12 = (struct s_141663100_32 *)a1->f0x48_64;
    a1->f0x48_64 = (uint64_t)&v12->f0x20_32;
    if ((uint64_t)v12 != 0xffffffffffffffe0) {
        v12->f0x20_32 = 12;
        v12->f0x28_64 = 0;
        *(uint128_u *)((void *)v12 + 48) = *(uint128_u *)local_58;
        if (!v11) {
            v10->f0x20_32 = (v10->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    sub_141650390(&local_68);
L_b24:
    v13 = *(uint32_u *)local_88;
    if ((uint8_t)(v13 & 0x1f) < 10) {
        sub_14154f150(local_38);
        return;
    }
    if (((uint8_t)(v13 >> 9) & 1) == 0) {
        sub_141650390(local_88);
    } else {
        v14 = *(ptr_u *)local_80;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v15 - 1;
        if (v15 == 1) {
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, v14) /* likely */;
        }
        *(uint32_u *)local_88 = *(uint32_u *)local_88 & 0xfffffde0;
        *(uint128_u *)local_80 = 0;
        *(uint64_u *)&local_80[16] = 0;
    }
    sub_14154f150(local_38);
    return;
}
