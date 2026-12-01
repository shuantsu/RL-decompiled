/* sub_1416fe140 @ 0x1416fe140
 * 100 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fe153 sub_1416fded0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416fe140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416fe140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe140_0) == 104, "");

struct s_1416fe140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe140_1) == 104, "");

// 0x1416fe140 sub_1416fe140 (100 bytes)
// likely: that there is no result (heuristic)
void sub_1416fe140(struct s_1416fe140_0 *a1, struct s_1416fe140_1 *a2)
{
    uint128_t v1;

    sub_1416fded0(a2);
    *(uint128_u *)a2 = *(uint128_u *)a1;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)a1 + 16);
    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)a1 + 32);
    *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)((void *)a1 + 48);
    *(uint128_u *)((void *)a2 + 64) = *(uint128_u *)((void *)a1 + 64);
    v1 = *(uint128_u *)((void *)a1 + 80);
    *(uint128_u *)((void *)a2 + 80) = v1;
    a2->f0x60_64 = a1->f0x60_64;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1, v1) /* likely */; return;
}
