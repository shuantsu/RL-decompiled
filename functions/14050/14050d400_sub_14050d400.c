/* sub_14050d400 @ 0x14050d400
 * 28 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_14050d400()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm3); result proven]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x14050d400 sub_14050d400 (28 bytes)
void sub_14050d400(void)
{
    struct class_141c4b790 *v1;

    v1 = *(ptr_u *)&g_1424fb470;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf2_Bytes(v1, 1) /* likely */; return;
}
