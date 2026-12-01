/* sub_14149a420 @ 0x14149a420
 * 62 bytes, 5 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14149a2e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14149a420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149a420_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[212];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a420_2) == 304, "");

// 0x14149a420 sub_14149a420 (62 bytes)
// likely: the result (heuristic)
uint64_t sub_14149a420(uint64_t a1, uint64_t a2, struct s_14149a420_2 *a3)
{
    void *v1;

    if (a3->f0x30_32 != 0) {
        return a1;
    }
    v1 = (void *)a3 + 72;
    if (a2 != a3->f0x108_64) {
        a3->f0x108_64 = a2;
        a3->f0x110_64 = a1 - 56;
        a3->f0x118_64 = 0;
        a3->f0x120_32 = 0;
        a3->f0x128_64 = 0;
    }
    return sub_14149a2e0((void *)a3 + 264, v1, a3->f0x0_64);
}
