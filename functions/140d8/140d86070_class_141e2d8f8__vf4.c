/* class_141e2d8f8::vf4 @ 0x140d86070
 * name: class_141e2d8f8::vf4 (vtable); C name class_141e2d8f8__vf4
 * 76 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86091 sub_140324820
 *   0x140d860ab sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e2d8f8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141e2d8f8 vtable_141e2d8f8 [code]
 * interface:
 *   signature: void class_141e2d8f8__vf4(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d8f8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x140d86070 class_141e2d8f8__vf4 (76 bytes)
// likely: that there is no result (heuristic)
void class_141e2d8f8__vf4(struct class_141e2d8f8 *this, uint8_t a2)
{
    uint64_t v1;

    this->f0x18_64 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x10_64 = 0;
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return;
}
