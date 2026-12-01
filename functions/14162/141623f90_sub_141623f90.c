/* sub_141623f90 @ 0x141623f90
 * 138 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141623fe5 sub_141669d30
 *   0x141623ffe sub_141621630
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141623f90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163e440_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141621630_1; /* likely: accessed elsewhere (types.h) */

struct s_141621630_0; /* likely: accessed elsewhere (types.h) */

// 0x141623f90 sub_141623f90 (138 bytes)
// likely: that there is no result (heuristic)
void sub_141623f90(void *a1)
{
    uint32_t v1, v3;
    struct s_141621630_1 *v2;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = 0;
    do {
        local_30 = (uint64_t)a1;
        local_10 = v1;
        local_38 = 0;
        local_18 = 0;
        local_28 = *(uint64_u *)(a1 + (int64_t)(int32_t)v1 * 24);
        local_20 = 0;
        do {
        } while (sub_141669d30(&local_38) != 0);
        v2 = (struct s_141621630_1 *)local_18;
        if (v2 != NULL) {
            sub_141621630(local_30, v2);
        }
        v3 = v1 + 1;
        v1 = v3;
    } while (v1 < 7);
    return;
}
