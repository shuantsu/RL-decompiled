/* sub_1416b2c90 @ 0x1416b2c90
 * 20 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416b2c90(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

// 0x1416b2c90 sub_1416b2c90 (20 bytes)
// likely: parameter a2 (heuristic)
void sub_1416b2c90(struct class_14205a480 *a1, uint64_t a2)
{
    struct class_14205c3f8 *v1;

    v1 = (struct class_14205c3f8 *)a1->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf19_DumpTempAllocsToFile(v1, a2) /* likely */; return;
}
