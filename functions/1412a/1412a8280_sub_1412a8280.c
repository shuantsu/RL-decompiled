/* sub_1412a8280 @ 0x1412a8280
 * 28 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a8285 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412a8280(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a8280_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1412a8280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8280_2) == 160, "");

struct s_1412a8280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8280_32) == 16, "");

// 0x1412a8280 sub_1412a8280 (28 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a8280(uint64_t a1, uint64_t a2, struct s_1412a8280_2 *a3)
{
    __chkstk();
    return ((fn_t)*(uint64_u *)(a3->f0x98_64 + 8))(a1, a2, a3) /* likely */;
}
