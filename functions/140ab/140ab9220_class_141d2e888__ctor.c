/* class_141d2e888::class_141d2e888 @ 0x140ab9220
 * name: class_141d2e888::class_141d2e888 (vtable); C name class_141d2e888__ctor
 * 35 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d2e888 g_141d2e888 stored
 * constructor candidate of class_141d2e888 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d2e888__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e888; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64 */

struct s_140ab9220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab9220_1) == 264, "");

// 0x140ab9220 class_141d2e888__ctor (35 bytes)
// likely: the result (heuristic)
struct class_141d2e888 *class_141d2e888__ctor(struct class_141d2e888 *this, struct s_140ab9220_1 *a2)
{
    this->f0x8_32 = this->f0x8_32 & 0xfffffffe;
    this->vt = (void *)&g_141d2e888;
    this->f0xc_32 = a2->f0x104_32;
    this->f0x10_64 = 0;
    return this;
}
