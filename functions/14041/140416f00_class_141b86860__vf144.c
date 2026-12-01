/* class_141b86860::vf144 @ 0x140416f00
 * name: class_141b86860::vf144 (vtable); C name class_141b86860__vf144
 * 71 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be810
 * calls:
 *   0x140416f0c (indirect)
 *   0x140416f17 sub_14038f5c0
 *   0x140416f33 class_141b87058::class_141b87058
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b86860 (slot 144, overrides class_141b852b0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141b86860 vtable_141b86860 [code]
 * interface:
 *   signature: i64@rax class_141b86860__vf144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b86860; /* likely: a class, its layout is in types.h */

struct class_141b87058; /* likely: a class, its layout is in types.h */

// 0x140416f00 class_141b86860__vf144 (71 bytes)
// likely: the result (heuristic)
struct class_141b87058 *class_141b86860__vf144(struct class_141b86860 *this)
{
    struct class_141b87058 *v1;

    this->vt->vf185_DumpTempAllocsToFile(this) /* likely */;
    v1 = (struct class_141b87058 *)sub_14038f5c0(416) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141b87058 *)class_141b87058__ctor(v1, this, *(uint32_u *)&g_1423c1728);
}
