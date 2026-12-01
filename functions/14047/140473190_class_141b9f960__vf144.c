/* class_141b9f960::vf144 @ 0x140473190
 * name: class_141b9f960::vf144 (vtable); C name class_141b9f960__vf144
 * 116 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0da0
 * calls:
 *   0x1404731a2 sub_14038f5c0
 *   0x1404731ba class_141b9cd78::class_141b9cd78
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b9ff60 g_141b9ff60 stored
 * class: class_141b9f960 (slot 144, overrides class_141b852b0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141b9f960 vtable_141b9f960 [code]
 * interface:
 *   signature: i64@rax class_141b9f960__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9f960; /* likely: a class, its layout is in types.h; fields used here: f0x300_64 */

struct class_141b9ff60; /* likely: a class, its layout is in types.h; fields used here: f0x170_64, f0x178_32, f0x180_64, f0x188_64 */

// 0x140473190 class_141b9f960__vf144 (116 bytes)
// likely: the result (heuristic)
struct class_141b9ff60 *class_141b9f960__vf144(struct class_141b9f960 *this)
{
    struct class_141b9ff60 *v1;

    v1 = (struct class_141b9ff60 *)sub_14038f5c0(400) /* likely */;
    if (v1 != NULL) {
        class_141b9cd78__ctor((struct class_141b9cd78 *)v1, this);
        v1->vt = (void *)&g_141b9ff60;
        v1->f0x170_64 = 0;
        v1->f0x178_32 = 0;
        v1->f0x180_64 = 0;
        v1->f0x188_64 = 0x3f800000;
    }
    this->f0x300_64 = (uint64_t)v1;
    return v1;
}
