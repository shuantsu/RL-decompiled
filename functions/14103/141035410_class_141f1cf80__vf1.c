/* class_141f1cf80::vf1 @ 0x141035410
 * name: class_141f1cf80::vf1 (vtable); C name class_141f1cf80__vf1
 * 68 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103542e (indirect)
 *   0x14103543b sub_141001ec0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cf80 (slot 1, overrides _purecall; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 1 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 1 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 1 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 1 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 1 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 1 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 1 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 1 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 1 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 1 of 0x141f1f000 vtable_141f1f000 [code]
 *   slot 1 of 0x141f1f838 vtable_141f1f838 [code]
 *   slot 1 of 0x141f204e0 vtable_141f204e0 [code]
 *   slot 1 of 0x141f22190 vtable_141f22190 [code]
 *   slot 1 of 0x141f22b78 vtable_141f22b78 [code]
 *   slot 1 of 0x141f22f20 vtable_141f22f20 [code]
 * interface:
 *   signature: i8@rax class_141f1cf80__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cf80; /* likely: a class, its layout is in types.h */

// 0x141035410 class_141f1cf80__vf1 (68 bytes)
// likely: the result (heuristic)
int8_t class_141f1cf80__vf1(struct class_141f1cf80 *this)
{
    void *v1;
    bool v2;

    v1 = (void *)(this == NULL ? 0 : (uint64_t)this - 40);
    if ((uint8_t)VCALL(v1, 35)(v1, 1) /* likely */ == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_141001ec0(v1) == 1;
    return v2;
}
