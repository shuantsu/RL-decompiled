/* class_141d3e178::vf107 @ 0x140ad7830
 * name: class_141d3e178::vf107 (vtable); C name class_141d3e178__vf107
 * 193 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad7850 (indirect)
 *   0x140ad785b sub_14038f5c0
 *   0x140ad7870 class_141d308c0::class_141d308c0
 *   0x140ad78d6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39258 g_141d39258 stored
 * class: class_141d3e178 (slot 107, overrides class_141d3da58::vf107) [likely]
 * vtable slots:
 *   slot 107 of 0x141d3e178 vtable_141d3e178 [code]
 * interface:
 *   signature: i64@rax class_141d3e178__vf107(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3e178; /* likely: a class, its layout is in types.h */

struct class_141d39258; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_64, f0x1e8_32, f0x1ec_64, f0x1f8_64, f0x200_64, f0x208_64, f0x210_32, f0x218_64 */

// 0x140ad7830 class_141d3e178__vf107 (193 bytes)
// likely: the result; parameter a2, a3 (heuristic)
struct class_141d39258 *class_141d3e178__vf107(struct class_141d3e178 *this, uint64_t a2, uint64_t a3)
{
    struct class_141d39258 *v1;

    this->vt->vf84_DumpTempAllocsToFile(this) /* likely */;
    v1 = (struct class_141d39258 *)sub_14038f5c0(544) /* likely */;
    if (v1 != NULL) {
        class_141d308c0__ctor((struct class_141d308c0 *)v1);
        v1->vt = (void *)&g_141d39258;
        v1->f0x1e0_64 = (uint64_t)this;
        v1->f0x1e8_32 = 0;
        v1->f0x1f8_64 = 0;
        v1->f0x200_64 = 0;
        v1->f0x208_64 = 0;
        v1->f0x218_64 = 0;
        v1->f0x210_32 = 0;
        v1->f0x1ec_64 = 0x7fffffff;
    }
    v1->vt->vf4(v1, a2, a3, 1) /* likely */;
    return v1;
}
