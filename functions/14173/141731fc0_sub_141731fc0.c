/* sub_141731fc0 @ 0x141731fc0
 * 141 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141731fe0 sub_141731af0
 *   0x141732033 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a99c0 g_1423a99c0 read 8
 * interface:
 *   signature: void sub_141731fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141731fc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731fc0_2) == 24, "");

struct s_141731fc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731fc0_1) == 24, "");

// 0x141731fc0 sub_141731fc0 (141 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141731fc0(uint64_t a1, struct s_141731fc0_1 *a2, struct s_141731fc0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423a99c0;
    if (v1 != 0 && v1 != (uint64_t)sub_141731fc0) {
        v2 = a3->f0x10_64;
        local_48 = *(uint128_u *)a3;
        v3 = *(uint128_u *)a2;
        local_38 = v2;
        v4 = a2->f0x10_64;
        local_28 = v3;
        local_18 = v4;
        ((fn_t)v1)(a1, &local_28, &local_48, a4) /* likely */;
    }
    return;
}
