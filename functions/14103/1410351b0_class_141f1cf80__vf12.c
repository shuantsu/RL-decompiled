/* class_141f1cf80::vf12 @ 0x1410351b0
 * name: class_141f1cf80::vf12 (vtable); C name class_141f1cf80__vf12
 * 40 bytes, 3 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cf80 (slot 12, overrides _purecall; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 12 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 12 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 12 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 12 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 12 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 12 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 12 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 12 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 12 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 12 of 0x141f1f000 vtable_141f1f000 [code]
 *   slot 12 of 0x141f1f838 vtable_141f1f838 [code]
 *   slot 12 of 0x141f204e0 vtable_141f204e0 [code]
 *   slot 12 of 0x141f22190 vtable_141f22190 [code]
 *   slot 12 of 0x141f22b78 vtable_141f22b78 [code]
 *   slot 12 of 0x141f22f20 vtable_141f22f20 [code]
 * interface:
 *   signature: i64@rax class_141f1cf80__vf12(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf15 at 0x1410328ef, through class_141f1ced8::vf12 (vf12__purecall)
 * virtual caller (likely): class_141f1cf80::vf11 at 0x14103534f, through class_141f1cf80::vf12 (vf12__purecall)
 * virtual caller (likely): class_141f1cf80::vf10 at 0x1410354a3, through class_141f1cf80::vf12 (vf12__purecall)
 */
struct class_141f1cf80; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1410351b0 class_141f1cf80__vf12 (40 bytes)
// likely: the result (heuristic)
struct class_141f1cf80 *class_141f1cf80__vf12(struct class_141f1cf80 *this)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return this;
    }
    v2 = (void *)(this == NULL ? 0 : (uint64_t)this - 40);
    return VCALL(v2, 74)(v2, 0, v1 + 16) /* likely */;
}
