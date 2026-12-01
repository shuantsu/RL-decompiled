/* sub_141986120 @ 0x141986120
 * 107 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141986147 sub_1419861a0
 *   0x141986164 sub_141986290
 *   0x141986171 sub_141988af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141986120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419861a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1419861a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1419861a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1419861a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141986120 sub_141986120 (107 bytes)
// likely: that there is no result (heuristic)
void sub_141986120(struct s_1419861a0_0 *a1, struct s_1419861a0_1 *a2, struct s_1419861a0_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;

    v1 = a5;
    if (a6 != 0) {
        sub_141988af0(a1, a2, a3, v1);
    } else {
        sub_1419861a0(a1, a2, a3, a4);
        sub_141986290(a1, a2, a3, a4, v1);
    }
    return;
}
