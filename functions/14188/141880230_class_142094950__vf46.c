/* class_142094950::vf46 @ 0x141880230
 * name: class_142094950::vf46 (vtable); C name class_142094950__vf46
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\SphereShape.cpp
 * 113 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188027a sub_141748260
 *   0x141880282 sub_14186eec0
 * tail calls:
 *   sub_1418f5b80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142094dd0 "SphereShape::setRadius: radius should be positive!"
 *   0x142094e08 "..\\..\\Core\\Common\\src\\SphereShape.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142094950 (slot 46, overrides _purecall) [likely]
 * vtable slots:
 *   slot 46 of 0x142094950 vtable_142094950 [code]
 * interface:
 *   signature: void class_142094950__vf46(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094950; /* likely: a class, its layout is in types.h; fields used here: f0xec_32, f0x1d8_32 */

// 0x141880230 class_142094950__vf46 (113 bytes)
// likely: that there is no result (heuristic)
void class_142094950__vf46(struct class_142094950 *this, float a2)
{
    this->f0x1d8_f32 = a2;
    if (!(a2 > 0.0f)) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\SphereShape.cpp", 66, 0, "SphereShape::setRadius: radius should be positive!");
    }
    sub_14186eec0(this);
    sub_1418f5b80(this->f0xec_32, 0, __noarg, __noarg); return;
}
