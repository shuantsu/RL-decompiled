/* class_141c9dd98::vf81 @ 0x140782560
 * name: class_141c9dd98::vf81 (vtable); C name class_141c9dd98__vf81
 * 48 bytes, 7 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c9dd98 (slot 81, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 81 of 0x141c9dd98 vtable_141c9dd98 [code]
 *   slot 81 of 0x141c9e590 vtable_141c9e590 [code]
 *   slot 81 of 0x141c9eae8 vtable_141c9eae8 [code]
 *   slot 81 of 0x141c9f038 vtable_141c9f038 [code]
 * interface:
 *   signature: i64@rax class_141c9dd98__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9dd98; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x140782560 class_141c9dd98__vf81 (48 bytes)
// likely: the result (heuristic)
uint64_t class_141c9dd98__vf81(struct class_141c9dd98 *this, void *a2, void *a3, void *a4)
{
    void *v1;

    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        return VCALL(v1, 81)(v1, a2, a3, a4) /* likely */;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = 0;
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0xffffffff;
    }
    return *(uint64_u *)a2 != 0;
}
