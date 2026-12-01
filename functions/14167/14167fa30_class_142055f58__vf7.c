/* class_142055f58::vf7 @ 0x14167fa30
 * name: class_142055f58::vf7 (vtable); C name class_142055f58__vf7
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142055f58 (slot 7, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 7 of 0x142055f58 vtable_142055f58 [code]
 * interface:
 *   signature: i64@rax class_142055f58__vf7(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142055f58; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64 */

// 0x14167fa30 class_142055f58__vf7 (22 bytes)
// likely: the result (heuristic)
uint64_t class_142055f58__vf7(struct class_142055f58 *this)
{
    void *v1;

    v1 = (void *)this->f0xd0_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 7)(v1) /* likely */;
}
