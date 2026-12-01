/* sub_1413f6910 @ 0x1413f6910
 * 129 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6934 sub_141397690
 *   0x1413f6966 sub_141397690
 *   0x1413f697e sub_141374040
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413f6910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1413f6910 sub_1413f6910 (129 bytes)
// likely: the result (heuristic)
void *sub_1413f6910(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    bool v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (*(uint64_u *)a1 & 0xfffffffffffffffc) + 12;
    v1 = sub_141397690(&shadow_0);
    if ((uint32_t)v1 != 0) {
        v2 = NULL;
    } else {
        shadow_0 = shadow_0 - 1;
        if ((uint32_t)v1 == 0) {
            v2 = NULL;
            sub_141374040(a2, v2);
            return a2;
        }
        v2 = NULL;
    }
    for (;;) {
        if ((uint32_t)v1 == 47 || (uint32_t)v1 == 92) {
            v2 = NULL;
        } else if ((uint32_t)v1 == 46) {
            v2 = (void *)(shadow_0 - 1);
        }
        v1 = sub_141397690(&shadow_0);
        v3 = (uint32_t)v1 != 0;
        if (!v3) {
            shadow_0 = shadow_0 - 1;
            if (!v3) {
                sub_141374040(a2, v2);
                return a2;
            }
        }
    }
}
