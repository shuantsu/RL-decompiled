/* class_142097438::class_142097438 @ 0x1418948e0
 * name: class_142097438::class_142097438 (vtable); C name class_142097438__ctor
 * 296 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418948fa class_142093a48::class_142093a48
 *   0x1418949af cosf (import)
 *   0x1418949bf sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142097438 g_142097438 stored
 * constructor candidate of class_142097438 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142097438__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418948e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418948e0_2) == 64, "");

struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x78_32, f0x7c_32, f0x80_64, f0x170_64, f0x178_64, f0x180_32, f0x180_64, f0x184_32, f0x188_32, f0x188_64, f0x18c_64, f0x190_32, f0x194_64, f0x19c_32, f0x1a0_32, … (20 in all) */

struct s_141870f70_1; /* likely: accessed elsewhere (types.h) */

// 0x1418948e0 class_142097438__ctor (296 bytes)
// likely: the result (heuristic)
struct class_142097438 *class_142097438__ctor(struct class_142097438 *this, struct s_141870f70_1 *a2, struct s_1418948e0_2 *a3)
{
    uint64_t v1;
    uint128_t v2;

    class_142093a48__ctor((struct class_142093a48 *)this, a2);
    this->vt = (void *)&g_142097438;
    this->f0x178_64 = 0x3f800000;
    this->f0x170_64 = 0;
    this->f0x180_32 = 0;
    this->f0x184_32 = 0x3f800000;
    this->f0x18c_64 = 0;
    this->f0x188_32 = 0x5f7fffff;
    this->f0x194_64 = 0;
    this->f0x19c_32 = 0;
    this->f0x1b0_64 = 0;
    *(uint128_u *)&this->f0x170_64 = *(uint128_u *)a3;
    v1 = a3->f0x10_64;
    this->f0x180_64 = v1;
    this->f0x188_64 = a3->f0x18_64;
    this->f0x190_32 = a3->f0x20_32;
    this->f0x194_64 = a3->f0x24_64;
    this->f0x19c_32 = a3->f0x2c_32;
    v2 = a3->f0x38_32;
    this->f0x1a0_32 = a3->f0x34_32;
    this->f0x1a4_32 = (uint32_t)cosf(v2, v1) /* likely */;
    this->f0x1a8_32 = (uint32_t)sinf(v2) /* likely */;
    this->f0x1ac_32 = a3->f0x3c_32;
    this->f0x60_32 = a3->f0x30_32;
    this->f0x80_64 = (uint64_t)&this->f0x1b0_64;
    this->f0x78_32 = 2;
    this->f0x7c_32 = 1;
    return this;
}
