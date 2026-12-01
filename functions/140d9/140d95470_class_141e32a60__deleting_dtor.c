/* class_141e32a60::~class_141e32a60 (deleting) @ 0x140d95470
 * name: class_141e32a60::~class_141e32a60 (deleting) (vtable); C name class_141e32a60__deleting_dtor
 * 65 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d954a3 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e32a10 g_141e32a10 stored
 *   0x141e32a60 g_141e32a60 stored
 *   0x141e39618 g_141e39618 stored
 * destructor of class_141e32a60 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141e32a60__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e32a60; /* likely: a class, its layout is in types.h */

// 0x140d95470 class_141e32a60__deleting_dtor (65 bytes)
// likely: the result (heuristic)
struct class_141e32a60 *class_141e32a60__deleting_dtor(struct class_141e32a60 *this, uint8_t a2)
{
    *(ptr_u *)((void *)this + 16) = (void *)&g_141e39618;
    *(ptr_u *)((void *)this + 8) = (void *)&g_141e32a10;
    this->vt = (void *)&g_141e32a60;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
