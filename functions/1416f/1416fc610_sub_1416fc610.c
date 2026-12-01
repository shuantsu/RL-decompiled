/* sub_1416fc610 @ 0x1416fc610
 * 52 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fc626 (indirect)
 *   0x1416fc62d (indirect)
 *   0x1416fc636 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416fc610(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fc610_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416fc610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416fc610_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fc610_0) == 16, "");

struct s_1416fc610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fc610_32) == 24, "");

// 0x1416fc610 sub_1416fc610 (52 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_1416fc610(struct s_1416fc610_0 *a1, uint64_t a2)
{
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 16))(a2, a1->f0x8_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x8_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */;
    return 0;
}
