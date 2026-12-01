/* sub_1413c85e0 @ 0x1413c85e0
 * 60 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c8604 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c85e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c7820_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413c85e0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c85e0_16) == 16, "");

// 0x1413c85e0 sub_1413c85e0 (60 bytes)
// likely: the result (heuristic)
struct s_1413c85e0_16 *sub_1413c85e0(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    struct s_1413c85e0_16 *v2;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_1413c85e0_16 *)VCALL(v1, 14)(v1, a1, (a2 << 3) + 16, 0) /* likely */;
    if (v2 != NULL) {
        v2->f0x0_32 = 1;
        v2->f0x8_64 = a3;
    }
    return v2;
}
