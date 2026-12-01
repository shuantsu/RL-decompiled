/* class_141eeba28::vf108 @ 0x140f07680
 * name: class_141eeba28::vf108 (vtable); C name class_141eeba28__vf108
 * 17 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b852b0::vf108
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eeba28 (slot 108, overrides class_141b852b0::vf108) [likely]
 * vtable slots:
 *   slot 108 of 0x141eeba28 vtable_141eeba28 [code]
 * interface:
 *   signature: i64@rax class_141eeba28__vf108(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf88 at 0x14099868c, through class_141b842f8::vf108 (vf108_Bytes)
 * virtual caller (likely): class_141b842f8::vf124 at 0x14099ebc8, through class_141b842f8::vf108 (vf108_Bytes)
 * virtual caller (likely): class_141b842f8::vf124 at 0x14099ec1c, through class_141b842f8::vf108 (vf108_Bytes)
 */
struct class_141eeba28; /* likely: a class, its layout is in types.h; fields used here: f0x300_64 */

// 0x140f07680 class_141eeba28__vf108 (17 bytes)
// likely: the result (heuristic)
uint64_t class_141eeba28__vf108(struct class_141eeba28 *this)
{
    uint64_t v1;

    v1 = this->f0x300_64;
    if (v1 == 0) {
        return class_141b852b0__vf108((struct class_141b852b0 *)this);
    }
    return v1;
}
