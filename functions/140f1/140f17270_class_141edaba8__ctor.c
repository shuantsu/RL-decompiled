/* class_141edaba8::class_141edaba8 @ 0x140f17270
 * name: class_141edaba8::class_141edaba8 (vtable); C name class_141edaba8__ctor
 * 103 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1727d class_141eda310::class_141eda310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edaba8 g_141edaba8 stored
 *   0x141edb3e8 g_141edb3e8 stored
 *   0x141edb400 g_141edb400 stored
 * constructor candidate of class_141edaba8 [likely: installs]
 * interface:
 *   signature: void class_141edaba8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edaba8; /* likely: a class, its layout is in types.h; fields used here: f0x568_64, f0xd00_32, f0xd08_64, f0xd20_32, f0xd28_64, f0xd40_32, f0xd48_64 */

// 0x140f17270 class_141edaba8__ctor (103 bytes)
// likely: that there is no result (heuristic)
void class_141edaba8__ctor(struct class_141edaba8 *this)
{
    if (this != NULL) {
        class_141eda310__ctor((struct class_141eda310 *)this);
        this->vt = (void *)&g_141edaba8;
        this->class_141a62110_base.vt = (void *)&g_141edb3e8;
        this->f0x568_64 = (uint64_t)&g_141edb400;
        this->f0xd00_32 = 0;
        this->f0xd08_64 = 0;
        this->f0xd20_32 = 0;
        this->f0xd28_64 = 0;
        this->f0xd40_32 = 0;
        this->f0xd48_64 = 0;
    }
    return;
}
