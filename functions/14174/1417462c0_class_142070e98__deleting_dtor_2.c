/* class_142070e98::~class_142070e98 (deleting) (2) @ 0x1417462c0
 * name: class_142070e98::~class_142070e98 (deleting) (2) (vtable); C name class_142070e98__deleting_dtor_2
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417462dd sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071008 g_142071008 stored
 * destructor of class_142070e98 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142070e98 slot 45, class_142071008 slot 13
 * vtable slots:
 *   slot 45 of 0x142070e98 vtable_142070e98 [code]
 *   slot 13 of 0x142071008 vtable_142071008 [code]
 * interface:
 *   signature: i64@rax class_142070e98__deleting_dtor_2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071008; /* likely: a class, its layout is in types.h */

// 0x1417462c0 class_142070e98__deleting_dtor_2 (43 bytes)
// likely: the result (heuristic)
struct class_142071008 *class_142070e98__deleting_dtor_2(struct class_142071008 *this, uint8_t a2)
{
    this->vt = (void *)&g_142071008;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
