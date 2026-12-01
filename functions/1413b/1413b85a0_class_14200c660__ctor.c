/* class_14200c660::class_14200c660 @ 0x1413b85a0
 * name: class_14200c660::class_14200c660 (vtable); C name class_14200c660__ctor
 * 131 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b85f1 sub_1413950a0
 *   0x1413b85fe sub_14135f680
 *   0x1413b860c sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c660 g_14200c660 stored
 *   0x14200c668 g_14200c668 stored
 *   0x14200c690 g_14200c690 stored
 * constructor candidate of class_14200c660 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c660__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_14200c660; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_64, f0x28_64 */

// 0x1413b85a0 class_14200c660__ctor (131 bytes)
// likely: the result (heuristic)
struct class_14200c660 *class_14200c660__ctor(struct class_14200c660 *this, struct s_14135f680_0 *a2)
{
    struct s_14135f680_0 *v1;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c660;
    this->class_142008448_base.vt = (void *)&g_14200c668;
    this->f0x18_64 = (uint64_t)&g_14200c690;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    sub_1413950a0((void *)this + 48, 0) /* likely */;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct s_14135f680_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x20_64 = (uint64_t)a2;
    return this;
}
