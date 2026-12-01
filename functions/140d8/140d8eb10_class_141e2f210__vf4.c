/* class_141e2f210::vf4 @ 0x140d8eb10
 * name: class_141e2f210::vf4 (vtable); C name class_141e2f210__vf4
 * 119 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8eb39 sub_140324820
 *   0x140d8eb58 (indirect)
 *   0x140d8eb6c sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e2f210 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141e2f210 vtable_141e2f210 [code]
 * interface:
 *   signature: void class_141e2f210__vf4(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f210; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64 */

// 0x140d8eb10 class_141e2f210__vf4 (119 bytes)
// likely: that there is no result (heuristic)
void class_141e2f210__vf4(struct class_141e2f210 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    this->f0x60_64 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x58_64 = 0;
    }
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, (uint64_t)v2 != (uint64_t)this + 24) /* likely */;
        this->f0x50_64 = 0;
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return;
}
