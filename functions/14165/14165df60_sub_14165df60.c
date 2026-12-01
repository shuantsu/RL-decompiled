/* sub_14165df60 @ 0x14165df60
 * 570 bytes, 23 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165df8d sub_14164e4b0
 *   0x14165dfac sub_1416147d0
 *   0x14165dfbf sub_14164b860
 *   0x14165dfd2 sub_14164b860
 *   0x14165dff5 sub_14163d210
 *   0x14165e07e sub_141576ad0
 *   0x14165e0a5 (indirect)
 *   0x14165e0af sub_141650390
 *   0x14165e0e2 (indirect)
 *   0x14165e10c sub_141650390
 *   0x14165e13f (indirect)
 *   0x14165e169 sub_141650390
 *   0x14165e173 sub_141619030
 *   0x14165e182 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14165df60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14165df60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14165df60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165df60_32) == 40, "");

struct s_14165df60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165df60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165df60_33) == 48, "");

struct s_14165df60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165df60_35 * */
    uint64_t f0x30_64; /* struct s_14163cf80_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165df60_34) == 56, "");

struct s_14165df60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14165df60_39 * */
    uint64_t f0x200_64; /* struct s_14165df60_38 * */
    uint64_t f0x208_64; /* struct s_14165df60_36 * */
    uint64_t f0x210_64; /* struct s_14165df60_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165df60_35) == 536, "");

struct s_14163cf80_2; /* likely: accessed elsewhere (types.h) */

struct s_14165df60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165df60_36) == 208, "");

struct s_14165df60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165df60_37) == 208, "");

struct s_14165df60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165df60_38) == 208, "");

struct s_14165df60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165df60_39) == 208, "");

// 0x14165df60 sub_14165df60 (570 bytes)
// likely: that there is no result (heuristic)
void sub_14165df60(void *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v12, *v14;
    struct s_14165df60_32 *v2;
    struct s_14165df60_34 *v3;
    uint64_t v4;
    struct s_14165df60_35 *v5;
    uint8_t v6;
    uint32_t v7, v9, v11, v13;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1a8[16];
    uint32_t local_198;
    uint32_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;

    sub_14164e4b0(a1, a2);
    sub_1416147d0(local_1a8, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40), a1, a2);
    v1 = a1 + 56;
    sub_14164b860(v1, &local_68);
    local_198 = local_198 + 1;
    sub_14164b860(v1, &local_48);
    v2 = *(ptr_u *)a1;
    local_198 = local_198 + 1;
    v3 = *(ptr_u *)(v2->f0x20_64 + 40);
    v4 = sub_14163d210(v3->f0x28_64, &local_48, v3->f0x30_64);
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40);
    if (v4 == *(uint64_u *)(v5->f0x208_64 + 200) || v4 == *(uint64_u *)(v5->f0x210_64 + 200) || v4 == *(uint64_u *)(v5->f0x200_64 + 200) || v4 == *(uint64_u *)(v5->f0x1f8_64 + 200)) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    local_1c0 = 0;
    local_1b8 = v4;
    local_1c8 = ((v6 != 0 ? (uint32_t)0 : 2) << 5) | 8;
    sub_141576ad0(v1, &local_1c8);
    v7 = local_48;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            v8 = (void *)local_40;
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 - 1;
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v8) /* likely */;
            }
            local_40 = 0;
            local_38 = 0;
            local_48 = v7 & 0xfffffde0;
        }
    }
    v11 = local_68;
    if ((uint8_t)(v11 & 0x1f) < 10) {
        sub_141619030(local_1a8);
        return;
    }
    if (((uint8_t)(v11 >> 9) & 1) == 0) {
        sub_141650390(&local_68);
    } else {
        v12 = (void *)local_60;
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 - 1;
        if (v13 == 1) {
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v12) /* likely */;
        }
        local_60 = 0;
        local_58 = 0;
        local_68 = v11 & 0xfffffde0;
    }
    sub_141619030(local_1a8);
    return;
}
