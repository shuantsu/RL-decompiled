/* class_142012700::class_142012700 (2) @ 0x1413f7b70
 * name: class_142012700::class_142012700 (2) (vtable); C name class_142012700__ctor_2
 * 112 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f7ba7 class_142016050::class_142016050
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012700 g_142012700 stored
 * constructor candidate of class_142012700 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142012700__ctor_2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i8 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012700; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_141470cd0_2; /* likely: accessed elsewhere (types.h) */

// 0x1413f7b70 class_142012700__ctor_2 (112 bytes)
// likely: the result (heuristic)
struct class_142012700 *class_142012700__ctor_2(struct class_142012700 *this, uint32_t a2, struct s_141470cd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint8_t v1;

    v1 = a9;
    class_142016050__ctor((struct class_142016050 *)this, a2, a3, a4, a5, a6, a7, a8);
    this->vt = (void *)&g_142012700;
    this->f0x58_64 = 0;
    this->f0x58_64 = v1 != 0 ? 1 : this->f0x58_64;
    return this;
}
