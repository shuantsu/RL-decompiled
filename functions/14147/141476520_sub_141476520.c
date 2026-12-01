/* sub_141476520 @ 0x141476520
 * 149 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147655a sub_141476b90
 *   0x14147659d sub_141476cb0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141476520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141476520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1736];
    uint64_t f0x6c8_64;
    uint8_t _pad_0x6d0[264];
    uint64_t f0x7d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141476520_0) == 2016, "");

// 0x141476520 sub_141476520 (149 bytes)
// likely: that there is no result (heuristic)
void sub_141476520(struct s_141476520_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    void *v4;
    uint16_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_28 = 9;
    local_20 = a2;
    v1 = (uint64_t)&local_28;
    v2 = 16;
    do {
        sub_141476b90((void *)a1 + 96, v1);
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = a1->f0x6c8_64;
    if (v3 != 0) {
        v4 = (void *)a1->f0x7d8_64;
        v5 = 0;
        do {
            if (a2 == *(uint64_u *)v4) {
                return;
            }
            v5 = v5 + 1;
            v4 = v4 + 8;
        } while (v5 < v3);
    }
    sub_141476cb0((void *)a1 + 1728, &shadow_1);
    return;
}
