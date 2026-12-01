/* class_142015480::class_142015480 @ 0x141459330
 * name: class_142015480::class_142015480 (vtable); C name class_142015480__ctor
 * 139 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141459358 class_142015440::class_142015440
 *   0x14145937e cosf (import)
 *   0x14145938e sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142015480 g_142015480 stored
 * constructor candidate of class_142015480 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142015480__ctor(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414591e0_2; /* likely: accessed elsewhere (types.h) */

struct class_142015480; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x2c_32, f0x3c_32, f0x40_32 */

// 0x141459330 class_142015480__ctor (139 bytes)
// likely: the result (heuristic)
struct class_142015480 *class_142015480__ctor(struct class_142015480 *this, struct s_1414591e0_2 *a2, uint128_t a3, float a4)
{
    float v1, v2, v3;

    class_142015440__ctor((struct class_142015440 *)this, 1, a2);
    v1 = a4 * 20.0f;
    this->vt = (void *)&g_142015480;
    this->f0x40_32 = a3;
    this->f0x3c_f32 = v1;
    v2 = as_f32((uint32_t)cosf(a3) /* likely */) * v1;
    v3 = as_f32((uint32_t)sinf(a3) /* likely */) * v1;
    this->f0x28_f32 = v2;
    this->f0x2c_f32 = v3;
    return this;
}
