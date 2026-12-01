/* sub_14100b1a0 @ 0x14100b1a0
 * 122 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100b1eb memmove (import)
 *   0x14100b1fc sub_14100aff0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100b1a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100a730_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14100b1a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b1a0_0) == 12, "");

// 0x14100b1a0 sub_14100b1a0 (122 bytes)
// likely: that there is no result (heuristic)
void sub_14100b1a0(struct s_14100b1a0_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (void *)(a1->f0x0_64 + (uint64_t)a2 * 24);
    v2 = *(uint64_u *)v1;
    v3 = a1->f0x8_32;
    if (a2 + 1 < v3) {
        v4 = v3 - a2;
        memmove(v1, v1 + 24, (uint32_t)(((uint64_t)(v4 * 3) << 3) - 24), v4) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    *(uint8_t *)a3 = (uint8_t)sub_14100aff0(a1, v2, a2);
    return;
}
