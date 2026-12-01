/* class_141f1b960::class_141f1b960 @ 0x141001170
 * name: class_141f1b960::class_141f1b960 (vtable); C name class_141f1b960__ctor
 * 92 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100119b class_141f172f8::class_141f172f8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b960 g_141f1b960 stored
 * constructor candidate of class_141f1b960 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1b960__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b960; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_32, f0x98_32 */

// 0x141001170 class_141f1b960__ctor (92 bytes)
// likely: the result (heuristic)
struct class_141f1b960 *class_141f1b960__ctor(struct class_141f1b960 *this)
{
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;

    local_20 = 255;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_10 = 0;
    local_18 = 255;
    class_141f172f8__ctor((struct class_141f172f8 *)this, &local_38);
    this->f0x70_64 = 0;
    this->vt = (void *)&g_141f1b960;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x98_32 = 0;
    return this;
}
