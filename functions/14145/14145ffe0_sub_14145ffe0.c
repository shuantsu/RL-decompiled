/* sub_14145ffe0 @ 0x14145ffe0
 * 139 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141460040 sub_141368770
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145ffe0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14145ffe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145ffe0_0) == 24, "");

// 0x14145ffe0 sub_14145ffe0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14145ffe0(struct s_14145ffe0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_64;
    *(uint32_u *)shadow_0 = a3;
    *(uint32_u *)&shadow_0[4] = a4;
    if (a2 < v1) {
        *(uint64_u *)(a1->f0x0_64 + (a2 << 3)) = *(uint64_u *)shadow_0;
        return;
    }
    v2 = v1 + 1;
    if (v2 >= v1) {
        if (v2 > a1->f0x10_64) {
            v3 = (v2 >> 2) + v2;
            sub_141368770(a1, a1, v3);
        }
    } else if (v2 < a1->f0x10_64 >> 1) {
        v4 = v2;
        sub_141368770(a1, a1, v4);
    }
    v5 = (void *)a1->f0x0_64;
    a1->f0x8_64 = v2;
    v6 = v5 + (v1 << 3);
    if (v6 != NULL) {
        *(uint64_u *)v6 = *(uint64_u *)shadow_0;
    }
    return;
}
