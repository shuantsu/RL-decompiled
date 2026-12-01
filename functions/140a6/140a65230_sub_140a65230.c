/* sub_140a65230 @ 0x140a65230
 * 106 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6524b sub_140574680
 *   0x140a65267 (indirect)
 *   0x140a65285 sub_140a48360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a65230(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a48360_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a48360_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140a48360_1; /* likely: accessed elsewhere (types.h) */

// 0x140a65230 sub_140a65230 (106 bytes)
// likely: that there is no result (heuristic)
void sub_140a65230(struct s_140a48360_0 *a1, struct s_140a48360_1 *a2, uint64_t a3, struct s_140574680_0 *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    uint64_t local_18;

    v1 = *(uint64_u *)sub_140574680(a4);
    local_18 = v1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 208)(v2, v1) /* likely */;
    }
    sub_140a48360(a1, a2, a3, &local_18, a5);
    return;
}
