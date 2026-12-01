/* class_141e69c10::class_141e69c10 @ 0x140e44a10
 * name: class_141e69c10::class_141e69c10 (vtable); C name class_141e69c10__ctor
 * 48 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e44a1d class_141b842f8::class_141b842f8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e69c10 g_141e69c10 stored
 *   0x141e6a188 g_141e6a188 addr|stored
 * constructor candidate of class_141e69c10 [likely: installs]
 * interface:
 *   signature: void class_141e69c10__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e69c10; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64 */

// 0x140e44a10 class_141e69c10__ctor (48 bytes)
// likely: that there is no result (heuristic)
void class_141e69c10__ctor(struct class_141e69c10 *this)
{
    if (this != NULL) {
        class_141b842f8__ctor((struct class_141b842f8 *)this);
        this->vt = (void *)&g_141e69c10;
        this->f0x2c0_64 = (uint64_t)&g_141e6a188;
    }
    return;
}
