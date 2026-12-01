/* class_141f412c0::vf8 @ 0x1411042a0
 * name: class_141f412c0::vf8 (vtable); C name class_141f412c0__vf8
 * 151 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411042cd sub_141104430
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141f412c0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141f412c0 vtable_141f412c0 [code]
 * interface:
 *   signature: i32@rax class_141f412c0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f412c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1c_32, f0x68_32, f0x128_32 */

struct s_141104430_0; /* likely: accessed elsewhere (types.h) */

// 0x1411042a0 class_141f412c0__vf8 (151 bytes)
// likely: the result (heuristic)
int32_t class_141f412c0__vf8(struct class_141f412c0 *this, void *a2)
{
    float v1;
    uint32_t v2;

    if (*(uint32_u *)a2 != 0) {
        sub_141104430(this->f0x8_64, (void *)this + 24);
        v1 = (float)(int64_t)(uint64_t)*(uint32_u *)a2 * 100.0f / f32_max_x86(f32_min_x86(this->f0x68_f32 + this->f0x1c_f32, 1600.0f), 25.0f) + this->f0x128_f32;
        v2 = f32_to_i64_trunc(v1);
        *(uint32_u *)a2 = v2;
        this->f0x128_f32 = v1 - (float)(int64_t)(uint64_t)v2;
        return 45;
    }
    return 17;
}
