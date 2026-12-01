/* class_141ffeeb0::~class_141ffeeb0 (deleting) @ 0x14008e230
 * name: class_141ffeeb0::~class_141ffeeb0 (deleting) (vtable); C name class_141ffeeb0__deleting_dtor
 * 38 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008e23b class_141c3bf80::~class_141c3bf80
 *   0x14008e247 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ffeeb0 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141ffeeb0 vtable_141ffeeb0 [code]
 * interface:
 *   signature: i64@rax class_141ffeeb0__deleting_dtor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffeeb0; /* likely: a class, its layout is in types.h */

// 0x14008e230 class_141ffeeb0__deleting_dtor (38 bytes)
// likely: the result (heuristic)
struct class_141ffeeb0 *class_141ffeeb0__deleting_dtor(struct class_141ffeeb0 *this, uint32_t a2)
{
    class_141c3bf80__dtor((struct class_141c3bf80 *)this);
    if (a2 != 0) {
        sub_14038f780();
    }
    return this;
}
