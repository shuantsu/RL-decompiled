/* class_1420953d8::class_1420953d8 @ 0x1418815f0
 * name: class_1420953d8::class_1420953d8 (vtable); C name class_1420953d8__ctor
 * 819 bytes, 1 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffda0, unwind sub_1419ffdac
 * calls:
 *   0x14188161e class_1420931d0::class_1420931d0
 *   0x141881640 class_14207a300::class_14207a300
 *   0x14188175e sub_1417e4e30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420953d8 g_1420953d8 stored
 *   0x142095850 g_142095850 stored
 * constructor candidate of class_1420953d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420953d8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x198_32, f0x1d8_32, f0x1dc_32, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x1ec_32, f0x1f0_32, f0x1f4_32, f0x1f8_32, f0x1fc_32, f0x200_32, f0x204_32, f0x208_32, f0x210_64, … (86 in all) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_1418815f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418815f0_1) == 216, "");

struct class_142099990; /* likely: a class, its layout is in types.h */

// 0x1418815f0 class_1420953d8__ctor (819 bytes)
// likely: the result (heuristic)
struct class_1420953d8 *class_1420953d8__ctor(struct class_1420953d8 *this, struct s_1418815f0_1 *a2, struct class_14207d4d0 *a3, struct class_142099990 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_18;

    v1 = a5;
    local_18 = 0xfffffffffffffffe;
    class_1420931d0__ctor((struct class_1420931d0 *)this, a2, a3, a4, v1);
    this->vt = (void *)&g_1420953d8;
    this->f0x8_64 = (uint64_t)&g_142095850;
    class_14207a300__ctor((struct class_14207a300 *)((uint64_t)this + 696));
    this->f0x198_32 = 4;
    this->f0x340_32 = a2->f0x80_32;
    this->f0x344_32 = a2->f0x84_32;
    this->f0x348_32 = a2->f0x88_32;
    this->f0x34c_32 = a2->f0x8c_32;
    this->f0x350_32 = a2->f0x90_32;
    this->f0x360_32 = a2->f0x94_32;
    this->f0x364_32 = a2->f0x98_32;
    this->f0x368_32 = a2->f0x9c_32;
    this->f0x36c_32 = a2->f0xa0_32;
    this->f0x370_32 = a2->f0xa4_32;
    this->f0x380_32 = a2->f0xa8_32;
    this->f0x384_32 = a2->f0xac_32;
    this->f0x388_32 = a2->f0xb0_32;
    this->f0x38c_32 = a2->f0xb4_32;
    this->f0x390_32 = a2->f0xb8_32;
    this->f0x398_32 = a2->f0xbc_32;
    this->f0x39c_32 = a2->f0xc0_32;
    this->f0x3a0_32 = a2->f0xc4_32;
    this->f0x3a4_32 = a2->f0xc8_32;
    this->f0x3a8_32 = a2->f0xcc_32;
    this->f0x3b0_64 = a2->f0xd0_64;
    this->f0x2a4_32 = 0x7f7fffff;
    sub_1417e4e30(a3, this);
    this->f0x24c_64 = 0;
    this->f0x248_32 = 0;
    this->f0x258_64 = 0;
    this->f0x254_32 = 0;
    this->f0x274_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_16 = 0;
    this->f0x294_64 = 0;
    this->f0x28c_64 = 0;
    this->f0x264_64 = 0;
    this->f0x260_32 = 0;
    this->f0x26c_64 = 0;
    this->f0x29c_64 = 0;
    this->f0x1d8_32 = this->f0x248_32;
    this->f0x1dc_32 = this->f0x24c_32;
    this->f0x1e0_32 = this->f0x250_32;
    this->f0x1e4_32 = this->f0x254_32;
    this->f0x1e8_32 = this->f0x258_32;
    this->f0x1ec_32 = this->f0x25c_32;
    this->f0x1f0_32 = this->f0x260_32;
    this->f0x1f4_32 = this->f0x264_32;
    this->f0x1f8_32 = this->f0x268_32;
    this->f0x1fc_32 = this->f0x26c_32;
    this->f0x200_32 = this->f0x270_32;
    this->f0x204_32 = this->f0x274_32;
    this->f0x208_32 = this->f0x278_32;
    this->f0x210_64 = this->f0x280_64;
    this->f0x218_16 = this->f0x288_16;
    this->f0x21c_32 = this->f0x28c_32;
    this->f0x220_32 = this->f0x290_32;
    this->f0x224_32 = this->f0x294_32;
    this->f0x228_32 = this->f0x298_32;
    this->f0x22c_32 = this->f0x29c_32;
    this->f0x230_32 = this->f0x2a0_32;
    this->f0x234_32 = this->f0x2a4_32;
    this->f0x238_32 = this->f0x2a8_32;
    this->f0x23c_32 = this->f0x2ac_32;
    this->f0x240_32 = this->f0x2b0_32;
    this->f0x3c0_64 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3e0_64 = 0;
    return this;
}
