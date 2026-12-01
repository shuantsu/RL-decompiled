/* sub_1413f6a20 @ 0x1413f6a20
 * 149 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6a44 sub_141397690
 *   0x1413f6a76 sub_141397690
 *   0x1413f6aa2 sub_141375000
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413f6a20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_1413f6a20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6a20_0) == 8, "");

// 0x1413f6a20 sub_1413f6a20 (149 bytes)
// likely: the result (heuristic)
struct s_1413f6a20_0 *sub_1413f6a20(struct s_1413f6a20_0 *a1)
{
    uint64_t v1, v2, v4;
    bool v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (a1->f0x0_64 & 0xfffffffffffffffc) + 12;
    v1 = sub_141397690(&shadow_0);
    if ((uint32_t)v1 != 0) {
        v2 = 0;
    } else {
        shadow_0 = shadow_0 - 1;
        if ((uint32_t)v1 == 0) {
            return a1;
        }
        v2 = 0;
    }
    for (;;) {
        if ((uint32_t)v1 == 47 || (uint32_t)v1 == 92) {
            v2 = 0;
        } else if ((uint32_t)v1 == 46) {
            v2 = shadow_0 - 1;
        }
        v1 = sub_141397690(&shadow_0);
        v3 = (uint32_t)v1 != 0;
        if (v3) continue;
        shadow_0 = shadow_0 - 1;
        if (v3) continue;
        if (v2 == 0) {
            return a1;
        }
        v4 = a1->f0x0_64 & 0xfffffffffffffffc;
        sub_141375000(a1, v4 + 12, v2 - v4 - 12);
        return a1;
    }
}
