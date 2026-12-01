/* class_142016660::vf3 @ 0x141496880
 * name: class_142016660::vf3 (vtable); C name class_142016660__vf3
 * 38 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141496890 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016660 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142016660 vtable_142016660 [code]
 * interface:
 *   signature: i8@rax class_142016660__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142016660::vf1 at 0x14149551b, through class_142016660::vf3
 * virtual caller (likely): class_142016660::vf6 at 0x141496804, through class_142016660::vf3
 * virtual caller (likely): class_142016660::vf4 at 0x141498eb3, through class_142016660::vf3
 * virtual caller (likely): class_142016660::vf5 at 0x141498f03, through class_142016660::vf3
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x141496880 class_142016660__vf3 (38 bytes)
// likely: the result (heuristic)
int8_t class_142016660__vf3(struct class_142016660 *this)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        if (VCALL(v1, 2)(v1) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
