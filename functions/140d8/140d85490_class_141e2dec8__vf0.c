/* class_141e2dec8::vf0 @ 0x140d85490
 * name: class_141e2dec8::vf0 (vtable); C name class_141e2dec8__vf0
 * 127 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d854a7 sub_14038f5c0
 *   0x140d854f6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2dec8 g_141e2dec8 stored
 * class: class_141e2dec8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e2dec8 vtable_141e2dec8 [code]
 * interface:
 *   signature: void class_141e2dec8__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2dec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x58_64 */

// 0x140d85490 class_141e2dec8__vf0 (127 bytes)
// likely: that there is no result (heuristic)
void class_141e2dec8__vf0(struct class_141e2dec8 *this)
{
    struct class_141e2dec8 *v1;
    void *v2;

    v1 = (struct class_141e2dec8 *)sub_14038f5c0(96) /* likely */;
    v1->vt = (void *)&g_141e2dec8;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_64 = this->f0x10_64;
    v1->f0x18_64 = this->f0x18_64;
    v1->f0x58_64 = 0;
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        v1->f0x58_64 = VCALL(v2, 0)(v2, (void *)v1 + 32) /* likely */;
    }
    return;
}
