/* class_141e2f2d0::vf0 @ 0x140d8e9f0
 * name: class_141e2f2d0::vf0 (vtable); C name class_141e2f2d0__vf0
 * 157 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8ea04 sub_14038f5c0
 *   0x140d8ea40 (indirect)
 *   0x140d8ea69 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2f2d0 g_141e2f2d0 stored
 * class: class_141e2f2d0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e2f2d0 vtable_141e2f2d0 [code]
 * interface:
 *   signature: void class_141e2f2d0__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f2d0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x80_64, f0x88_64 */

// 0x140d8e9f0 class_141e2f2d0__vf0 (157 bytes)
// likely: that there is no result (heuristic)
void class_141e2f2d0__vf0(struct class_141e2f2d0 *this)
{
    struct class_141e2f2d0 *v1;
    void *v2, *v3;

    v1 = (struct class_141e2f2d0 *)sub_14038f5c0(144) /* likely */;
    v1->vt = (void *)&g_141e2f2d0;
    v1->f0x40_64 = 0;
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        v1->f0x40_64 = VCALL(v2, 0)(v2, (void *)v1 + 8) /* likely */;
    }
    v1->f0x80_64 = 0;
    v3 = (void *)this->f0x80_64;
    if (v3 != NULL) {
        v1->f0x80_64 = VCALL(v3, 0)(v3, (void *)v1 + 72) /* likely */;
    }
    v1->f0x88_64 = this->f0x88_64;
    return;
}
