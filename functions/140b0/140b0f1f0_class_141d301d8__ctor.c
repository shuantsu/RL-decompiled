/* class_141d301d8::class_141d301d8 @ 0x140b0f1f0
 * name: class_141d301d8::class_141d301d8 (vtable); C name class_141d301d8__ctor
 * 227 bytes, 4 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0f200 class_141d2e888::class_141d2e888
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d301d8 g_141d301d8 stored
 * constructor candidate of class_141d301d8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d301d8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0f1f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0f1f0_1) == 148, "");

struct class_141d301d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc0_64, f0xc4_32, f0xc8_32, f0xcc_32 */

// 0x140b0f1f0 class_141d301d8__ctor (227 bytes)
// likely: the result (heuristic)
struct class_141d301d8 *class_141d301d8__ctor(struct class_141d301d8 *this, struct s_140b0f1f0_1 *a2)
{
    uint32_t v1, v2, v3;

    class_141d2e888__ctor((struct class_141d2e888 *)this, a2);
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa8_32 = this->f0xa8_32 & 0xfffffffe;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->vt = (void *)&g_141d301d8;
    this->f0xb8_32 = 0;
    if (a2 == NULL) {
        this->f0xbc_32 = this->f0xbc_32 & 0xfffffffc;
        this->f0xc0_64 = 0;
        this->f0xc8_32 = 0;
        v1 = 0;
    } else {
        v2 = this->f0xbc_32;
        v3 = (((a2->f0x80_32 >> 7) ^ v2) & 1) ^ v2;
        this->f0xbc_32 = v3;
        this->f0xbc_32 = (((a2->f0x80_32 >> 7) ^ v3) & 2) ^ v3;
        this->f0xc0_32 = a2->f0x84_32;
        this->f0xc4_32 = a2->f0x88_32;
        this->f0xc8_32 = a2->f0x8c_32;
        v1 = a2->f0x90_32;
    }
    this->f0xcc_32 = v1;
    return this;
}
