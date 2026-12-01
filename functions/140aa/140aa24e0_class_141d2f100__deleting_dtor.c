/* class_141d2f100::~class_141d2f100 (deleting) @ 0x140aa24e0
 * name: class_141d2f100::~class_141d2f100 (deleting) (vtable); C name class_141d2f100__deleting_dtor
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa24fd sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2f100 g_141d2f100 stored
 * class: class_141d2f100 (slot 2 * destructor of class_141d2f100 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 2 of 0x141d2f100 vtable_141d2f100 [code]
 * interface:
 *   signature: i64@rax class_141d2f100__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2f100; /* likely: a class, its layout is in types.h */

// 0x140aa24e0 class_141d2f100__deleting_dtor (43 bytes)
// likely: the result (heuristic)
struct class_141d2f100 *class_141d2f100__deleting_dtor(struct class_141d2f100 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d2f100;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
