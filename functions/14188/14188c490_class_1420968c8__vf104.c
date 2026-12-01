/* class_1420968c8::vf104 @ 0x14188c490
 * name: class_1420968c8::vf104 (vtable); C name class_1420968c8__vf104
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\HeightFieldShape.cpp
 * 184 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188c518 sub_141748260
 *   0x14188c520 sub_14186eec0
 * tail calls:
 *   sub_1418f5b80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x142096db0 "..\\..\\Core\\Common\\src\\HeightFieldShape.cpp"
 *   0x142096de0 "HeightFieldShape::setHeightScale: Height scale must be posit..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420968c8 (slot 104, overrides _purecall) [likely]
 * vtable slots:
 *   slot 104 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: v128@xmm0 class_1420968c8__vf104(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0xec_32, f0x1e0_32, f0x200_32 */

// 0x14188c490 class_1420968c8__vf104 (184 bytes)
// likely: the result (heuristic)
uint128_t class_1420968c8__vf104(struct class_1420968c8 *this, float a2)
{
    uint128_t v1;
    float v2;

    v1 = (uint128_t)as_u32(this->f0x1e0_f32 - a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(as_f32((uint32_t)v1) >= 1.1920929e-7f)) {
        return v1;
    }
    this->f0x1e0_f32 = a2;
    if (!(a2 > 1.1920929e-7f)) {
        v2 = 3.4028235e38f;
    } else {
        v2 = 1.0f / a2;
    }
    this->f0x200_32 = as_u32(v2);
    if (!(a2 > 1.1920929e-7f)) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\HeightFieldShape.cpp", 206, 0, "HeightFieldShape::setHeightScale: Height scale must be positive!");
    }
    sub_14186eec0(this);
    return sub_1418f5b80(this->f0xec_32, 12, __noarg, __noarg);
}
