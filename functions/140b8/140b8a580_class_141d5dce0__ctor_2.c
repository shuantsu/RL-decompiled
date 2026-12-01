/* class_141d5dce0::class_141d5dce0 (2) @ 0x140b8a580
 * name: class_141d5dce0::class_141d5dce0 (2) (vtable); C name class_141d5dce0__ctor_2
 * 458 bytes, 4 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd730, unwind sub_1419dd750, unwind sub_1419dd770, unwind sub_1419dd790, unwind sub_1419dd7b0, unwind sub_1419dd7d0, unwind sub_1419dd7f0, unwind sub_1419dd800 (+1)
 * calls:
 *   0x140b8a627 class_141b984c0::class_141b984c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5dce0 g_141d5dce0 stored
 *   0x141d5df30 g_141d5df30 stored
 * constructor candidate of class_141d5dce0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d5dce0__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8a580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8a580_1) == 844, "");

struct class_141d5dce0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x58_64, f0x60_64, f0x68_64, f0x78_64, f0x80_32, f0x88_32, f0x90_64, f0x98_64, … (58 in all) */

// 0x140b8a580 class_141d5dce0__ctor_2 (458 bytes)
// likely: the result (heuristic)
struct class_141d5dce0 *class_141d5dce0__ctor_2(struct class_141d5dce0 *this, struct s_140b8a580_1 *a2, void *a3)
{
    void *v1;
    uint32_t v2;

    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xcc_32 = 0;
    this->f0xd0_32 = this->f0xd0_32 & 0xffffffc0;
    v1 = (void *)this + 216;
    class_141b984c0__ctor((struct class_141b984c0 *)v1);
    this->vt = (void *)&g_141d5dce0;
    *(ptr_u *)v1 = (void *)&g_141d5df30;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x218_64 = 0;
    this->f0x220_32 = 0;
    this->f0x228_64 = (uint64_t)a2;
    *(uint128_u *)((void *)this + 560) = *(uint128_u *)a3;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_32 = this->f0x250_32 & 0xfffffffe;
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = (a2->f0x348_32 >> 5) & 1;
    }
    this->f0x254_32 = v2;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_32 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f0_32 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x318_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_32 = 0;
    return this;
}
