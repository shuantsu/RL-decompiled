/* sub_1413bcef0 @ 0x1413bcef0
 * 50 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bcf09 sub_141376c00
 *   0x1413bcf14 sub_141374040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413bcef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bcef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413bcef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcef0_0) == 40, "");

struct s_1413bcef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcef0_32) == 80, "");

// 0x1413bcef0 sub_1413bcef0 (50 bytes)
// likely: the result (heuristic)
void *sub_1413bcef0(struct s_1413bcef0_0 *a1, void *a2)
{
    sub_141374040(a2, sub_141376c00((*(uint64_u *)(a1->f0x20_64 + 72) & 0xfffffffffffffffc) + 12));
    return a2;
}
