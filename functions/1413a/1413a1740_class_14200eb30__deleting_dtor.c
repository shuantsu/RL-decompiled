/* class_14200eb30::~class_14200eb30 (deleting) @ 0x1413a1740
 * name: class_14200eb30::~class_14200eb30 (deleting) (vtable); C name class_14200eb30__deleting_dtor
 * 102 bytes, 9 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a1758 sub_14135f700
 *   0x1413a1769 (indirect)
 *   0x1413a1782 (indirect)
 *   0x1413a1793 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 * class: class_14200eb30 (slot 0 * destructor of class_14200eb30 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14200eb30 vtable_14200eb30 [code]
 * interface:
 *   signature: i64@rax class_14200eb30__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200eb30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x30_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a1740 class_14200eb30__deleting_dtor (102 bytes)
// likely: the result (heuristic)
struct class_14200eb30 *class_14200eb30__deleting_dtor(struct class_14200eb30 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2, *v3;

    v1 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    this->vt = (void *)&g_14200ea30;
    v3 = (void *)this->f0x8_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
