/* sub_1413f28f0 @ 0x1413f28f0
 * 75 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f2903 sub_1413f0bc0
 *   0x1413f2921 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413f28f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413effa0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413f28f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[10];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f28f0_0) == 28, "");

// 0x1413f28f0 sub_1413f28f0 (75 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f28f0(struct s_1413f28f0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (a2 == NULL || *(uint32_u *)a2 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        VCALL(v1, 12)(v1, a1->f0x8_64) /* likely */;
        a1->f0x8_64 = 0;
        a1->f0x1a_16 = a1->f0x1a_16 & 0xffbf;
        return 0xffbf;
    }
    v2 = sub_1413f0bc0(a1, a2);
    a1->f0x1a_16 = a1->f0x1a_16 | 0x40;
    return v2;
}
