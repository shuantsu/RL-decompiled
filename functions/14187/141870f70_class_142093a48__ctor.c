/* class_142093a48::class_142093a48 @ 0x141870f70
 * name: class_142093a48::class_142093a48 (vtable); C name class_142093a48__ctor
 * 404 bytes, 6 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418710b0 sub_141871d80
 *   0x1418710bd sub_141871d80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142093a48 g_142093a48 stored
 * constructor candidate of class_142093a48 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142093a48__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_8, f0x70_64, … (39 in all) */

struct s_141870f70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870f70_1) == 104, "");

// 0x141870f70 class_142093a48__ctor (404 bytes)
// likely: the result (heuristic)
struct class_142093a48 *class_142093a48__ctor(struct class_142093a48 *this, struct s_141870f70_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3;

    this->vt = (void *)&g_142093a48;
    this->f0x70_64 = 0;
    this->f0x158_64 = 0;
    this->f0x70_64 = a2->f0x48_64;
    v1 = a2->f0x64_32;
    this->f0x40_64 = 0;
    this->f0x154_32 = v1;
    this->f0x38_32 = 0;
    this->f0x38_32 = this->f0x38_32 & 0xffffffe7;
    this->f0x8_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x14c_64 = 0;
    this->f0x148_32 = 0;
    this->f0x14_64 = 0;
    this->f0x10_32 = 0;
    this->f0x20_64 = 0;
    this->f0x60_32 = 0;
    this->f0x58_32 = a2->f0x50_32;
    this->f0x5c_32 = a2->f0x54_32;
    this->f0x64_32 = a2->f0x58_32;
    v2 = a2->f0x5c_8;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x68_8 = v2;
    this->f0x160_64 = a2->f0x38_64;
    v3 = a2->f0x40_64;
    this->f0x168_64 = v3;
    this->f0x140_64 = 0xffffffffffffffff;
    this->f0x28_64 = v3;
    this->f0x30_64 = this->f0x160_64;
    this->f0x88_32 = a2->f0x20_32;
    this->f0x8c_32 = a2->f0x24_32;
    this->f0x90_32 = a2->f0x28_32;
    this->f0x94_32 = a2->f0x2c_32;
    this->f0x98_32 = a2->f0x30_32;
    this->f0x9c_32 = a2->f0x34_32;
    this->f0xa0_32 = a2->f0x0_32;
    this->f0xa4_32 = a2->f0x4_32;
    this->f0xa8_32 = a2->f0x8_32;
    this->f0xac_32 = a2->f0xc_32;
    this->f0xb0_32 = a2->f0x10_32;
    this->f0xb4_32 = a2->f0x14_32;
    this->f0xb8_32 = a2->f0x18_32;
    this->f0xbc_32 = a2->f0x1c_32;
    sub_141871d80(this, 0);
    sub_141871d80(this, 1);
    v4 = a2->f0x60_32;
    if ((v4 & 1) == 0) {
        this->f0x38_32 = this->f0x38_32 & 0xfffffeff;
    } else {
        this->f0x38_32 = this->f0x38_32 | 0x100;
    }
    if ((v4 & 2) == 0) {
        this->f0x38_32 = this->f0x38_32 & 0xfffffdff;
        return this;
    }
    this->f0x38_32 = this->f0x38_32 | 0x200;
    return this;
}
