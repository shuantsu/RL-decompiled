/* sub_140503510 @ 0x140503510
 * 39 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140503510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140503510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503510_0) == 256, "");

// 0x140503510 sub_140503510 (39 bytes)
// likely: the result (heuristic)
uint64_t sub_140503510(struct s_140503510_0 *a1, uint64_t a2, void *a3)
{
    void *v1;

    if (a2 != 825) {
        v1 = (void *)a1->f0xf0_64;
        return VCALL(v1, 3)(v1, a2, a3) /* likely */;
    }
    *(uint64_u *)a3 = a1->f0xf8_64;
    return 1;
}
