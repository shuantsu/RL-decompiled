/* class_1420122f8::class_1420122f8 @ 0x1413f32b0
 * name: class_1420122f8::class_1420122f8 (vtable); C name class_1420122f8__ctor
 * 175 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f330b sub_14135f680
 *   0x1413f331b sub_141373e20
 *   0x1413f3327 sub_141373e20
 *   0x1413f3330 sub_1413741b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c638 g_14200c638 stored
 *   0x1420122f8 g_1420122f8 stored
 * constructor candidate of class_1420122f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420122f8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420122f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_64, f0x38_32, f0x3c_32, f0x40_8 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct class_142010358; /* likely: a class, its layout is in types.h */

// 0x1413f32b0 class_1420122f8__ctor (175 bytes)
// likely: the result (heuristic)
struct class_1420122f8 *class_1420122f8__ctor(struct class_1420122f8 *this, struct class_142010358 *a2, struct s_141373e20_1 *a3, struct s_141373e20_1 *a4)
{
    this->f0x10_32 = 0x20001;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200c638;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_1420122f8;
    this->f0x14_32 = 0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x18_64 = (uint64_t)a2;
    sub_141373e20((void *)this + 32, a3);
    sub_141373e20((void *)this + 40, a4);
    sub_1413741b0((void *)this + 48);
    this->f0x38_32 = 0;
    this->f0x3c_32 = 0;
    this->f0x40_8 = 0;
    return this;
}
