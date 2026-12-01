/* class_141c076c0::vf85 @ 0x1405918e0
 * name: class_141c076c0::vf85 (vtable); C name class_141c076c0__vf85
 * 70 bytes, 8 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140591908 sub_140337730
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c076c0 (slot 85, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 85 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 85 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 85 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: i32@rax class_141c076c0__vf85(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf86 at 0x14058b0bb, through class_141c076c0::vf85 (vf85_Bytes)
 * virtual caller (likely): class_141c076c0::vf93 at 0x14058e18d, through class_141c076c0::vf85 (vf85_Bytes)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x158_32, f0x200_8 */

// 0x1405918e0 class_141c076c0__vf85 (70 bytes)
// likely: the result (heuristic)
int32_t class_141c076c0__vf85(struct class_141c076c0 *this)
{
    uint32_t v1;
    uint64_t v2;

    if (this->f0x200_8 != 2 || (int32_t)this->f0x158_32 < 1) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    v2 = sub_140337730((void *)this + 136);
    if ((uint32_t)v2 != 0 || v1 != 0) {
        return 1;
    }
    return v2;
}
