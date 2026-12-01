/* class_141e3f218::~class_141e3f218 (deleting) @ 0x140dacbf0
 * name: class_141e3f218::~class_141e3f218 (deleting) (vtable); C name class_141e3f218__deleting_dtor
 * 99 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dacc09 sub_1405535e0
 *   0x140dacc25 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140dacc2d class_141b7b258::~class_141b7b258
 *   0x140dacc40 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e3f218 g_141e3f218 stored
 * class: class_141e3f218 (slot 0 * destructor of class_141e3f218 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e3f218 vtable_141e3f218 [code]
 * interface:
 *   signature: i64@rax class_141e3f218__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f218; /* likely: a class, its layout is in types.h */

// 0x140dacbf0 class_141e3f218__deleting_dtor (99 bytes)
// likely: the result (heuristic)
struct class_141e3f218 *class_141e3f218__deleting_dtor(struct class_141e3f218 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e3f218;
    sub_1405535e0(this);
    eh_vector_destructor_iterator((void *)this + 40, 8, 1024, sub_1402d3a00);
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
