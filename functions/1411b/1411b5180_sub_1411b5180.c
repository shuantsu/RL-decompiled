/* sub_1411b5180 @ 0x1411b5180
 * 117 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b5195 __chkstk
 *   0x1411b51a6 sub_1411a51e0
 *   0x1411b51b1 sub_1411f3b90
 *   0x1411b51db tls13_generate_secret
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411b5180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a51e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b5180 sub_1411b5180 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1411b5180(struct s_1411a51e0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    struct s_1411f3af0_0 *v2;

    v1 = (void *)a5;
    __chkstk();
    v2 = (struct s_1411f3af0_0 *)sub_1411a51e0(a1);
    *(uint64_u *)v1 = (int32_t)sub_1411f3b90(v2);
    tls13_generate_secret(a1, v2, a3, 0, 0, a2);
    return;
}
