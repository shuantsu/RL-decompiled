/* sub_1413f2a90 @ 0x1413f2a90
 * 73 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f2ac3 memcmp (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413f2a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f2a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2a90_0) == 16, "");

// 0x1413f2a90 sub_1413f2a90 (73 bytes)
// likely: the result (heuristic)
int8_t sub_1413f2a90(struct s_1413f2a90_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    bool v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 == a2) {
        return 1;
    }
    if (v1 != NULL && a2 != NULL) {
        v2 = *(uint32_u *)v1;
        if (v2 == *(uint32_u *)a2) {
            v3 = (uint32_t)memcmp(v1 + 4, a2 + 4, (uint64_t)v2 << 2) /* likely */ == 0;
            return v3;
        }
    }
    return 0;
}
