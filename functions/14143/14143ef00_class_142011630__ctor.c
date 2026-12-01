/* class_142011630::class_142011630 @ 0x14143ef00
 * name: class_142011630::class_142011630 (vtable); C name class_142011630__ctor
 * 112 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143ef27 sub_14135f720
 *   0x14143ef35 sub_14135f700
 *   0x14143ef53 sub_14143d0c0
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420115c0 g_1420115c0 stored
 *   0x142011630 g_142011630 stored
 *   0x142011638 g_142011638 stored
 *   0x142014bf0 g_142014bf0 stored
 *   0x142014bf8 g_142014bf8 stored
 * constructor candidate of class_142011630 [likely: installs]
 * interface:
 *   signature: void class_142011630__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011630; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64, f0x50_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14143ef00 class_142011630__ctor (112 bytes)
// likely: that there is no result (heuristic)
void class_142011630__ctor(struct class_142011630 *this)
{
    struct s_14135f720_0 *v1;
    struct s_14135f700_0 *v2;

    this->vt = (void *)&g_142014bf0;
    this->f0x10_64 = (uint64_t)&g_142014bf8;
    v1 = (struct s_14135f720_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x48_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->vt = (void *)&g_142011630;
    this->f0x10_64 = (uint64_t)&g_142011638;
    sub_14143d0c0((void *)this + 24);
    this->f0x10_64 = (uint64_t)&g_1420115c0;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
