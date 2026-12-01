/* class_141d003e0::vf146 @ 0x1409c1a90
 * name: class_141d003e0::vf146 (vtable); C name class_141d003e0__vf146
 * 53 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c1a99 class_141cfe248::vf146
 *   0x1409c1ab2 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d003e0 (slot 146, overrides class_141cfe248::vf146) [likely]
 * vtable slots:
 *   slot 146 of 0x141d003e0 vtable_141d003e0 [code]
 * interface:
 *   signature: void class_141d003e0__vf146(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct class_141d003e0; /* likely: a class, its layout is in types.h; fields used here: f0x300_64 */

struct s_1409c17e0_1; /* likely: accessed elsewhere (types.h) */

struct class_141d069f0; /* likely: a class, its layout is in types.h */

// 0x1409c1a90 class_141d003e0__vf146 (53 bytes)
// likely: that there is no result (heuristic)
void class_141d003e0__vf146(struct class_141d003e0 *this, struct s_1409c17e0_1 *a2)
{
    struct class_141d069f0 *v1;

    class_141cfe248__vf146((struct class_141cfe248 *)this, a2);
    v1 = (struct class_141d069f0 *)this->f0x300_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1) /* likely */;
    }
    this->f0x300_64 = 0;
    return;
}
