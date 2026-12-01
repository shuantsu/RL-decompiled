/* class_141e15aa0::class_141e15aa0 @ 0x140d31e80
 * name: class_141e15aa0::class_141e15aa0 (vtable); C name class_141e15aa0__ctor
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d31e8d class_141d89440::class_141d89440
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e15aa0 g_141e15aa0 stored
 * constructor candidate of class_141e15aa0 [likely: installs]
 * interface:
 *   signature: void class_141e15aa0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x4e0_64 */

// 0x140d31e80 class_141e15aa0__ctor (74 bytes)
// likely: that there is no result (heuristic)
void class_141e15aa0__ctor(struct class_141e15aa0 *this)
{
    if (this != NULL) {
        class_141d89440__ctor((struct class_141d89440 *)this);
        this->vt = (void *)&g_141e15aa0;
        *(uint128_u *)((void *)this + 1184) = 0;
        *(uint128_u *)((void *)this + 1200) = 0;
        *(uint128_u *)((void *)this + 1216) = 0;
        *(uint128_u *)((void *)this + 1232) = 0;
        this->f0x4e0_64 = 0;
    }
    return;
}
