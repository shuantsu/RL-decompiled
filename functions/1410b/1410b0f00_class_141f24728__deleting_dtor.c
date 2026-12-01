/* class_141f24728::~class_141f24728 (deleting) @ 0x1410b0f00
 * name: class_141f24728::~class_141f24728 (deleting) (vtable); C name class_141f24728__deleting_dtor
 * 111 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b0f31 sub_1410b36f0
 *   0x1410b0f3a class_141f20fe0::~class_141f20fe0
 *   0x1410b0f57 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce7ab0 g_141ce7ab0 stored
 *   0x141f24608 g_141f24608 stored
 *   0x142519d00 g_142519d00 arg
 * class: class_141f24728 (slot 0 * destructor of class_141f24728 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f24728 vtable_141f24728 [code]
 * interface:
 *   signature: i64@rax class_141f24728__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24728; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x88_64 */

// 0x1410b0f00 class_141f24728__deleting_dtor (111 bytes)
// likely: the result (heuristic)
struct class_141f24728 *class_141f24728__deleting_dtor(struct class_141f24728 *this, uint8_t a2)
{
    this->f0x8_64 = (uint64_t)&g_141f24608;
    if (this->f0x88_64 != 0) {
        sub_1410b36f0(&g_142519d00, (void *)this + 96);
    }
    class_141f20fe0__dtor((struct class_141f20fe0 *)&this->f0x8_64);
    this->vt = (void *)&g_141ce7ab0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
