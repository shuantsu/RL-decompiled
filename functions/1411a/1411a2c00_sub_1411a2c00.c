/* sub_1411a2c00 @ 0x1411a2c00
 * 31 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a2c05 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411a2c00(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a2c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411a2c00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2c00_0) == 16, "");

struct s_1411a2c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2c00_32) == 152, "");

// 0x1411a2c00 sub_1411a2c00 (31 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1411a2c00(struct s_1411a2c00_0 *a1, uint64_t a2)
{
    __chkstk();
    return ((fn_t)*(uint64_u *)(a1->f0x8_64 + 144))(a2, a2) /* likely */;
}
