/* class_141e3f070::~class_141e3f070 (deleting) @ 0x140dacd90
 * name: class_141e3f070::~class_141e3f070 (deleting) (vtable); C name class_141e3f070__deleting_dtor
 * 93 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dacdb4 sub_1405535e0
 *   0x140dacdc7 class_141b7b258::~class_141b7b258
 *   0x140dacdda sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141e3f070 g_141e3f070 stored
 *   0x141e3f0c0 g_141e3f0c0 stored
 * class: class_141e3f070 (slot 0 * destructor of class_141e3f070 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e3f070 vtable_141e3f070 [code]
 * interface:
 *   signature: i64@rax class_141e3f070__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f070; /* likely: a class, its layout is in types.h */

// 0x140dacd90 class_141e3f070__deleting_dtor (93 bytes)
// likely: the result (heuristic)
struct class_141e3f070 *class_141e3f070__deleting_dtor(struct class_141e3f070 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141e3f070;
    v1 = (void *)this + 40;
    *(ptr_u *)v1 = (void *)&g_141e3f0c0;
    sub_1405535e0(this);
    *(ptr_u *)v1 = (void *)&g_141ba3a68;
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
