/* class_141a610e8::~class_141a610e8 (deleting) @ 0x140283580
 * name: class_141a610e8::~class_141a610e8 (deleting) (vtable); C name class_141a610e8__deleting_dtor
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028359d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a610e8 g_141a610e8 stored
 * class: class_141a610e8 (slot 0 * destructor of class_141a610e8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a610e8 vtable_141a610e8 [code]
 *   slot 0 of 0x141a610f8 vtable_141a610f8 [code]
 *   slot 0 of 0x141a61108 vtable_141a61108 [code]
 *   slot 0 of 0x141a61278 vtable_141a61278 [code]
 *   slot 0 of 0x141a614b0 vtable_141a614b0 [code]
 *   slot 0 of 0x141a614c0 vtable_141a614c0 [code]
 *   slot 0 of 0x141a61780 vtable_141a61780 [code]
 *   slot 0 of 0x141a617b0 vtable_141a617b0 [code]
 *   slot 0 of 0x141a617c0 vtable_141a617c0 [code]
 *   slot 0 of 0x141a617f0 vtable_141a617f0 [code]
 * interface:
 *   signature: i64@rax class_141a610e8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a610e8; /* likely: a class, its layout is in types.h */

// 0x140283580 class_141a610e8__deleting_dtor (43 bytes)
// likely: the result (heuristic)
struct class_141a610e8 *class_141a610e8__deleting_dtor(struct class_141a610e8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141a610e8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
