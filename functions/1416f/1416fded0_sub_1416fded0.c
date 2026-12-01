/* sub_1416fded0 @ 0x1416fded0
 * 134 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fdedc (indirect)
 *   0x1416fdee6 (indirect)
 *   0x1416fdef0 (indirect)
 *   0x1416fdefa (indirect)
 *   0x1416fdf04 (indirect)
 *   0x1416fdf0e (indirect)
 *   0x1416fdf18 (indirect)
 *   0x1416fdf22 (indirect)
 *   0x1416fdf2c (indirect)
 *   0x1416fdf36 (indirect)
 *   0x1416fdf40 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416fded0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fcc40_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416fded0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fded0_0) == 96, "");

// 0x1416fded0 sub_1416fded0 (134 bytes)
// likely: that there is no result (heuristic)
void sub_1416fded0(struct s_1416fded0_0 *a1)
{
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x0_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x8_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x10_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x18_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x20_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x28_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x30_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x38_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x40_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x48_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x50_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x58_64) /* likely */; return;
}
