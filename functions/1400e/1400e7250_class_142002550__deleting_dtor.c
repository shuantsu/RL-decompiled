/* class_142002550::~class_142002550 (deleting) @ 0x1400e7250
 * name: class_142002550::~class_142002550 (deleting) (vtable); C name class_142002550__deleting_dtor
 * 38 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e725b class_142002550::~class_142002550
 *   0x1400e7267 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142002550 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142002550 vtable_142002550 [code]
 *   slot 0 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 0 of 0x142006df0 vtable_142006df0 [code]
 * interface:
 *   signature: i64@rax class_142002550__deleting_dtor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002550; /* likely: a class, its layout is in types.h */

// 0x1400e7250 class_142002550__deleting_dtor (38 bytes)
// likely: the result (heuristic)
struct class_142002550 *class_142002550__deleting_dtor(struct class_142002550 *this, uint32_t a2)
{
    class_142002550__dtor(this);
    if (a2 != 0) {
        sub_14038f780();
    }
    return this;
}
