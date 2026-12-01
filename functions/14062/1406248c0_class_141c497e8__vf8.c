/* class_141c497e8::vf8 @ 0x1406248c0
 * name: class_141c497e8::vf8 (vtable); C name class_141c497e8__vf8
 * 95 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406248c9 sub_1403b2430
 *   0x1406248fa rand (import)
 *   0x140624907 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c497e8 (slot 8, overrides sub_1405fa950) [likely]
 * vtable slots:
 *   slot 8 of 0x141c497e8 vtable_141c497e8 [code]
 * interface:
 *   signature: void class_141c497e8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c497e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x88_32 */

// 0x1406248c0 class_141c497e8__vf8 (95 bytes)
// likely: that there is no result (heuristic)
void class_141c497e8__vf8(struct class_141c497e8 *this)
{
    int32_t v1;
    uint64_t v2, v3;

    sub_1403b2430(this);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    v1 = this->f0x88_32;
    if (v1 < 1) {
        return;
    }
    if ((int32_t)this->f0x70_32 > v1) {
        do {
            v2 = (uint64_t)this->vt->vf92;
            v3 = rand() /* likely */;
            ((fn_t)v2)(this, (uint32_t)((int32_t)v3 % (int32_t)this->f0x70_32)) /* likely */;
        } while ((int32_t)this->f0x70_32 > (int32_t)this->f0x88_32);
    }
    return;
}
