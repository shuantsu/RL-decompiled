/* class_141f17258::class_141f17258 @ 0x140fdb990
 * name: class_141f17258::class_141f17258 (vtable); C name class_141f17258__ctor
 * 152 bytes, 4 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f17248 g_141f17248 stored
 *   0x141f17258 g_141f17258 stored
 *   0x142517f78 g_142517f78 read|write 4
 *   0x142517f80 g_142517f80 read|write 8
 *   0x142517f88 g_142517f88 read|write 8
 * constructor candidate of class_141f17258 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f17258__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17258; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x40_64, f0x48_64, f0x60_64, f0x68_64, f0x90_64, f0x98_64, f0xb0_64, f0xb8_64, f0xd0_64, f0xd8_64, f0xe0_16 */

struct s_140fdb990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3365 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdb990_32) == 24, "");

// 0x140fdb990 class_141f17258__ctor (152 bytes)
// likely: the result (heuristic)
struct class_141f17258 *class_141f17258__ctor(struct class_141f17258 *this)
{
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141f17248;
    this->f0x18_64 = *(uint64_u *)&g_142517f80;
    this->f0x10_64 = 0;
    if (*(uint64_u *)&g_142517f88 != 0) {
        *(ptr_u *)(*(uint64_u *)&g_142517f80 + 16) = this;
    } else {
        *(ptr_u *)&g_142517f88 = this;
    }
    *(uint32_u *)&g_142517f78 = *(uint32_u *)&g_142517f78 + 1;
    *(ptr_u *)&g_142517f80 = this;
    this->vt = (void *)&g_141f17258;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_16 = 0;
    return this;
}
