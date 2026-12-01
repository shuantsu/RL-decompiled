/* class_141c20438::vf97 @ 0x1405c3f40
 * name: class_141c20438::vf97 (vtable); C name class_141c20438__vf97
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b7eaa0::vf97
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f7fb4 g_1424f7fb4 write 4
 * class: class_141c20438 (slot 97, overrides class_141b7eaa0::vf97; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 97 of 0x141c20438 vtable_141c20438 [code]
 *   slot 97 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 97 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 97 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 97 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 97 of 0x141eda310 vtable_141eda310 [code]
 *   slot 97 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 97 of 0x141edb440 vtable_141edb440 [code]
 *   slot 97 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 97 of 0x141edc570 vtable_141edc570 [code]
 *   slot 97 of 0x141edce08 vtable_141edce08 [code]
 *   slot 97 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf97(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x2c8_32 */

// 0x1405c3f40 class_141c20438__vf97 (23 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf97(struct class_141c20438 *this)
{
    *(uint32_u *)&g_1424f7fb4 = (this->f0x2c8_32 >> 4) & 1;
    class_141b7eaa0__vf97((struct class_141b7eaa0 *)this); return;
}
