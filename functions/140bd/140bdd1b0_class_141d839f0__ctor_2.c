/* class_141d839f0::class_141d839f0 (2) @ 0x140bdd1b0
 * name: class_141d839f0::class_141d839f0 (2) (vtable); C name class_141d839f0__ctor_2
 * 55 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdd1d4 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d839f0 g_141d839f0 addr|stored
 * constructor candidate of class_141d839f0 [likely: installs]
 * interface:
 *   signature: i64@rax class_141d839f0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d839f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x140bdd1b0 class_141d839f0__ctor_2 (55 bytes)
// likely: the result (heuristic)
uint64_t class_141d839f0__ctor_2(struct class_141d839f0 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d839f0;
    this->f0x18_64 = 0;
    v1 = this->f0x10_64;
    if (v1 == 0) {
        v2 = (uint64_t)&g_141d839f0;
    } else {
        v2 = sub_140324820(v1) /* likely */;
        this->f0x10_64 = 0;
    }
    return v2;
}
