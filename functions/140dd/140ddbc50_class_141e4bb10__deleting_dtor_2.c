/* class_141e4bb10::~class_141e4bb10 (deleting) @ 0x140ddbc50
 * name: class_141e4bb10::~class_141e4bb10 (deleting) (vtable); C name class_141e4bb10__deleting_dtor_2
 * 75 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddbc63 sub_1402d35a0
 *   0x140ddbc6c sub_1402d35a0
 *   0x140ddbc88 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68160 g_141a68160 stored
 * class: class_141e4bb10 (slot 20 * destructor of class_141e4bb10 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 20 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: i64@rax class_141e4bb10__deleting_dtor_2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h */

// 0x140ddbc50 class_141e4bb10__deleting_dtor_2 (75 bytes)
// likely: the result (heuristic)
struct class_141e4bb10 *class_141e4bb10__deleting_dtor_2(struct class_141e4bb10 *this, uint8_t a2)
{
    sub_1402d35a0((void *)this + 40);
    sub_1402d35a0((void *)this + 24);
    this->vt = (void *)&g_141a68160;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
