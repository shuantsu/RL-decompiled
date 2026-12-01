/* sub_14162f240 @ 0x14162f240
 * 137 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162f27e sub_141669d30
 *   0x14162f296 sub_14162ecd0
 *   0x14162f2a0 sub_141669d30
 * tail calls:
 *   sub_141621630
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14162f240(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162ecd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14162ecd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141621630_1; /* likely: accessed elsewhere (types.h) */

struct s_141621630_0; /* likely: accessed elsewhere (types.h) */

// 0x14162f240 sub_14162f240 (137 bytes)
// likely: that there is no result (heuristic)
void sub_14162f240(struct s_14162ecd0_1 *a1, int32_t a2)
{
    void *v1;
    struct s_14162ecd0_0 *v2;
    struct s_141621630_1 *v3;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    local_10 = a2;
    v1 = (void *)a1 + 136;
    local_38 = 0;
    local_18 = 0;
    local_20 = 0;
    local_30 = (uint64_t)v1;
    local_28 = *(uint64_u *)(v1 + (int64_t)a2 * 24);
    v2 = (struct s_14162ecd0_0 *)sub_141669d30(&local_38);
    while (v2 != NULL) {
        sub_14162ecd0(v2, a1);
        v2 = (struct s_14162ecd0_0 *)sub_141669d30(&local_38);
    }
    v3 = (struct s_141621630_1 *)local_18;
    if (v3 == NULL) {
        return;
    }
    sub_141621630(local_30, v3); return;
}
