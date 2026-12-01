/* class_141e1e520::~class_141e1e520 (deleting) @ 0x140d17820
 * name: class_141e1e520::~class_141e1e520 (deleting) (vtable); C name class_141e1e520__deleting_dtor
 * 87 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d17848 sub_14032bad0
 *   0x140d17864 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e191b8 g_141e191b8 stored
 *   0x141e1e520 g_141e1e520 stored
 *   0x141e1e578 g_141e1e578 stored
 * class: class_141e1e520 (slot 0 * destructor of class_141e1e520 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e1e520 vtable_141e1e520 [code]
 * interface:
 *   signature: i64@rax class_141e1e520__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e520; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140d17820 class_141e1e520__deleting_dtor (87 bytes)
// likely: the result (heuristic)
struct class_141e1e520 *class_141e1e520__deleting_dtor(struct class_141e1e520 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e1e520;
    this->f0x28_64 = (uint64_t)&g_141e1e578;
    sub_14032bad0((void *)this + 56);
    this->vt = (void *)&g_141e191b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
