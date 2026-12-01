/* class_142012328::class_142012328 @ 0x1413f2f10
 * name: class_142012328::class_142012328 (vtable); C name class_142012328__ctor
 * 184 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f2f71 sub_14135f680
 *   0x1413f2f81 sub_141373e20
 *   0x1413f2f8d sub_141373e20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c638 g_14200c638 stored
 *   0x142012328 g_142012328 stored
 * constructor candidate of class_142012328 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142012328__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012328; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_8 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct class_142010358; /* likely: a class, its layout is in types.h */

// 0x1413f2f10 class_142012328__ctor (184 bytes)
// likely: the result (heuristic)
struct class_142012328 *class_142012328__ctor(struct class_142012328 *this, struct class_142010358 *a2, struct s_141373e20_1 *a3, struct s_141373e20_1 *a4)
{
    this->f0x10_32 = 0x20001;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c638;
    this->vt = (void *)&g_142012328;
    this->f0x14_32 = 0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x18_64 = (uint64_t)a2;
    sub_141373e20((void *)this + 32, a3);
    sub_141373e20((void *)this + 40, a4);
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x4c_32 = 0;
    this->f0x50_8 = 0;
    return this;
}
