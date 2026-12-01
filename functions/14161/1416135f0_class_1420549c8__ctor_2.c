/* class_1420549c8::class_1420549c8 (2) @ 0x1416135f0
 * name: class_1420549c8::class_1420549c8 (2) (vtable); C name class_1420549c8__ctor_2
 * 119 bytes, 3 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420549c8 g_1420549c8 stored
 * constructor candidate of class_1420549c8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420549c8__ctor_2(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420549c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32, f0x58_64, f0x60_64, f0x68_32, f0x6c_16 */

struct s_1416135f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416135f0_1) == 36, "");

// 0x1416135f0 class_1420549c8__ctor_2 (119 bytes)
// likely: the result (heuristic)
struct class_1420549c8 *class_1420549c8__ctor_2(struct class_1420549c8 *this, struct s_1416135f0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_1420549c8;
    this->f0x8_32 = 1;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x30_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
    }
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x54_32 = v1;
    this->f0x50_32 = a4;
    this->f0x60_64 = 0;
    this->f0x58_64 = (uint64_t)a3 * 1000;
    this->f0x68_32 = 0;
    this->f0x6c_16 = 1;
    return this;
}
