/* class_141c8bcd0::vf80 @ 0x140711290
 * name: class_141c8bcd0::vf80 (vtable); C name class_141c8bcd0__vf80
 * 90 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071129d class_141c8a330::vf80
 *   0x1407112cc sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8bcd0 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8bcd0 vtable_141c8bcd0 [code]
 * interface:
 *   signature: void class_141c8bcd0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8bcd0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64, f0xc8_32, f0xcc_32 */

// 0x140711290 class_141c8bcd0__vf80 (90 bytes)
// likely: that there is no result (heuristic)
void class_141c8bcd0__vf80(struct class_141c8bcd0 *this, void *a2)
{
    uint64_t v1;

    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    this->f0xc8_32 = 0;
    if (this->f0xcc_32 != 0) {
        this->f0xcc_32 = 0;
        v1 = this->f0xc0_64;
        if (v1 != 0) {
            this->f0xc0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0xb8_64 = 0;
    return;
}
