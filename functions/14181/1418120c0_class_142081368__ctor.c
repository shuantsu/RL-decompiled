/* class_142081368::class_142081368 @ 0x1418120c0
 * name: class_142081368::class_142081368 (vtable); C name class_142081368__ctor
 * 127 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181211d (indirect)
 *   0x141812131 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142081368 g_142081368 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142081368 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142081368__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081368; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_64 */

// 0x1418120c0 class_142081368__ctor (127 bytes)
// likely: the result (heuristic)
struct class_142081368 *class_142081368__ctor(struct class_142081368 *this, uint64_t a2, void *a3, float a4, uint32_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a5;
    this->f0x14_f32 = a4;
    this->vt = (void *)&g_142081368;
    this->f0x28_64 = (uint64_t)a3;
    this->f0x1c_32 = 0;
    this->f0x20_64 = a2;
    this->f0x10_f32 = 1.0f / a4;
    v2 = (uint32_t)1 << (v1 & 0x1f);
    this->f0x18_32 = v2;
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = VCALL(v3, 2)(v3, (uint64_t)v2 << 3, 1, a2) /* likely */;
    v5 = (uint64_t)this->f0x18_32 << 3;
    this->f0x8_64 = v4;
    memset(v4, 0, v5) /* likely */;
    return this;
}
