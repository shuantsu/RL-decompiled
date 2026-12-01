/* sub_141213060 @ 0x141213060
 * 43 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213065 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141213060(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141213010_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141213060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213060_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213060_0) == 64, "");

struct s_141213060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213060_32) == 80, "");

// 0x141213060 sub_141213060 (43 bytes)
// likely: the result (heuristic)
uint64_t sub_141213060(struct s_141213060_0 *a1)
{
    __chkstk();
    if (a1->f0x8_64 == 0) {
        return ((fn_t)*(uint64_u *)(a1->f0x0_64 + 72))(a1->f0x10_64) /* likely */;
    }
    return a1->f0x3c_32;
}
