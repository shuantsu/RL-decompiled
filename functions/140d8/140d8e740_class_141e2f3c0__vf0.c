/* class_141e2f3c0::vf0 @ 0x140d8e740
 * name: class_141e2f3c0::vf0 (vtable); C name class_141e2f3c0__vf0
 * 119 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8e757 sub_14038f5c0
 *   0x140d8e796 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2f3c0 g_141e2f3c0 stored
 * class: class_141e2f3c0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e2f3c0 vtable_141e2f3c0 [code]
 * interface:
 *   signature: void class_141e2f3c0__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f3c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64, f0x50_64 */

// 0x140d8e740 class_141e2f3c0__vf0 (119 bytes)
// likely: that there is no result (heuristic)
void class_141e2f3c0__vf0(struct class_141e2f3c0 *this)
{
    struct class_141e2f3c0 *v1;
    void *v2;

    v1 = (struct class_141e2f3c0 *)sub_14038f5c0(88) /* likely */;
    v1->vt = (void *)&g_141e2f3c0;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x48_64 = 0;
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        v1->f0x48_64 = VCALL(v2, 0)(v2, (void *)v1 + 16) /* likely */;
    }
    v1->f0x50_64 = this->f0x50_64;
    return;
}
