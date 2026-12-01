/* class_1420968c8::vf110 @ 0x14188c6f0
 * name: class_1420968c8::vf110 (vtable); C name class_1420968c8__vf110
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\HeightFieldShape.cpp
 * 80 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188c736 sub_141748260
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x142096db0 "..\\..\\Core\\Common\\src\\HeightFieldShape.cpp"
 *   0x142096ec0 "HeightFieldShape::setMaterialIndexHighBits: Only the upper n..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420968c8 (slot 110, overrides _purecall) [likely]
 * vtable slots:
 *   slot 110 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void class_1420968c8__vf110(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1ec_16 */

// 0x14188c6f0 class_1420968c8__vf110 (80 bytes)
// likely: that there is no result (heuristic)
void class_1420968c8__vf110(struct class_1420968c8 *this, uint16_t a2)
{
    this->f0x1ec_16 = a2;
    if ((a2 & 0xff80) != a2) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\HeightFieldShape.cpp", 262, 0, "HeightFieldShape::setMaterialIndexHighBits: Only the upper nine bits may be set!");
    }
    return;
}
