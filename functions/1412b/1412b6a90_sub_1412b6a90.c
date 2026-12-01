/* sub_1412b6a90 @ 0x1412b6a90
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b6a95 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412b6a90(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b6a90_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1412b6a90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b6a90_3) == 32, "");

struct s_1412b6a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b6a90_32) == 24, "");

// 0x1412b6a90 sub_1412b6a90 (25 bytes)
// likely: the result (heuristic)
uint64_t sub_1412b6a90(uint64_t a1, uint64_t a2, void *a3, struct s_1412b6a90_3 *a4)
{
    __chkstk();
    return ((fn_t)*(uint64_u *)(a4->f0x18_64 + 16))(a1, a2, a3, a4) /* likely */;
}
