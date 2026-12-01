/* class_141ec8190::vf214 @ 0x140f26e40
 * name: class_141ec8190::vf214 (vtable); C name class_141ec8190__vf214
 * 90 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f26e7c sub_1403a9c70
 *   0x140f26e8d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516bf0 g_142516bf0 read 8
 *   0x142516de8 g_142516de8 read 8
 * class: class_141ec8190 (slot 214, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 214 of 0x141ec8190 vtable_141ec8190 [code]
 *   slot 214 of 0x141ec8848 vtable_141ec8848 [code]
 *   slot 214 of 0x141ec8f00 vtable_141ec8f00 [code]
 *   slot 214 of 0x141ec95b8 vtable_141ec95b8 [code]
 * interface:
 *   signature: void class_141ec8190__vf214(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec8190; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0x280_64 */

// 0x140f26e40 class_141ec8190__vf214 (90 bytes)
// likely: that there is no result (heuristic)
void class_141ec8190__vf214(struct class_141ec8190 *this)
{
    uint64_t v1, v2;

    if (this->f0x280_64 != 0) {
        v1 = (uint64_t)this->vt->vf67;
        if (this->f0xcb_8 < 3) {
            v2 = *(uint64_u *)&g_142516de8;
        } else {
            v2 = *(uint64_u *)&g_142516bf0;
        }
        ((fn_t)v1)(this, sub_1403a9c70(this, v2, 0), 0, 0) /* likely */;
    }
    return;
}
