/* sub_1413f06f0 @ 0x1413f06f0
 * 81 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f070d (indirect)
 *   0x1413f072c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f06f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413effa0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413f06f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f06f0_0) == 16, "");

// 0x1413f06f0 sub_1413f06f0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_1413f06f0(struct s_1413f06f0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x8_64) /* likely */;
    a1->f0x8_64 = 0;
    v2 = *(ptr_u *)&g_14251f348;
    v3 = VCALL(v2, 10)(v2, (uint64_t)(a2 + 1) << 2, 0) /* likely */;
    a1->f0x8_64 = v3;
    *(uint32_u *)v3 = a2;
    return;
}
