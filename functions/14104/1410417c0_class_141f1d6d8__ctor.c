/* class_141f1d6d8::class_141f1d6d8 @ 0x1410417c0
 * name: class_141f1d6d8::class_141f1d6d8 (vtable); C name class_141f1d6d8__ctor
 * 57 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f1d6d8 g_141f1d6d8 stored
 * constructor candidate of class_141f1d6d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1d6d8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d6d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x18_8 */

// 0x1410417c0 class_141f1d6d8__ctor (57 bytes)
// likely: the result (heuristic)
struct class_141f1d6d8 *class_141f1d6d8__ctor(struct class_141f1d6d8 *this)
{
    uint128_t v1;
    uint8_t local_18[16];

    *(uint64_u *)local_18 = 0x3102;
    this->vt = (void *)&g_141f1d6d8;
    *(uint32_u *)&local_18[8] = 0;
    *(uint16_u *)&local_18[12] = 0;
    v1 = *(uint128_u *)local_18;
    this->f0x8_8 = 0;
    this->f0x18_8 = 0;
    *(uint128_u *)&this->f0x8_8 = v1;
    return this;
}
