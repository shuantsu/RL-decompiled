/* class_141f20fe0::class_141f20fe0 @ 0x1410858a0
 * name: class_141f20fe0::class_141f20fe0 (vtable); C name class_141f20fe0__ctor
 * 108 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410858ad class_141f1d9b0::class_141f1d9b0
 *   0x1410858ce sub_141009de0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20fe0 g_141f20fe0 stored
 * constructor candidate of class_141f20fe0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f20fe0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x50_32, f0x54_16 */

struct s_1410858a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint16_t f0x2f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410858a0_32) == 762, "");

// 0x1410858a0 class_141f20fe0__ctor (108 bytes)
// likely: the result (heuristic)
struct class_141f20fe0 *class_141f20fe0__ctor(struct class_141f20fe0 *this, uint64_t a2)
{
    struct s_1410858a0_32 *v1;

    class_141f1d9b0__ctor((struct class_141f1d9b0 *)this, a2);
    this->vt = (void *)&g_141f20fe0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    sub_141009de0((void *)this + 64);
    v1 = (struct s_1410858a0_32 *)this->f0x18_64;
    this->f0x50_32 = 0;
    if (v1 == NULL) {
        this->f0x54_16 = 1;
        return this;
    }
    this->f0x54_16 = v1->f0x2f8_16;
    return this;
}
