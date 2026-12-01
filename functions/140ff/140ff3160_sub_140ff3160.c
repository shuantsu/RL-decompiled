/* sub_140ff3160 @ 0x140ff3160
 * 74 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff3169 sub_140ff0850
 *   0x140ff3194 memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ff3160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_140ff3160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3160_0) == 12, "");

// 0x140ff3160 sub_140ff3160 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff3160(struct s_140ff3160_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_140ff0850(a1, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((uint64_t)(a1->f0x8_32 - 1) << 4) + a1->f0x0_64;
    if ((uint64_t)v1 < v2) {
        v1 = (void *)memmove(v1, v1 + 16, (uint32_t)(v2 - (uint64_t)v1) & 0xfffffff0) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
