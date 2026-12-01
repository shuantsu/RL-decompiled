/* class_141d04c78::vf90 @ 0x1409c15c0
 * name: class_141d04c78::vf90 (vtable); C name class_141d04c78__vf90
 * 53 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c15c9 class_141d04710::vf90
 *   0x1409c15e2 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d04c78 (slot 90, overrides class_141d04710::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141d04c78 vtable_141d04c78 [code]
 * interface:
 *   signature: void class_141d04c78__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d04710::vf84 at 0x1409c2a33, through class_141d04710::vf90 (vf90_DumpTempAllocsToFile)
 */
struct class_141d04c78; /* likely: a class, its layout is in types.h; fields used here: f0x2f0_64 */

struct s_1409c1400_1; /* likely: accessed elsewhere (types.h) */

struct class_141d06980; /* likely: a class, its layout is in types.h */

// 0x1409c15c0 class_141d04c78__vf90 (53 bytes)
// likely: that there is no result (heuristic)
void class_141d04c78__vf90(struct class_141d04c78 *this, struct s_1409c1400_1 *a2)
{
    struct class_141d06980 *v1;

    class_141d04710__vf90((struct class_141d04710 *)this, a2);
    v1 = (struct class_141d06980 *)this->f0x2f0_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1) /* likely */;
        this->f0x2f0_64 = 0;
    }
    return;
}
