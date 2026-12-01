/* sub_1419f60d0 @ 0x1419f60d0
 * 49 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * funclet: SEH __except filter of sub_140de3e60; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419f60f5 sub_140ddc0d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142385384 g_142385384 read 4
 * interface:
 *   signature: i32@rax sub_1419f60d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419f60d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f60d0_0) == 8, "");

// 0x1419f60d0 sub_1419f60d0 (49 bytes)
// likely: the result (heuristic)
int32_t sub_1419f60d0(struct s_1419f60d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)a1->f0x0_64;
    if (*(uint32_u *)&g_142385384 == 0) {
        v2 = sub_140ddc0d0(v1, a1);
    } else {
        v2 = 1;
    }
    return v2;
}
