/* class_142012938::class_142012938 @ 0x1413f8ec0
 * name: class_142012938::class_142012938 (vtable); C name class_142012938__ctor
 * 87 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8ecc class_142015fe0::class_142015fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012938 g_142012938 stored
 * constructor candidate of class_142012938 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142012938__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012938; /* likely: a class, its layout is in types.h */

struct s_141470b60_1; /* likely: accessed elsewhere (types.h) */

// 0x1413f8ec0 class_142012938__ctor (87 bytes)
// likely: the result (heuristic)
struct class_142012938 *class_142012938__ctor(struct class_142012938 *this, struct s_141470b60_1 *a2, uint64_t a3)
{
    uint8_t v1;

    class_142015fe0__ctor((struct class_142015fe0 *)this, a2, a3, 0);
    *(uint8_t *)((void *)this + 56) = 0;
    this->vt = (void *)&g_142012938;
    *(uint64_u *)((void *)this + 60) = 0;
    *(uint64_u *)((void *)this + 68) = 0;
    *(uint64_u *)((void *)this + 76) = 1;
    *(uint64_u *)((void *)this + 92) = 0;
    *(uint64_u *)((void *)this + 84) = 0;
    v1 = *(uint8_t *)((void *)this + 104);
    *(uint8_t *)((void *)this + 103) = v1;
    *(uint8_t *)((void *)this + 102) = v1;
    *(uint8_t *)((void *)this + 101) = v1;
    *(uint8_t *)((void *)this + 100) = 0;
    *(uint8_t *)((void *)this + 108) = 0;
    return this;
}
