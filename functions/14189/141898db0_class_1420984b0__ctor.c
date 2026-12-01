/* class_1420984b0::class_1420984b0 @ 0x141898db0
 * name: class_1420984b0::class_1420984b0 (vtable); C name class_1420984b0__ctor
 * 208 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141898dc0 class_142093a48::class_142093a48
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1420984b0 g_1420984b0 stored
 * constructor candidate of class_1420984b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420984b0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141898db0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898db0_2) == 52, "");

struct class_1420984b0; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x80_64, f0x170_32, f0x174_32, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, f0x18c_32, f0x190_32, f0x194_32, f0x198_32, f0x198_64, f0x19c_64, f0x1a0_32, … (18 in all) */

struct s_141870f70_1; /* likely: accessed elsewhere (types.h) */

// 0x141898db0 class_1420984b0__ctor (208 bytes)
// likely: the result (heuristic)
struct class_1420984b0 *class_1420984b0__ctor(struct class_1420984b0 *this, struct s_141870f70_1 *a2, struct s_141898db0_2 *a3)
{
    class_142093a48__ctor((struct class_142093a48 *)this, a2);
    this->vt = (void *)&g_1420984b0;
    this->f0x19c_64 = 0;
    this->f0x198_32 = 0x5f7fffff;
    this->f0x170_32 = a3->f0x0_32;
    this->f0x174_32 = a3->f0x4_32;
    this->f0x178_32 = a3->f0x8_32;
    this->f0x17c_32 = a3->f0xc_32;
    this->f0x180_32 = a3->f0x10_32;
    this->f0x184_32 = a3->f0x14_32;
    this->f0x188_32 = a3->f0x18_32;
    this->f0x18c_32 = a3->f0x1c_32;
    this->f0x190_32 = a3->f0x20_32;
    this->f0x198_64 = a3->f0x24_64;
    this->f0x1a0_32 = a3->f0x2c_32;
    this->f0x194_32 = a3->f0x30_32;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x80_64 = (uint64_t)&this->f0x1a8_64;
    this->f0x78_32 = 3;
    return this;
}
