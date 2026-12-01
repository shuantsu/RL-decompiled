/* class_142092a10::vf43 @ 0x14186a1d0
 * name: class_142092a10::vf43 (vtable); C name class_142092a10__vf43
 * 65 bytes, 3 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417e9e30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142092a10 (slot 43, introduced)
 * vtable slots:
 *   slot 43 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf43(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186a1d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a1d0_1) == 12, "");

struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64, f0x1bc_32, f0x2f8_64 */

struct s_14186a1d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a1d0_32) == 16, "");

struct s_1417e9e30_0; /* likely: accessed elsewhere (types.h) */

// 0x14186a1d0 class_142092a10__vf43 (65 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf43(struct class_142092a10 *this, struct s_14186a1d0_1 *a2)
{
    struct s_14186a1d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14186a1d0_32 *)this->f0x2f8_64;
    v1->f0x0_32 = a2->f0x0_32;
    v1->f0x4_32 = a2->f0x4_32;
    v1->f0x8_32 = a2->f0x8_32;
    v2 = this->f0x2f8_64 + 12;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
    if ((this->f0x1bc_32 & 0x8000) != 0) {
        return;
    }
    sub_1417e9e30(this->f0x1b0_64, this); return;
}
