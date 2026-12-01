/* class_142008018::~class_142008018 (deleting) @ 0x14135b070
 * name: class_142008018::~class_142008018 (deleting) (vtable); C name class_142008018__deleting_dtor
 * 69 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b090 DeleteCriticalSection (import)
 *   0x14135b0a2 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008018 g_142008018 stored
 * class: class_142008018 (slot 0 * destructor of class_142008018 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x142008018 vtable_142008018 [code]
 * interface:
 *   signature: i64@rax class_142008018__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008018; /* likely: a class, its layout is in types.h */

// 0x14135b070 class_142008018__deleting_dtor (69 bytes)
// likely: the result (heuristic)
struct class_142008018 *class_142008018__deleting_dtor(struct class_142008018 *this, uint8_t a2)
{
    this->vt = (void *)&g_142008018;
    DeleteCriticalSection((void *)this + 152) /* likely */;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
