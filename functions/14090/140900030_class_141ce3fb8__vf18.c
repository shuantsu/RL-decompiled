/* class_141ce3fb8::vf18 @ 0x140900030
 * name: class_141ce3fb8::vf18 (vtable); C name class_141ce3fb8__vf18
 * 65 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140900062 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce3fb8 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x141ce3fb8 vtable_141ce3fb8 [code]
 * interface:
 *   signature: void class_141ce3fb8__vf18(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce3fb8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x54_32 */

// 0x140900030 class_141ce3fb8__vf18 (65 bytes)
// likely: that there is no result (heuristic)
void class_141ce3fb8__vf18(struct class_141ce3fb8 *this, uint64_t a2)
{
    uint64_t v1;

    this->f0x50_32 = 0;
    if (this->f0x54_32 != (uint32_t)a2) {
        this->f0x54_32 = a2;
        v1 = this->f0x48_64;
        if (v1 != 0 || (int32_t)a2 >= 1) {
            this->f0x48_64 = sub_140324c10(v1, (uint32_t)(a2 << 2), 8) /* likely */;
        }
    }
    return;
}
