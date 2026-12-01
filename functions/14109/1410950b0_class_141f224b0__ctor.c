/* class_141f224b0::class_141f224b0 @ 0x1410950b0
 * name: class_141f224b0::class_141f224b0 (vtable); C name class_141f224b0__ctor
 * 144 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410950c8 class_141f21b98::class_141f21b98
 *   0x1410950f1 class_141f23688::class_141f23688
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f222c8 g_141f222c8 stored
 *   0x141f224b0 g_141f224b0 stored
 *   0x141f22518 g_141f22518 stored
 * constructor candidate of class_141f224b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f224b0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410950b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410950b0_1) == 40, "");

struct class_141f224b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x68_64, f0x80_64, f0x88_64, f0x98_64, f0xa0_32, f0xa4_8 */

struct class_141f22348; /* likely: a class, its layout is in types.h */

// 0x1410950b0 class_141f224b0__ctor (144 bytes)
// likely: the result (heuristic)
struct class_141f224b0 *class_141f224b0__ctor(struct class_141f224b0 *this, struct s_1410950b0_1 *a2, struct class_141f22348 *a3)
{
    class_141f21b98__ctor((struct class_141f21b98 *)this, a3);
    this->vt = (void *)&g_141f224b0;
    this->class_141f1c4a0_base.vt = (void *)&g_141f22518;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    class_141f23688__ctor((struct class_141f23688 *)&this->f0x68_64);
    this->f0x68_64 = (uint64_t)&g_141f222c8;
    this->f0x80_64 = (uint64_t)a2;
    this->f0x88_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa4_8 = 0;
    if (a2 != NULL) {
        a2->f0x24_32 = a2->f0x24_32 + 1;
    }
    return this;
}
