/* sub_1402d59c0 @ 0x1402d59c0
 * 96 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d59e5 sub_140398300
 *   0x1402d59f6 sub_1402d5a90
 *   0x1402d5a0f sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a633f0 u"%5.3f"
 * interface:
 *   signature: void sub_1402d59c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5a90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d5a90_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d5a90_0; /* likely: accessed elsewhere (types.h) */

// 0x1402d59c0 sub_1402d59c0 (96 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1402d59c0(struct s_1402d5a90_0 *a1, struct s_1402d5a90_1 *a2, float a3)
{
    uint64_t v1;
    uint64_t local_18;
    uint64_t local_10;

    sub_140398300(&local_18, u"%5.3f", (double)a3) /* likely */;
    sub_1402d5a90(a1, a2, &local_18);
    local_10 = 0;
    v1 = local_18;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
