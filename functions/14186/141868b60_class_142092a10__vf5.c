/* class_142092a10::vf5 @ 0x141868b60
 * name: class_142092a10::vf5 (vtable); C name class_142092a10__vf5
 * 165 bytes, 1 blocks, 30 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14186ab30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142092a10 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141868b60_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868b60_2) == 16, "");

struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x194_32, f0x198_32, f0x19c_32, f0x1a0_32, f0x1a4_32, f0x1a8_32, f0x1ac_32, f0x24c_32, f0x250_32, f0x254_32, f0x258_32, f0x25c_32, f0x260_32, f0x264_32 */

struct s_141868b60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868b60_1) == 12, "");

// 0x141868b60 class_142092a10__vf5 (165 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf5(struct class_142092a10 *this, struct s_141868b60_1 *a2, struct s_141868b60_2 *a3)
{
    uint32_t v1, v2;

    v1 = a3->f0x0_32;
    this->f0x19c_32 = v1;
    this->f0x1a0_32 = a3->f0x4_32;
    this->f0x1a4_32 = a3->f0x8_32;
    this->f0x1a8_32 = a3->f0xc_32;
    this->f0x258_32 = v1;
    this->f0x25c_32 = this->f0x1a0_32;
    this->f0x260_32 = this->f0x1a4_32;
    this->f0x264_32 = this->f0x1a8_32;
    v2 = a2->f0x0_32;
    this->f0x190_32 = v2;
    this->f0x194_32 = a2->f0x4_32;
    this->f0x198_32 = a2->f0x8_32;
    this->f0x24c_32 = v2;
    this->f0x250_32 = this->f0x194_32;
    this->f0x254_32 = this->f0x198_32;
    this->f0x1ac_32 = this->f0x1ac_32 + 1;
    sub_14186ab30(this); return;
}
