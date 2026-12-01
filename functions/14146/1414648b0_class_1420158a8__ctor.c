/* class_1420158a8::class_1420158a8 @ 0x1414648b0
 * name: class_1420158a8::class_1420158a8 (vtable); C name class_1420158a8__ctor
 * 119 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414648f1 sub_141466400
 *   0x14146490f class_142008880::class_142008880
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420157f0 g_1420157f0 stored
 *   0x1420158a8 g_1420158a8 stored
 * constructor candidate of class_1420158a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420158a8__ctor(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420158a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x30_8, f0x34_32 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1414648b0 class_1420158a8__ctor (119 bytes)
// likely: the result (heuristic)
struct class_1420158a8 *class_1420158a8__ctor(struct class_1420158a8 *this, struct s_14135f680_0 *a2, uint8_t a3)
{
    this->f0x8_32 = 1;
    this->vt = (void *)&g_1420157f0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_8 = 1;
    this->f0x34_32 = 0;
    sub_141466400(this, 0);
    this->f0x30_8 = 1;
    this->vt = (void *)&g_1420158a8;
    class_142008880__ctor((struct class_142008880 *)((uint64_t)this + 56), a2, a3);
    return this;
}
