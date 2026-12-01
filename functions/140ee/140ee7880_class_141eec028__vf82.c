/* class_141eec028::vf82 @ 0x140ee7880
 * name: class_141eec028::vf82 (vtable); C name class_141eec028__vf82
 * 123 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee78cf sub_1403a9c70
 *   0x140ee78e0 (indirect)
 * tail calls:
 *   class_141b84018::vf82
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425169a8 g_1425169a8 read 8
 * class: class_141eec028 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141eec028 vtable_141eec028 [code]
 * interface:
 *   signature: void class_141eec028__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eec028; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x11c_32 */

// 0x140ee7880 class_141eec028__vf82 (123 bytes)
// likely: that there is no result (heuristic)
void class_141eec028__vf82(struct class_141eec028 *this, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x11c_32;
    if (((uint8_t)v1 & 2) != 0 && a2 == 0) {
        this->f0x11c_32 = v1 & 0xfffffffd;
        if ((this->f0x10_64 & 0x200000000) == 0) {
            v2 = (uint64_t)this->vt->vf67;
            ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_1425169a8, 0), 0, 0) /* likely */;
        }
    }
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
