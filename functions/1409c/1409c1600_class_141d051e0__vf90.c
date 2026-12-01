/* class_141d051e0::vf90 @ 0x1409c1600
 * name: class_141d051e0::vf90 (vtable); C name class_141d051e0__vf90
 * 134 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c1610 class_141d04710::vf90
 *   0x1409c162a sub_14096d970
 *   0x1409c1644 (indirect)
 *   0x1409c1655 sub_1402e5da0
 *   0x1409c166f sub_1409b31a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500060 g_142500060 arg
 * class: class_141d051e0 (slot 90, overrides class_141d04710::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141d051e0 vtable_141d051e0 [code]
 * interface:
 *   signature: void class_141d051e0__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d04710::vf84 at 0x1409c2a33, through class_141d04710::vf90 (vf90_DumpTempAllocsToFile)
 */
struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct class_141d051e0; /* likely: a class, its layout is in types.h; fields used here: f0x370_64 */

struct s_1409b31a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c1600 class_141d051e0__vf90 (134 bytes)
// likely: that there is no result (heuristic)
void class_141d051e0__vf90(struct class_141d051e0 *this, struct s_14096d970_0 *a2)
{
    void *v1;

    class_141d04710__vf90((struct class_141d04710 *)this, a2);
    if (this->f0x370_64 != 0 && a2 != NULL) {
        v1 = (void *)sub_14096d970(a2);
        if ((uint8_t)VCALL(v1, 142)(v1, 1, 0) /* likely */ != 0) {
            sub_1402e5da0(&g_142500060, (void *)this + 880);
            this->f0x370_64 = 0;
            return;
        }
        sub_1409b31a0(this->f0x370_64);
    }
    this->f0x370_64 = 0;
    return;
}
