/* sub_1410839f0 @ 0x1410839f0
 * 96 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141083a42 memmove (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410839f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_1410839f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410839f0_0) == 12, "");

// 0x1410839f0 sub_1410839f0 (96 bytes)
// likely: that there is no result (heuristic)
void sub_1410839f0(struct s_1410839f0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 == v3) {
        return;
    }
    v4 = v1;
    while (*(uint32_u *)v4 != a2) {
        v4 = v4 + 16;
        if ((uint64_t)v4 == v3) {
            return;
        }
    }
    v5 = ((uint64_t)(v2 - 1) << 4) + (uint64_t)v1;
    if ((uint64_t)v4 < v5) {
        memmove(v4, v4 + 16, (uint32_t)(v5 - (uint64_t)v4) & 0xfffffff0, v2) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return;
}
