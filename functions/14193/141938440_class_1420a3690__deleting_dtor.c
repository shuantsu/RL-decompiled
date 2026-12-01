/* class_1420a3690::~class_1420a3690 (deleting) @ 0x141938440
 * name: class_1420a3690::~class_1420a3690 (deleting) (vtable); C name class_1420a3690__deleting_dtor
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193845d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a3690 g_1420a3690 stored
 * class: class_1420a3690 (slot 41 * destructor of class_1420a3690 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 41 of 0x1420a3690 vtable_1420a3690 [code]
 * interface:
 *   signature: i64@rax class_1420a3690__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3690; /* likely: a class, its layout is in types.h */

// 0x141938440 class_1420a3690__deleting_dtor (43 bytes)
// likely: the result (heuristic)
struct class_1420a3690 *class_1420a3690__deleting_dtor(struct class_1420a3690 *this, uint8_t a2)
{
    this->vt = (void *)&g_1420a3690;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
