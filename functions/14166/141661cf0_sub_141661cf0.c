/* sub_141661cf0 @ 0x141661cf0
 * 239 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141661d14 sub_14164e4b0
 *   0x141661d33 sub_1416147d0
 *   0x141661d44 sub_14164b860
 *   0x141661d7d (indirect)
 *   0x141661daf sub_141650390
 *   0x141661db9 sub_141619030
 *   0x141661dc9 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141661cf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141661cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141661cf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661cf0_32) == 40, "");

struct s_141661cf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141661cf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661cf0_33) == 48, "");

struct s_141661cf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416147d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661cf0_34) == 48, "");

struct s_1416147d0_1; /* likely: accessed elsewhere (types.h) */

// 0x141661cf0 sub_141661cf0 (239 bytes)
// likely: that there is no result (heuristic)
void sub_141661cf0(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint8_t local_178[16];
    uint32_t local_168;
    uint32_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    sub_14164e4b0(a1, a2);
    sub_1416147d0(local_178, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40), a1, a2);
    sub_14164b860(a1 + 56, &local_38);
    v1 = local_38;
    local_168 = local_168 + 1;
    if ((uint8_t)(v1 & 0x1f) < 10) {
        sub_141619030(local_178);
        return;
    }
    if (((uint8_t)(v1 >> 9) & 1) == 0) {
        sub_141650390(&local_38);
    } else {
        v2 = (void *)local_30;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
        local_30 = 0;
        local_28 = 0;
        local_38 = v1 & 0xfffffde0;
    }
    sub_141619030(local_178);
    return;
}
