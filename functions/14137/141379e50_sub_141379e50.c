/* sub_141379e50 @ 0x141379e50
 * 120 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141379e86 sub_141373d60
 *   0x141379e94 sub_141379ed0
 *   0x141379eb0 memcpy (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141379e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141379df0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141379e50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379e50_0) == 8, "");

// 0x141379e50 sub_141379e50 (120 bytes)
// likely: the result (heuristic)
struct s_141379e50_0 *sub_141379e50(struct s_141379e50_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    v2 = a2;
    while (*(uint16_u *)v2 != 0) {
        v1 = v1 + 1;
        v2 = v2 + 2;
    }
    if (v1 == -1) {
        v1 = sub_141373d60(a2);
    }
    if ((uint8_t)sub_141379ed0(a1, v1) != 0 && v1 != 0) {
        memcpy(a1->f0x0_64, a2, (v1 << 1) + 2) /* likely */;
    }
    return a1;
}
