/* class_141ec3228::class_141ec3228 @ 0x140f1a260
 * name: class_141ec3228::class_141ec3228 (vtable); C name class_141ec3228__ctor
 * 88 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8fc0
 * calls:
 *   0x140f1a272 class_141b72ed8::class_141b72ed8 (2)
 *   0x140f1a29f sub_1404c3830
 *   0x140f1a2ac sub_1404c3830
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8ac48 g_141a8ac48 stored
 *   0x141c7f1b8 g_141c7f1b8 stored
 *   0x141ec3228 g_141ec3228 stored
 * constructor candidate of class_141ec3228 [likely: installs]
 * interface:
 *   signature: void class_141ec3228__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec3228; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x140f1a260 class_141ec3228__ctor (88 bytes)
// likely: that there is no result (heuristic)
void class_141ec3228__ctor(struct class_141ec3228 *this)
{
    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141ec3228;
        this->f0x60_64 = (uint64_t)&g_141a8ac48;
        this->f0x68_64 = (uint64_t)&g_141c7f1b8;
        sub_1404c3830((void *)this + 432);
        sub_1404c3830((void *)this + 792);
    }
    return;
}
