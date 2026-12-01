/* sub_1416e2730 @ 0x1416e2730
 * 138 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2741 (indirect)
 *   0x1416e2751 (indirect)
 *   0x1416e275f (indirect)
 *   0x1416e276d (indirect)
 *   0x1416e277b (indirect)
 *   0x1416e2789 (indirect)
 *   0x1416e2797 (indirect)
 *   0x1416e27a5 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416e2730(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e2730_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e2730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2730_0) == 72, "");

// 0x1416e2730 sub_1416e2730 (138 bytes)
// likely: that there is no result (heuristic)
void sub_1416e2730(struct s_1416e2730_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x8_64) /* likely */;
    v1 = a1->f0x10_64;
    a1->f0x8_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    v2 = a1->f0x18_64;
    a1->f0x10_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    v3 = a1->f0x20_64;
    a1->f0x18_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
    v4 = a1->f0x28_64;
    a1->f0x20_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
    v5 = a1->f0x30_64;
    a1->f0x28_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
    v6 = a1->f0x38_64;
    a1->f0x30_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
    v7 = a1->f0x40_64;
    a1->f0x38_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
    a1->f0x40_64 = 0;
    return;
}
