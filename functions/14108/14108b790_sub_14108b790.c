/* sub_14108b790 @ 0x14108b790
 * 20 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14108a700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14108b790(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108a700_1; /* likely: accessed elsewhere (types.h) */

// 0x14108b790 sub_14108b790 (20 bytes)
void sub_14108b790(int32_t a1, struct s_14108a700_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14108a700((uint32_t)a1, a2, 1, 1); return;
}
