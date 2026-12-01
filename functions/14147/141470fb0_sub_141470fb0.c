/* sub_141470fb0 @ 0x141470fb0
 * 53 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141470fcc (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141470fb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141470fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470fb0_0) == 48, "");

// 0x141470fb0 sub_141470fb0 (53 bytes)
// likely: the result (heuristic)
int8_t sub_141470fb0(struct s_141470fb0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 15)(v1, a1->f0x28_64, 0) /* likely */;
        if (v2 == a1->f0x28_64) {
            return 1;
        }
    }
    return 0;
}
