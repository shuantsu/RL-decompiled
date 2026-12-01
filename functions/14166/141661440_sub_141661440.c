/* sub_141661440 @ 0x141661440
 * 517 bytes, 29 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141661471 sub_14164e4b0
 *   0x141661490 sub_1416147d0
 *   0x1416614a3 sub_14164b860
 *   0x1416614e5 sub_1416413a0
 *   0x1416615bc sub_141576ad0
 *   0x1416615e6 (indirect)
 *   0x141661610 sub_141650390
 *   0x14166161a sub_141619030
 *   0x141661629 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141661440(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141661440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141661440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661440_32) == 40, "");

struct s_141661440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141661440_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661440_33) == 48, "");

struct s_141661440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141661440_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661440_34) == 48, "");

struct s_141661440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* struct s_141661440_36 * */
    uint8_t _pad_0x1e8[144];
    uint64_t f0x278_64; /* struct s_141661440_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661440_35) == 640, "");

struct s_141661440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141661440_37 * */
    uint8_t _pad_0x30[64];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[87];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661440_36) == 208, "");

struct s_141661440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661440_37) == 208, "");

// 0x141661440 sub_141661440 (517 bytes)
// likely: that there is no result (heuristic)
void sub_141661440(void *a1, uint32_t a2)
{
    void *v1, *v10, *v12;
    uint32_t v2, v4, v11;
    struct s_141661440_32 *v3;
    struct s_141661440_36 *v5, *v6;
    struct s_141661440_35 *v7;
    uint8_t v8;
    uint64_t v9;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_198[16];
    uint32_t local_188;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];

    sub_14164e4b0(a1, a2);
    sub_1416147d0(local_198, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40), a1, a2);
    v1 = a1 + 56;
    sub_14164b860(v1, &local_58);
    v2 = local_58;
    local_188 = local_188 + 1;
    v3 = *(ptr_u *)a1;
    v4 = v2 & 0x1f;
    v5 = *(ptr_u *)local_48;
    if (v4 == 0) {
        v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x20_64 + 40) + 40) + 632);
    } else if (v4 == 8 || v4 == 9) {
        v6 = v5;
    } else {
        v6 = (struct s_141661440_36 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(v3->f0x20_64 + 40) + 40), &local_58);
    }
    if (v6 != NULL) {
        v7 = *(ptr_u *)(*(uint64_u *)(v3->f0x20_64 + 40) + 40);
        if ((uint64_t)v6 == v7->f0x1d8_64) {
            v6 = (struct s_141661440_36 *)v7->f0x1e0_64;
        }
    }
    if (v4 == 8) {
        local_1a8 = (uint64_t)v5;
    } else if (v4 == 9) {
        local_1a8 = v5->f0xc8_64;
    } else {
        if (v4 == 12) {
            v8 = ~(v6->f0x70_8 >> 5);
            local_1a8 = (uint64_t)v6;
            local_1b0 = 0;
            if ((v8 & 1) == 0) {
                local_1b8 = 9;
                v9 = (uint64_t)&local_1b8;
                goto L_b22;
            }
            local_1b8 = 8;
            v9 = (uint64_t)&local_1b8;
            goto L_b22;
        }
        if (v4 != 13) {
            v9 = (uint64_t)&local_58;
            goto L_b22;
        }
        local_1a8 = *(uint64_u *)(v5->f0x28_64 + 200);
    }
    local_1b0 = 0;
    local_1b8 = 8;
    v9 = (uint64_t)&local_1b8;
L_b22:
    sub_141576ad0(v1, v9);
    if (v4 < 10) {
        sub_141619030(local_198);
        return;
    }
    if (((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141650390(&local_58);
    } else {
        v10 = (void *)local_50;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 - 1;
        if (v11 == 1) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v10) /* likely */;
        }
        local_50 = 0;
        *(uint128_u *)local_48 = 0;
        local_58 = v2 & 0xfffffde0;
    }
    sub_141619030(local_198);
    return;
}
