/* class_142013918::class_142013918 @ 0x14140b0b0
 * name: class_142013918::class_142013918 (vtable); C name class_142013918__ctor
 * 150 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140b108 class_142016050::class_142016050
 *   0x14140b11f sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142013918 g_142013918 stored
 * constructor candidate of class_142013918 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142013918__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i16 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141470cd0_2; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142013918; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_16, f0x64_32 */

// 0x14140b0b0 class_142013918__ctor (150 bytes)
// likely: the result (heuristic)
struct class_142013918 *class_142013918__ctor(struct class_142013918 *this, struct s_14135f680_0 *a2, uint32_t a3, struct s_141470cd0_2 *a4, uint32_t a5, uint16_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1;
    uint16_t v2;

    v1 = a5;
    v2 = a6;
    class_142016050__ctor((struct class_142016050 *)this, a3, a4, a7, a8, a9, a10, a11);
    this->vt = (void *)&g_142013918;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x58_64 = (uint64_t)a2;
    this->f0x60_16 = v2;
    this->f0x64_32 = v1;
    return this;
}
