/* class_141d2e8d8::~class_141d2e8d8 (deleting) @ 0x140aa25e0
 * name: class_141d2e8d8::~class_141d2e8d8 (deleting) (vtable); C name class_141d2e8d8__deleting_dtor
 * 93 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa25fd sub_140b16fd0
 *   0x140aa260e sub_140aa17c0
 *   0x140aa262a sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2e888 g_141d2e888 stored
 *   0x141d2e8d8 g_141d2e8d8 stored
 * class: class_141d2e8d8 (slot 0 * destructor of class_141d2e8d8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d2e8d8 vtable_141d2e8d8 [code]
 * interface:
 *   signature: i64@rax class_141d2e8d8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e8d8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140b16fd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140aa25e0 class_141d2e8d8__deleting_dtor (93 bytes)
// likely: the result (heuristic)
struct class_141d2e8d8 *class_141d2e8d8__deleting_dtor(struct class_141d2e8d8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d2e8d8;
    sub_140b16fd0(this->f0x20_64);
    this->f0x20_64 = 0;
    sub_140aa17c0((void *)this + 40);
    this->vt = (void *)&g_141d2e888;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
