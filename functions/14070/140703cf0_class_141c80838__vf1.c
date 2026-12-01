/* class_141c80838::vf1 @ 0x140703cf0
 * name: class_141c80838::vf1 (vtable); C name class_141c80838__vf1
 * 109 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140703d02 sub_14038f5c0
 *   0x140703d28 sub_1406fbce0
 *   0x140703d35 sub_1406fbc30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c80838 g_141c80838 stored
 * class: class_141c80838 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141c80838 vtable_141c80838 [code]
 * interface:
 *   signature: void class_141c80838__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80838; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

// 0x140703cf0 class_141c80838__vf1 (109 bytes)
// likely: that there is no result (heuristic)
void class_141c80838__vf1(struct class_141c80838 *this)
{
    struct class_141c80838 *v1;

    v1 = (struct class_141c80838 *)sub_14038f5c0(224) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0x8_32 = this->f0x8_32;
    v1->f0xc_32 = this->f0xc_32;
    sub_1406fbce0((void *)v1 + 16, (void *)this + 16);
    sub_1406fbc30((void *)v1 + 112, (void *)this + 112);
    v1->vt = (void *)&g_141c80838;
    return;
}
