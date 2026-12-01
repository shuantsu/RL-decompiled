/* class_142016660::class_142016660 @ 0x141494f90
 * name: class_142016660::class_142016660 (vtable); C name class_142016660__ctor
 * 204 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141494fc3 sub_14135f680
 *   0x141495031 sub_14135f680
 *   0x141495042 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142016660 g_142016660 stored
 * constructor candidate of class_142016660 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142016660__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_8, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_16, f0x70_64, f0x78_64, f0x80_32, f0x8c_32, … (19 in all) */

// 0x141494f90 class_142016660__ctor (204 bytes)
// likely: the result (heuristic)
struct class_142016660 *class_142016660__ctor(struct class_142016660 *this, struct class_142016588 *a2)
{
    struct class_142016660 *v1;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142016660;
    this->f0x8_32 = 1;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_8 = 1;
    this->f0x60_16 = 0;
    this->f0xa0_16 = 0;
    this->f0x70_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0xff000000;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0xbf800000;
    this->f0x8c_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x90_64 = 0xffffffffff000000;
    this->f0x98_64 = 0xffffffffff808080;
    sub_14135f680(this);
    v1 = (struct class_142016660 *)a2->f0xd8_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a2->f0xd8_64 = (uint64_t)this;
    return this;
}
