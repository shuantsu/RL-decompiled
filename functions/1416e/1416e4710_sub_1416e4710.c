/* sub_1416e4710 @ 0x1416e4710
 * 86 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e4720 (indirect)
 *   0x1416e4738 (indirect)
 *   0x1416e4750 sub_1416e4340
 * tail calls:
 *   sub_1416e4340
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416e4710(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e4710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[16];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4710_0) == 488, "");

// 0x1416e4710 sub_1416e4710 (86 bytes)
// likely: that there is no result (heuristic)
void sub_1416e4710(struct s_1416e4710_0 *a1)
{
    uint64_t v1;

    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x1e0_64) /* likely */;
    v1 = a1->f0x1c8_64;
    a1->f0x1e0_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    a1->f0x1c8_64 = 0;
    sub_1416e4340((void *)a1 + 496) /* likely */;
    sub_1416e4340((void *)a1 + 1048); return;
}
