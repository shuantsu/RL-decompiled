/* sub_141003910 @ 0x141003910
 * 14 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141060080
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141003910(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c5e8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_141060080_0; /* likely: accessed elsewhere (types.h) */

// 0x141003910 sub_141003910 (14 bytes)
void sub_141003910(struct class_141f1c5e8 *a1)
{
    struct s_141060080_0 *v1;

    v1 = (struct s_141060080_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_141060080(v1); return;
    }
    return;
}
