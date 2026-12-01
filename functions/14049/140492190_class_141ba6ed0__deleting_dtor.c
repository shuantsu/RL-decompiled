/* class_141ba6ed0::~class_141ba6ed0 (deleting) @ 0x140492190
 * name: class_141ba6ed0::~class_141ba6ed0 (deleting) (vtable); C name class_141ba6ed0__deleting_dtor
 * 81 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404921b4 sub_140468a00
 *   0x1404921bc class_141b9cd78::~class_141b9cd78
 *   0x1404921ce sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 * class: class_141ba6ed0 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 * interface:
 *   signature: i64@rax class_141ba6ed0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba6ed0; /* likely: a class, its layout is in types.h; fields used here: f0x190_64 */

// 0x140492190 class_141ba6ed0__deleting_dtor (81 bytes)
// likely: the result (heuristic)
struct class_141ba6ed0 *class_141ba6ed0__deleting_dtor(struct class_141ba6ed0 *this, uint8_t a2)
{
    this->f0x190_64 = (uint64_t)&g_141b984c0;
    sub_140468a00((void *)this + 416);
    class_141b9cd78__dtor((struct class_141b9cd78 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
