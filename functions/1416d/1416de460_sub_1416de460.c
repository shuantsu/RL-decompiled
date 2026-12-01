/* sub_1416de460 @ 0x1416de460
 * 104 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416de46d (indirect)
 *   0x1416de477 (indirect)
 *   0x1416de481 (indirect)
 *   0x1416de48b (indirect)
 *   0x1416de495 (indirect)
 *   0x1416de49f (indirect)
 *   0x1416de4a9 (indirect)
 *   0x1416de4b3 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416de460(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416de460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de460_0) == 88, "");

// 0x1416de460 sub_1416de460 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1416de460(struct s_1416de460_0 *a1)
{
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x38_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x28_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x18_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x20_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x8_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x10_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x50_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x48_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */; return;
}
