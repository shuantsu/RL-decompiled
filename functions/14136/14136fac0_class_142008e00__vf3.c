/* class_142008e00::vf3 @ 0x14136fac0
 * name: class_142008e00::vf3 (vtable); C name class_142008e00__vf3
 * 190 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136face sub_141370090
 *   0x14136fadb sub_141370090
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008e00 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x142008e00 vtable_142008e00 [code]
 * interface:
 *   signature: i64@rax class_142008e00__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142016660::vf1 at 0x14149551b, through class_142016660::vf3
 * virtual caller (likely): class_142016660::vf6 at 0x141496804, through class_142016660::vf3
 * virtual caller (likely): class_142016660::vf4 at 0x141498eb3, through class_142016660::vf3
 * virtual caller (likely): class_142016660::vf5 at 0x141498f03, through class_142016660::vf3
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64, f0xa0_64, f0xb0_64 */

struct s_14136fac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136fac0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136fac0_32) == 16, "");

struct s_14136fac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136fac0_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136fac0_33) == 16, "");

// 0x14136fac0 class_142008e00__vf3 (190 bytes)
// likely: the result (heuristic)
uint64_t class_142008e00__vf3(struct class_142008e00 *this)
{
    struct s_14136fac0_32 *v1, *v2, *v3, *v4;
    struct s_14136fac0_33 *v5, *v6, *v7;

    sub_141370090(this, 6);
    sub_141370090(this, 4);
    v1 = (struct s_14136fac0_32 *)this->f0x80_64;
    if ((void *)v1 != &this->f0x78_64) {
        v2 = (struct s_14136fac0_32 *)this->f0x78_64;
        this->f0x78_64 = (uint64_t)&this->f0x78_64;
        this->f0x80_64 = (uint64_t)&this->f0x78_64;
        v2->f0x8_64 = this->f0x90_64;
        v1->f0x0_64 = (uint64_t)this + 136;
        *(ptr_u *)this->f0x90_64 = v2;
        this->f0x90_64 = (uint64_t)v1;
    }
    v3 = (struct s_14136fac0_32 *)this->f0x70_64;
    if ((void *)v3 != &this->f0x68_64) {
        v4 = (struct s_14136fac0_32 *)this->f0x68_64;
        this->f0x68_64 = (uint64_t)&this->f0x68_64;
        this->f0x70_64 = (uint64_t)&this->f0x68_64;
        v4->f0x8_64 = this->f0x80_64;
        v3->f0x0_64 = (uint64_t)&this->f0x78_64;
        *(ptr_u *)this->f0x80_64 = v4;
        this->f0x80_64 = (uint64_t)v3;
    }
    v5 = (struct s_14136fac0_33 *)this->f0xa0_64;
    if ((void *)v5 == &this->f0x98_64) {
        v6 = (void *)this + 152;
    } else {
        v7 = (struct s_14136fac0_33 *)this->f0x98_64;
        this->f0x98_64 = (uint64_t)&this->f0x98_64;
        this->f0xa0_64 = (uint64_t)&this->f0x98_64;
        v7->f0x8_64 = this->f0xb0_64;
        v5->f0x0_64 = (uint64_t)this + 168;
        v6 = (struct s_14136fac0_33 *)this->f0xb0_64;
        v6->f0x0_64 = (uint64_t)v7;
        this->f0xb0_64 = (uint64_t)v5;
    }
    return (uint64_t)v6;
}
