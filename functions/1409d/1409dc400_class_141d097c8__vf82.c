/* class_141d097c8::vf82 @ 0x1409dc400
 * name: class_141d097c8::vf82 (vtable); C name class_141d097c8__vf82
 * 34 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d097c8 (slot 82, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 82 of 0x141d097c8 vtable_141d097c8 [code]
 * interface:
 *   signature: i64@rax class_141d097c8__vf82(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d097c8; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x140_8 */

// 0x1409dc400 class_141d097c8__vf82 (34 bytes)
// likely: the result (heuristic)
uint64_t class_141d097c8__vf82(struct class_141d097c8 *this)
{
    void *v1;

    if ((this->f0x140_8 & 1) != 0) {
        v1 = (void *)this->f0x120_64;
        if (v1 != NULL) {
            return VCALL(v1, 86)(v1) /* likely */;
        }
    }
    return 0;
}
