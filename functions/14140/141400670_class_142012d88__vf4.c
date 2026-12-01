/* class_142012d88::vf4 @ 0x141400670
 * name: class_142012d88::vf4 (vtable); C name class_142012d88__vf4
 * 50 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140067d sub_1414002e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142012d88 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142012d88 vtable_142012d88 [code]
 * interface:
 *   signature: f32@xmm0 class_142012d88__vf4(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012d88; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32 */

// 0x141400670 class_142012d88__vf4 (50 bytes)
// likely: the result (heuristic)
float class_142012d88__vf4(struct class_142012d88 *this, uint32_t a2, uint32_t a3)
{
    uint128_t v1;

    sub_1414002e0((void *)this + 96, a2, a3, /*out xmm0*/ &v1);
    return as_f32((uint32_t)v1) * 1024.0f / (float)(int64_t)(uint64_t)this->f0xa4_32;
}
