/* class_141d47388::~class_141d47388 (deleting) @ 0x140b10890
 * name: class_141d47388::~class_141d47388 (deleting) (vtable); C name class_141d47388__deleting_dtor
 * 87 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b108ba class_141be70b0::class_141be70b0 (2)
 *   0x140b108c2 class_141d47288::~class_141d47288
 *   0x140b108d4 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d47388 g_141d47388 stored
 *   0x141d47488 g_141d47488 stored
 * class: class_141d47388 (slot 0 * destructor of class_141d47388 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d47388 vtable_141d47388 [code]
 * interface:
 *   signature: i64@rax class_141d47388__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d47388; /* likely: a class, its layout is in types.h */

// 0x140b10890 class_141d47388__deleting_dtor (87 bytes)
// likely: the result (heuristic)
struct class_141d47388 *class_141d47388__deleting_dtor(struct class_141d47388 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141d47388;
    v1 = (void *)this + 840;
    *(ptr_u *)v1 = (void *)&g_141d47488;
    class_141be70b0__ctor_2((struct class_141be70b0 *)v1);
    class_141d47288__dtor((struct class_141d47288 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
