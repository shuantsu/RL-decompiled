/* class_141e71590::vf85 @ 0x140e556c0
 * name: class_141e71590::vf85 (vtable); C name class_141e71590__vf85
 * 100 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e556c9 class_141d09208::vf85
 *   0x140e55712 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e71590 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: i64@rax class_141e71590__vf85(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71590; /* likely: a class, its layout is in types.h; fields used here: f0x368_64, f0x370_64, f0x3e8_64, f0x3f0_32, f0x3f4_32 */

// 0x140e556c0 class_141e71590__vf85 (100 bytes)
// likely: the result (heuristic)
uint64_t class_141e71590__vf85(struct class_141e71590 *this)
{
    uint64_t v1, v2;

    class_141d09208__vf85((struct class_141d09208 *)this);
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    this->f0x3f0_32 = 0;
    if (this->f0x3f4_32 == 0) {
        v1 = 0;
    } else {
        this->f0x3f4_32 = 0;
        v2 = this->f0x3e8_64;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_140324c10(v2, 0, 8) /* likely */;
            this->f0x3e8_64 = v1;
        }
    }
    return v1;
}
