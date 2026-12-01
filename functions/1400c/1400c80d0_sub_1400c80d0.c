/* sub_1400c80d0 @ 0x1400c80d0
 * 34 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1400c80d0(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c80d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c80d0_0) == 152, "");

// 0x1400c80d0 sub_1400c80d0 (34 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_1400c80d0(struct s_1400c80d0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x90_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 12)(v1, a2, 0xffffffff, a3) /* likely */;
}
