/* sub_140f45760 @ 0x140f45760
 * 117 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f45783 sub_140ef3a50
 * tail calls:
 *   sub_140f421f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3f28 g_1422c3f28 write 4
 *   0x1422c3f2c g_1422c3f2c write 4
 *   0x1422c3f30 g_1422c3f30 write 4
 *   0x1422c3f34 g_1422c3f34 write 4
 * interface:
 *   signature: void sub_140f45760(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e81e00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ef3a50_0; /* likely: accessed elsewhere (types.h) */

// 0x140f45760 sub_140f45760 (117 bytes)
// likely: that there is no result (heuristic)
void sub_140f45760(struct s_140ef3a50_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_140ef3a50(a1);
    *(float_u *)&g_1422c3f28 = a2;
    *(float_u *)&g_1422c3f2c = a3;
    *(float_u *)&g_1422c3f30 = a4;
    *(uint32_u *)&g_1422c3f34 = 0x3f800000;
    sub_140f421f0(a1, 1, v1); return;
}
