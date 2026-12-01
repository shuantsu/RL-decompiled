/* class_142075ad8::class_142075ad8 @ 0x1417a7d00
 * name: class_142075ad8::class_142075ad8 (vtable); C name class_142075ad8__ctor
 * 68 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc670
 * calls:
 *   0x1417a7d37 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142075ad8 g_142075ad8 stored
 * constructor candidate of class_142075ad8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142075ad8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x1417a7d00 class_142075ad8__ctor (68 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142075ad8 *class_142075ad8__ctor(struct class_142075ad8 *this, void *a2, uint64_t a3, uint64_t a4)
{
    this->f0x8_32 = 0;
    this->vt = (void *)&g_142075ad8;
    this->f0x10_64 = (uint64_t)a2;
    VCALL(a2, 1)(a2, this, a2, a4, 0xfffffffffffffffe) /* likely */;
    return this;
}
