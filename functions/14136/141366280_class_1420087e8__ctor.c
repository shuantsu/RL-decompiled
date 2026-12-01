/* class_1420087e8::class_1420087e8 @ 0x141366280
 * name: class_1420087e8::class_1420087e8 (vtable); C name class_1420087e8__ctor
 * 231 bytes, 3 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413662e7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420087e8 g_1420087e8 stored
 *   0x1420087f8 g_1420087f8 stored
 * constructor candidate of class_1420087e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420087e8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420087e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, … (21 in all) */

struct s_141366280_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366280_3) == 32, "");

// 0x141366280 class_1420087e8__ctor (231 bytes)
// likely: the result (heuristic)
struct class_1420087e8 *class_1420087e8__ctor(struct class_1420087e8 *this, uint64_t a2, void *a3, struct s_141366280_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->vt = (void *)&g_1420087e8;
    this->f0x10_64 = (uint64_t)&g_1420087f8;
    this->f0x50_64 = a2;
    if (a3 != NULL) {
        VCALL(a3, 1)(a3) /* likely */;
    }
    this->f0x70_32 = a4->f0x0_32;
    this->f0x74_32 = a4->f0x4_32;
    this->f0x78_32 = a4->f0x8_32;
    this->f0x7c_32 = a4->f0xc_32;
    this->f0x80_32 = a4->f0x10_32;
    this->f0x84_32 = a4->f0x14_32;
    this->f0x88_32 = a4->f0x18_32;
    this->f0x8c_32 = a4->f0x1c_32;
    this->f0x58_64 = (uint64_t)a3;
    this->f0x60_64 = 0;
    this->f0x94_32 = v2;
    this->f0x98_32 = v1;
    this->f0x90_32 = v3;
    return this;
}
