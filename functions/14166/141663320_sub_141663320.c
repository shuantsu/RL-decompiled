/* sub_141663320 @ 0x141663320
 * 349 bytes, 13 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141663339 sub_14164e4b0
 *   0x141663377 sub_141614070
 *   0x141663384 sub_14164ed40
 *   0x1416633b3 sub_141635c20
 *   0x141663414 sub_141576ad0
 *   0x141663440 (indirect)
 *   0x14166345c sub_141650390
 *   0x141663465 sub_14154f150
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141663320(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141663320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141663320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663320_32) == 40, "");

struct s_141663320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141663320_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663320_33) == 48, "");

struct s_141663320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141663320_36 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141663320_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663320_34) == 152, "");

struct s_141663320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663320_35) == 184, "");

struct s_141663320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_141663320_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663320_36) == 488, "");

struct s_141663320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663320_37) == 208, "");

// 0x141663320 sub_141663320 (349 bytes)
// likely: that there is no result (heuristic)
void sub_141663320(void *a1, uint32_t a2)
{
    struct s_141663320_34 *v1;
    uint64_t v2, v3, v4;
    struct s_141663320_32 *v5;
    uint32_t v6, v8;
    void *v7, *v9;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[4];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[48];
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_14164e4b0(a1, a2);
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40);
    local_88 = v1->f0x28_64;
    local_80 = (uint64_t)a1;
    local_78 = 0;
    local_70 = (uint64_t)v1;
    sub_141614070(local_68, v1, ((uint64_t)a2 << 4) + *(uint64_u *)(v1->f0x90_64 + 176));
    sub_14164ed40(&local_88, local_68, /*out rax*/ &v2);
    local_78 = local_78 + (uint32_t)v2;
    local_b8 = 0;
    local_b0 = 0;
    *(uint32_u *)local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    sub_141635c20(a1, &local_b8, local_68, shadow_1, shadow_0) /* likely */;
    if ((*(uint8_t *)local_a8 & 0x1f) != 0) {
        v3 = local_b8;
        if (v3 != 1 && ((((uint8_t)v3 >> 1) & 1) == 0 || (v3 & 0xfffffffffffffffd) != 0)) {
            v4 = (uint64_t)local_a8;
            goto L_b6;
        }
    }
    v5 = *(ptr_u *)a1;
    local_30 = 0;
    local_38 = 8;
    local_28 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x20_64 + 40) + 40) + 480) + 200);
    v4 = (uint64_t)&local_38;
L_b6:
    sub_141576ad0(a1 + 56, v4);
    v6 = *(uint32_u *)local_a8;
    if ((uint8_t)(v6 & 0x1f) < 10) {
        sub_14154f150(local_68);
        return;
    }
    if (((uint8_t)(v6 >> 9) & 1) == 0) {
        sub_141650390(local_a8);
    } else {
        v7 = *(ptr_u *)local_a0;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v7) /* likely */;
        }
        *(uint32_u *)local_a8 = *(uint32_u *)local_a8 & 0xfffffde0;
        *(uint128_u *)local_a0 = 0;
        local_90 = 0;
    }
    sub_14154f150(local_68);
    return;
}
