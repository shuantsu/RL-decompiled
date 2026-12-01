/* class_141f1ced8::vf4 @ 0x141032330
 * name: class_141f1ced8::vf4 (vtable); C name class_141f1ced8__vf4
 * 40 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141032350 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1ced8 (slot 4, introduced; also inherited by 23 classes)
 * vtable slots:
 *   slot 4 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 4 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 4 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 4 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 4 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 4 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 4 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 4 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 4 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 4 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 4 of 0x141f1ced8 vtable_141f1ced8 [code]
 *   slot 4 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 4 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 4 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 4 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 4 of 0x141f1f000 vtable_141f1f000 [code]
 * interface:
 *   signature: void class_141f1ced8__vf4(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h */

// 0x141032330 class_141f1ced8__vf4 (40 bytes)
// likely: that there is no result (heuristic)
void class_141f1ced8__vf4(struct class_141f1ced8 *this, uint8_t a2)
{
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0;
    *(uint8_t *)shadow_1 = a2;
    *(uint32_u *)shadow_1 = *(uint32_u *)shadow_1;
    this->vt->vf3(this, shadow_1) /* likely */;
    return;
}
