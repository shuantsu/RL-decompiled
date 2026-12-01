/* class_141cdaf18::vf8 @ 0x1408cb250
 * name: class_141cdaf18::vf8 (vtable); C name class_141cdaf18__vf8
 * 34 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403b2430
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdaf18 (slot 8, overrides sub_1403b2430; also inherited by 14 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141cdaf18 vtable_141cdaf18 [code]
 *   slot 8 of 0x141cdb210 vtable_141cdb210 [code]
 *   slot 8 of 0x141cdb508 vtable_141cdb508 [code]
 *   slot 8 of 0x141cdb800 vtable_141cdb800 [code]
 *   slot 8 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 *   slot 8 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 *   slot 8 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 *   slot 8 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 8 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 *   slot 8 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 *   slot 8 of 0x141cdccd8 vtable_141cdccd8 [code]
 *   slot 8 of 0x141cdcfd0 vtable_141cdcfd0 [code]
 *   slot 8 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 8 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 *   slot 8 of 0x141ee3fe8 vtable_141ee3fe8 [code]
 * interface:
 *   signature: void class_141cdaf18__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdaf18; /* likely: a class, its layout is in types.h; fields used here: f0xa4_8, f0xa8_32 */

// 0x1408cb250 class_141cdaf18__vf8 (34 bytes)
// likely: that there is no result (heuristic)
void class_141cdaf18__vf8(struct class_141cdaf18 *this)
{
    uint32_t v1;

    v1 = this->f0xa8_32;
    if ((v1 >> 9) & 1) {
        this->f0xa4_8 = 1;
        this->f0xa8_32 = v1 & 0xfffffdff;
    }
    sub_1403b2430(this); return;
}
