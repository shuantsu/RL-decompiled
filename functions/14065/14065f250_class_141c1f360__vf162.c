/* class_141c1f360::vf162 @ 0x14065f250
 * name: class_141c1f360::vf162 (vtable); C name class_141c1f360__vf162
 * 25 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1f360 (slot 162, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 162 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 162 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 162 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 162 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 162 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 162 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 162 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 162 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1f360__vf162(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

// 0x14065f250 class_141c1f360__vf162 (25 bytes)
// likely: the result (heuristic)
uint64_t class_141c1f360__vf162(struct class_141c1f360 *this)
{
    void *v1;

    v1 = (void *)this->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 162)(v1) /* likely */;
}
