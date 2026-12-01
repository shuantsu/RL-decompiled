/* sub_1400cf820 @ 0x1400cf820
 * 77 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cf83d (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400cf820(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cf820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cf820_0) == 33, "");

// 0x1400cf820 sub_1400cf820 (77 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_1400cf820(struct s_1400cf820_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2;

    if (a1->f0x20_8 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x18_64;
    v2 = (void *)VCALL(v1, 42)(v1) /* likely */;
    return VCALL(v2, 38)(v2, a2, a3, a4) /* likely */;
}
