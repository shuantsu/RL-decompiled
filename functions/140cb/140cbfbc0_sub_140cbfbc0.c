/* sub_140cbfbc0 @ 0x140cbfbc0
 * 93 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cbfbe8 sub_14135fd60
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cbfbc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cbfbc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfbc0_1) == 56, "");

struct s_140cbfbc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbfbc0_0) == 72, "");

// 0x140cbfbc0 sub_140cbfbc0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_140cbfbc0(struct s_140cbfbc0_0 *a1, struct s_140cbfbc0_1 *a2)
{
    sub_14135fd60((void *)a1 + 32, a2->f0x30_64 << 24, (a2->f0x20_64 + 15) >> 4);
    a1->f0x40_64 = a1->f0x40_64 - a2->f0x20_64;
    *(uint64_u *)(a1->f0x8_64 + (a2->f0x30_64 << 3)) = 0;
    VCALL(a2, 0)(a2, 1) /* likely */; return;
}
