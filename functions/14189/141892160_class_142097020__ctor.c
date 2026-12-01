/* class_142097020::class_142097020 @ 0x141892160
 * name: class_142097020::class_142097020 (vtable); C name class_142097020__ctor
 * 357 bytes, 1 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffe50
 * calls:
 *   0x14189217e class_142093a48::class_142093a48
 *   0x141892238 cosf (import)
 *   0x14189224b (indirect)
 *   0x14189229a class_142097020::vf76
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142097020 g_142097020 stored
 * constructor candidate of class_142097020 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142097020__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x78_32, f0x7c_32, f0x80_64, f0x170_64, f0x178_64, f0x180_32, f0x180_64, f0x184_64, f0x188_32, f0x188_64, f0x18c_32, f0x190_32, f0x190_64, f0x194_64, f0x198_64, … (28 in all) */

struct s_141892160_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141892160_2) == 96, "");

struct s_141870f70_1; /* likely: accessed elsewhere (types.h) */

// 0x141892160 class_142097020__ctor (357 bytes)
// likely: the result (heuristic)
struct class_142097020 *class_142097020__ctor(struct class_142097020 *this, struct s_141870f70_1 *a2, struct s_141892160_2 *a3)
{
    uint64_t v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_142093a48__ctor((struct class_142093a48 *)this, a2);
    this->vt = (void *)&g_142097020;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0x3f800000;
    this->f0x180_32 = 0;
    this->f0x184_64 = 0x3f800000;
    this->f0x18c_32 = 0;
    this->f0x190_64 = 0x3f800000;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1dc_64 = 0;
    this->f0x1e4_64 = 0;
    this->f0x78_32 = 4;
    this->f0x7c_32 = 1;
    this->f0x80_64 = (uint64_t)&this->f0x1dc_64;
    *(uint128_u *)&this->f0x170_64 = *(uint128_u *)((void *)a3 + 12);
    v1 = a3->f0x1c_64;
    this->f0x180_64 = v1;
    this->f0x188_64 = a3->f0x0_64;
    this->f0x190_32 = a3->f0x8_32;
    this->f0x1d0_32 = (uint32_t)cosf(0, v1) /* likely */;
    this->vt->vf119(this) /* likely */;
    this->f0x1a0_64 = a3->f0x30_64;
    this->f0x1a8_32 = a3->f0x38_32;
    this->f0x194_64 = a3->f0x24_64;
    this->f0x19c_32 = a3->f0x2c_32;
    this->f0x1ac_64 = a3->f0x3c_64;
    this->f0x1b4_32 = a3->f0x44_32;
    class_142097020__vf76(this, (void *)a3 + 72);
    this->f0x1d4_32 = a3->f0x5c_32;
    this->f0x60_32 = a3->f0x54_32;
    this->f0x1d8_32 = a3->f0x58_32;
    return this;
}
