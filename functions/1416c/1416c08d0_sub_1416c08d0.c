/* sub_1416c08d0 @ 0x1416c08d0
 * 31 bytes, 3 blocks, 8 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   strcpy_s
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14205ccd0 "candidateList"
 * interface:
 *   signature: void sub_1416c08d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c268; /* likely: a class, its layout is in types.h; fields used here: f0x10_8 */

// 0x1416c08d0 sub_1416c08d0 (31 bytes)
void sub_1416c08d0(struct class_14205c268 *a1, void *a2)
{
    if (a2 == NULL) {
        a1->f0x10_8 = 0;
        return;
    }
    strcpy_s((void *)a1 + 16, 1024, "candidateList") /* likely */; return;
}
