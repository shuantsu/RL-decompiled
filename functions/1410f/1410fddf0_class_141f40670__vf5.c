/* class_141f40670::vf5 @ 0x1410fddf0
 * name: class_141f40670::vf5 (vtable); C name class_141f40670__vf5
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f40670 (slot 5, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 5 of 0x141f40670 vtable_141f40670 [code]
 * interface:
 *   signature: i64@rax class_141f40670__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_141f41080; /* likely: a class, its layout is in types.h */

// 0x1410fddf0 class_141f40670__vf5 (22 bytes)
// likely: the result (heuristic)
uint64_t class_141f40670__vf5(struct class_141f40670 *this)
{
    struct class_141f41080 *v1;

    v1 = (struct class_141f41080 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    return v1->vt->vf4__purecall(v1) /* likely */;
}
