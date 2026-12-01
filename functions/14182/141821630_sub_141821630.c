/* sub_141821630 @ 0x141821630
 * 37 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141821640 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141821630(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141821630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821630_0) == 52, "");

struct s_141821630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2008];
    uint32_t f0x7d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821630_32) == 2012, "");

// 0x141821630 sub_141821630 (37 bytes)
// likely: the result (heuristic)
int8_t sub_141821630(struct s_141821630_0 *a1)
{
    void *v1;
    struct s_141821630_32 *v2;

    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_141821630_32 *)VCALL(v1, 1)(v1) /* likely */;
    return a1->f0x30_32 == v2->f0x7d8_32;
}
