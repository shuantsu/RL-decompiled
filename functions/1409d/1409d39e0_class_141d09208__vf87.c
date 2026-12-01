/* class_141d09208::vf87 @ 0x1409d39e0
 * name: class_141d09208::vf87 (vtable); C name class_141d09208__vf87
 * 69 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d3a13 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d09208 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141d09208 vtable_141d09208 [code]
 * interface:
 *   signature: i64@rax class_141d09208__vf87(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d09208::vf85 at 0x1409e0420, through class_141d09208::vf87
 */
struct class_141d09208; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x10c_32 */

// 0x1409d39e0 class_141d09208__vf87 (69 bytes)
// likely: the result (heuristic)
uint64_t class_141d09208__vf87(struct class_141d09208 *this)
{
    uint64_t v1, v2;

    this->f0x108_32 = 0;
    if (this->f0x10c_32 == 0) {
        v1 = 0;
    } else {
        this->f0x10c_32 = 0;
        v2 = this->f0x100_64;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_140324c10(v2, 0, 8) /* likely */;
            this->f0x100_64 = v1;
        }
    }
    return v1;
}
