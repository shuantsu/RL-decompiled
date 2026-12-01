/* class_142092868::class_142092868 @ 0x141868440
 * name: class_142092868::class_142092868 (vtable); C name class_142092868__ctor
 * 152 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186849e (indirect)
 *   0x1418684bd class_1420922e0::~class_1420922e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142092868 g_142092868 addr|stored
 *   0x142092a10 g_142092a10 stored
 *   0x142092bb8 g_142092bb8 stored
 *   0x142092c28 g_142092c28 stored
 *   0x142093000 g_142093000 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142092868 [likely: installs]
 * interface:
 *   signature: void class_142092868__ctor(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092868; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x88_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64 */

// 0x141868440 class_142092868__ctor (152 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142092868__ctor(struct class_142092868 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_142092a10;
    this->f0x8_64 = (uint64_t)&g_142092bb8;
    this->f0x88_64 = (uint64_t)&g_142092c28;
    this->f0xf8_64 = (uint64_t)&g_142093000;
    v1 = this->f0x100_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    class_1420922e0__dtor((struct class_1420922e0 *)&this->f0x8_64, __noarg, a3, a4) /* likely */;
    this->vt = (void *)&g_142092868;
    return;
}
