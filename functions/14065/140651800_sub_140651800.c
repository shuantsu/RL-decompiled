/* sub_140651800 @ 0x140651800
 * 67 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140651839 sub_140651360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140651800(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140651360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140852160_1; /* likely: accessed elsewhere (types.h) */

struct s_140651360_0; /* likely: accessed elsewhere (types.h) */

// 0x140651800 sub_140651800 (67 bytes)
// likely: the result (heuristic)
uint64_t sub_140651800(struct s_140651360_0 *a1, struct s_140852160_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_18;
    uint32_t local_10;

    if (a2 != NULL) {
        v1 = a5;
        local_18 = 0;
        local_10 = 0;
        return sub_140651360(a1, &local_18, a2, a3, a4, v1);
    }
    return 0;
}
