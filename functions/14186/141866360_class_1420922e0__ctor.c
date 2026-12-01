/* class_1420922e0::class_1420922e0 @ 0x141866360
 * name: class_1420922e0::class_1420922e0 (vtable); C name class_1420922e0__ctor
 * 206 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141866378 class_1420a11f0::class_1420a11f0
 *   0x1418663fe sub_1417d9c60
 *   0x141866410 sub_1417d9c60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420922e0 g_1420922e0 stored
 *   0x142092350 g_142092350 stored
 * constructor candidate of class_1420922e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420922e0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x258_64 */

struct class_1420922e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_8, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64 */

// 0x141866360 class_1420922e0__ctor (206 bytes)
// likely: the result (heuristic)
struct class_1420922e0 *class_1420922e0__ctor(struct class_1420922e0 *this, struct class_14207d4d0 *a2, uint32_t a3, uint64_t a4)
{
    class_1420a11f0__ctor((struct class_1420a11f0 *)this, a2, a3);
    this->f0x98_64 = 0xffff;
    this->f0x88_32 = 0;
    this->vt = (void *)&g_1420922e0;
    this->f0x94_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_8 = 0;
    this->f0x80_64 = (uint64_t)&g_142092350;
    this->f0xa0_64 = a4;
    this->f0xa8_64 = (uint64_t)a2;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0x8c_32 = (uint32_t)sub_1417d9c60(a2->f0x258_64 + 56);
    this->f0x90_32 = (uint32_t)sub_1417d9c60((void *)a2 + 1448);
    return this;
}
