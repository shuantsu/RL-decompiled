/* class_14201c9c8::vf20 @ 0x14150bc00
 * name: class_14201c9c8::vf20 (vtable); C name class_14201c9c8__vf20
 * 67 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150bc12 sub_14146b710
 *   0x14150bc1f sub_14146b750
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c9c8 (slot 20, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 20 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i8@rax class_14201c9c8__vf20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c9c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14146b710_0; /* likely: accessed elsewhere (types.h) */

// 0x14150bc00 class_14201c9c8__vf20 (67 bytes)
// likely: the result (heuristic)
int8_t class_14201c9c8__vf20(struct class_14201c9c8 *this, uint32_t a2)
{
    if (a2 != 1) {
        return 1;
    }
    if ((uint8_t)sub_14146b710(this->f0x20_64) != 0) {
        if ((uint8_t)sub_14146b750(this->f0x20_64) == 0) {
            return 0;
        }
    }
    return 1;
}
