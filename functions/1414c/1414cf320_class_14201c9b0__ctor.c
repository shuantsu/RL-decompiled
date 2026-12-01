/* class_14201c9b0::class_14201c9b0 @ 0x1414cf320
 * name: class_14201c9b0::class_14201c9b0 (vtable); C name class_14201c9b0__ctor
 * 84 bytes, 3 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14201c998 g_14201c998 stored
 *   0x14201c9b0 g_14201c9b0 stored
 * constructor candidate of class_14201c9b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c9b0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c9b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x50_64 */

struct s_1414cf320_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cf320_32) == 6, "");

// 0x1414cf320 class_14201c9b0__ctor (84 bytes)
// likely: the result (heuristic)
struct class_14201c9b0 *class_14201c9b0__ctor(struct class_14201c9b0 *this)
{
    struct s_1414cf320_32 *v1;
    uint64_t v2;

    this->vt = (void *)&g_14201c998;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    v1 = (void *)this + 32;
    v2 = 6;
    do {
        v1->f0x0_32 = 0;
        v1->f0x4_16 = 0;
        v1 = (void *)v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->vt = (void *)&g_14201c9b0;
    this->f0x50_64 = 0;
    return this;
}
