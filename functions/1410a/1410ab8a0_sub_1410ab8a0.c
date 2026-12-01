/* sub_1410ab8a0 @ 0x1410ab8a0
 * 34 bytes, 6 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   ResetEvent (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410ab8a0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ab8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab8a0_0) == 109, "");

// 0x1410ab8a0 sub_1410ab8a0 (34 bytes)
// likely: the result (heuristic)
uint64_t sub_1410ab8a0(struct s_1410ab8a0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x64_32;
    if (v1 > 1 || (int32_t)a1->f0x60_32 >= 1) {
        a1->f0x6c_8 = 1;
    }
    if (v1 < 1) {
        return (uint32_t)v1;
    }
    return ResetEvent(a1->f0x58_64) /* likely */;
}
