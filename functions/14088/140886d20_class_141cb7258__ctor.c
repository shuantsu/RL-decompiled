/* class_141cb7258::class_141cb7258 @ 0x140886d20
 * name: class_141cb7258::class_141cb7258 (vtable); C name class_141cb7258__ctor
 * 160 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140886d31 class_141b72ed8::class_141b72ed8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cb7258 g_141cb7258 addr|stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * constructor candidate of class_141cb7258 [likely: installs]
 * interface:
 *   signature: void class_141cb7258__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7258; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

// 0x140886d20 class_141cb7258__ctor (160 bytes)
// likely: that there is no result (heuristic)
void class_141cb7258__ctor(struct class_141cb7258 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->vt = (void *)&g_141cb7258;
        *(uint128_u *)((void *)this + 288) = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)((void *)this + 304) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)((void *)this + 320) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)((void *)this + 336) = *(uint128_u *)&g_1422b4c20;
        *(uint128_u *)((void *)this + 352) = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)((void *)this + 368) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)((void *)this + 384) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)((void *)this + 400) = *(uint128_u *)&g_1422b4c20;
    }
    return;
}
