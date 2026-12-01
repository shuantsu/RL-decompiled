/* class_1420088a0::~class_1420088a0 (deleting) (3) @ 0x141369a80
 * name: class_1420088a0::~class_1420088a0 (deleting) (3) (vtable); C name class_1420088a0__deleting_dtor_3
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141369a9d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088a0 g_1420088a0 stored
 * class: class_1420088a0 (slot 0 * destructor of class_1420088a0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x1420088a0 vtable_1420088a0 [code]
 * interface:
 *   signature: i64@rax class_1420088a0__deleting_dtor_3(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420088a0; /* likely: a class, its layout is in types.h */

// 0x141369a80 class_1420088a0__deleting_dtor_3 (43 bytes)
// likely: the result (heuristic)
struct class_1420088a0 *class_1420088a0__deleting_dtor_3(struct class_1420088a0 *this, uint8_t a2)
{
    this->vt = (void *)&g_1420088a0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
