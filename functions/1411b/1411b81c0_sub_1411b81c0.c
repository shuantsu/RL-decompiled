/* sub_1411b81c0 @ 0x1411b81c0
 * 49 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b81c7 __chkstk
 *   0x1411b81df tls_construct_extensions
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1411b81c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c53d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b81c0 sub_1411b81c0 (49 bytes)
// likely: the result (heuristic)
int8_t sub_1411b81c0(struct s_1411c53d0_0 *a1, struct s_1412051a0_0 *a2)
{
    bool v1;

    __chkstk();
    v1 = (uint32_t)tls_construct_extensions(a1, a2, 1024, 0, 0) != 0;
    return v1;
}
