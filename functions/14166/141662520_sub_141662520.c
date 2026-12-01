/* sub_141662520 @ 0x141662520
 * 296 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166253c sub_14164e4b0
 *   0x14166257c sub_141614070
 *   0x141662589 sub_14164ed40
 *   0x141662599 sub_14164b860
 *   0x1416625d9 sub_141576ad0
 *   0x141662605 (indirect)
 *   0x141662625 sub_141650390
 *   0x14166262e sub_14154f150
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141662520(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141662520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141662520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662520_32) == 40, "");

struct s_141662520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662520_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662520_33) == 48, "");

struct s_141662520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662520_36 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141662520_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662520_34) == 152, "");

struct s_141662520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662520_35) == 184, "");

struct s_141662520_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141662520_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662520_36) == 512, "");

struct s_141662520_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662520_37) == 208, "");

// 0x141662520 sub_141662520 (296 bytes)
// likely: that there is no result (heuristic)
void sub_141662520(void *a1, uint32_t a2)
{
    struct s_141662520_34 *v1;
    uint64_t v2;
    void *v3, *v6, *v8;
    struct s_141662520_32 *v4;
    uint32_t v5, v7;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[48];
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_14164e4b0(a1, a2);
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40);
    local_98 = v1->f0x28_64;
    local_90 = (uint64_t)a1;
    local_88 = 0;
    local_80 = (uint64_t)v1;
    sub_141614070(local_78, v1, ((uint64_t)a2 << 4) + *(uint64_u *)(v1->f0x90_64 + 176));
    sub_14164ed40(&local_98, local_78, /*out rax*/ &v2);
    local_88 = local_88 + (uint32_t)v2;
    v3 = a1 + 56;
    sub_14164b860(v3, &local_48);
    local_88 = local_88 + 1;
    v4 = *(ptr_u *)a1;
    local_20 = 0;
    local_28 = 8;
    local_18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0x20_64 + 40) + 40) + 504) + 200);
    sub_141576ad0(v3, &local_28);
    v5 = local_48;
    if ((uint8_t)(v5 & 0x1f) < 10) {
        sub_14154f150(local_78);
        return;
    }
    if (((uint8_t)(v5 >> 9) & 1) == 0) {
        sub_141650390(&local_48);
    } else {
        v6 = (void *)local_40;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v6) /* likely */;
        }
        local_48 = local_48 & 0xfffffde0;
        local_38 = 0;
        local_40 = 0;
    }
    sub_14154f150(local_78);
    return;
}
