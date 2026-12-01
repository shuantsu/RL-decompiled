/* class_141d5f388::~class_141d5f388 (deleting) @ 0x140b70b50
 * name: class_141d5f388::~class_141d5f388 (deleting) (vtable); C name class_141d5f388__deleting_dtor
 * 99 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b70b77 sub_1405535e0
 *   0x140b70b8d sub_140439840
 *   0x140b70ba0 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141d5f388 g_141d5f388 stored
 *   0x141d5f408 g_141d5f408 stored
 * class: class_141d5f388 (slot 0 * destructor of class_141d5f388 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d5f388 vtable_141d5f388 [code]
 * interface:
 *   signature: i64@rax class_141d5f388__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f388; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

// 0x140b70b50 class_141d5f388__deleting_dtor (99 bytes)
// likely: the result (heuristic)
struct class_141d5f388 *class_141d5f388__deleting_dtor(struct class_141d5f388 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d5f388;
    this->f0x278_64 = (uint64_t)&g_141d5f408;
    sub_1405535e0(this);
    this->f0x278_64 = (uint64_t)&g_141ba3a68;
    sub_140439840(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
