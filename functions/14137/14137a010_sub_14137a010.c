/* sub_14137a010 @ 0x14137a010
 * 96 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137a031 sub_141373d60
 *   0x14137a03f sub_141379ed0
 *   0x14137a05b memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14137a010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141379df0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14137a010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a010_0) == 8, "");

// 0x14137a010 sub_14137a010 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14137a010(struct s_14137a010_0 *a1, void *a2, uint64_t a3)
{
    if (a3 == -1) {
        a3 = sub_141373d60(a2);
    }
    if ((uint8_t)sub_141379ed0(a1, a3) != 0 && a3 != 0) {
        memcpy(a1->f0x0_64, a2, (a3 << 1) + 2) /* likely */;
    }
    return;
}
