/* sub_1418cdfd0 @ 0x1418cdfd0
 * 200 bytes, 4 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ce006 memset (import)
 *   0x1418ce011 (indirect)
 *   0x1418ce028 (indirect)
 *   0x1418ce046 (indirect)
 *   0x1418ce075 sub_1418cde20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418cdfd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418cde20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1418cde20_3; /* likely: accessed elsewhere (types.h) */

struct s_1418cde20_0; /* likely: accessed elsewhere (types.h) */

// 0x1418cdfd0 sub_1418cdfd0 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_1418cdfd0(struct s_1418cde20_0 *a1, void *a2, struct s_1418cde20_3 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint32_t local_e8;
    uint32_t local_68;
    uint32_t local_64;

    memset(&local_e8, 0, 224) /* likely */;
    v1 = VCALL(a2, 1)(a2) /* likely */;
    local_e8 = 3;
    local_68 = (uint32_t)VCALL(a2, 48)(a2) /* likely */;
    if ((uint32_t)v1 != 1) {
        v2 = VCALL(a2, 49)(a2) /* likely */;
    } else {
        v2 = 0;
    }
    v3 = a5;
    local_64 = v2;
    return sub_1418cde20(a1, &local_e8, a2, a3, a4, v3);
}
