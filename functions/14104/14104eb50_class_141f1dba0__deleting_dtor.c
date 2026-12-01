/* class_141f1dba0::~class_141f1dba0 (deleting) @ 0x14104eb50
 * name: class_141f1dba0::~class_141f1dba0 (deleting) (vtable); C name class_141f1dba0__deleting_dtor
 * 98 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104eb8d class_141f1f458::~class_141f1f458
 *   0x14104eb9f sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c520 g_141f1c520 stored
 *   0x141f1dba0 g_141f1dba0 stored
 *   0x141f1dc18 g_141f1dc18 stored
 *   0x141f1dca8 g_141f1dca8 stored
 * class: class_141f1dba0 (slot 1 * destructor of class_141f1dba0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141f1dba0 vtable_141f1dba0 [code]
 * interface:
 *   signature: i64@rax class_141f1dba0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dba0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x14104eb50 class_141f1dba0__deleting_dtor (98 bytes)
// likely: the result (heuristic)
struct class_141f1dba0 *class_141f1dba0__deleting_dtor(struct class_141f1dba0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f1dba0;
    this->f0x10_64 = (uint64_t)&g_141f1c520;
    this->class_141f1bd18_base.vt = (void *)&g_141f1dc18;
    this->class_141f1bd18_base.class_141a60828_base.vt = (void *)&g_141f1dca8;
    class_141f1f458__dtor((struct class_141f1f458 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
