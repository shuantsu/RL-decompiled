/* class_141f1cf80::vf2 @ 0x141035460
 * name: class_141f1cf80::vf2 (vtable); C name class_141f1cf80__vf2
 * 49 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103547e (indirect)
 * tail calls:
 *   sub_141006900
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cf80 (slot 2, overrides _purecall; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 2 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 2 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 2 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 2 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 2 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 2 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 2 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 2 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 2 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 2 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 2 of 0x141f1f000 vtable_141f1f000 [code]
 *   slot 2 of 0x141f1f838 vtable_141f1f838 [code]
 *   slot 2 of 0x141f204e0 vtable_141f204e0 [code]
 *   slot 2 of 0x141f22190 vtable_141f22190 [code]
 *   slot 2 of 0x141f22b78 vtable_141f22b78 [code]
 *   slot 2 of 0x141f22f20 vtable_141f22f20 [code]
 * interface:
 *   signature: void class_141f1cf80__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cf80; /* likely: a class, its layout is in types.h */

struct class_141f1cec8; /* likely: a class, its layout is in types.h */

// 0x141035460 class_141f1cf80__vf2 (49 bytes)
// likely: that there is no result (heuristic)
void class_141f1cf80__vf2(struct class_141f1cf80 *this)
{
    void *v1;

    v1 = (void *)(this == NULL ? 0 : (uint64_t)this - 40);
    VCALL(v1, 36)(v1, 1) /* likely */;
    sub_141006900(v1); return;
}
