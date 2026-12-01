/* class_142012460::class_142012460 @ 0x1413f55c0
 * name: class_142012460::class_142012460 (vtable); C name class_142012460__ctor
 * 132 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f55fd sub_1413741b0
 *   0x1413f560f sub_14135f700
 *   0x1413f5629 sub_14135f720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142012460 g_142012460 stored
 * constructor candidate of class_142012460 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142012460__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x48_8, f0x50_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f55c0 class_142012460__ctor (132 bytes)
// likely: the result (heuristic)
struct class_142012460 *class_142012460__ctor(struct class_142012460 *this)
{
    struct s_14135f700_0 *v1;
    struct s_14135f720_0 *v2;

    this->f0x10_32 = 24;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142012460;
    this->f0x18_64 = 0;
    this->f0x30_64 = 0;
    sub_1413741b0((void *)this + 64);
    this->f0x50_64 = 0;
    v1 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x18_64 = 0;
    this->f0x48_8 = 0;
    this->f0x20_64 = 0;
    v2 = (struct s_14135f720_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    return this;
}
