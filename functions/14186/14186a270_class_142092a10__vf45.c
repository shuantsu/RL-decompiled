/* class_142092a10::vf45 @ 0x14186a270
 * name: class_142092a10::vf45 (vtable); C name class_142092a10__vf45
 * 159 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186a2bb sub_1417e9e30
 *   0x14186a2ff sub_1417e9e30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142092a10 (slot 45, introduced)
 * vtable slots:
 *   slot 45 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf45(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186a270_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a270_1) == 12, "");

struct s_14186a270_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a270_2) == 16, "");

struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64, f0x1bc_32, f0x2f8_64 */

struct s_14186a270_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a270_32) == 32, "");

struct s_1417e9e30_0; /* likely: accessed elsewhere (types.h) */

// 0x14186a270 class_142092a10__vf45 (159 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf45(struct class_142092a10 *this, struct s_14186a270_1 *a2, struct s_14186a270_2 *a3)
{
    struct s_14186a270_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_14186a270_32 *)this->f0x2f8_64;
    v1->f0x0_32 = a2->f0x0_32;
    v1->f0x4_32 = a2->f0x4_32;
    v1->f0x8_32 = a2->f0x8_32;
    v2 = this->f0x2f8_64 + 12;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
    if ((this->f0x1bc_32 & 0x8000) == 0) {
        sub_1417e9e30(this->f0x1b0_64, this);
    }
    v3 = (struct s_14186a270_32 *)this->f0x2f8_64;
    v3->f0x10_32 = a3->f0x0_32;
    v3->f0x14_32 = a3->f0x4_32;
    v3->f0x18_32 = a3->f0x8_32;
    v3->f0x1c_32 = a3->f0xc_32;
    v4 = this->f0x2f8_64 + 12;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 2;
    if ((this->f0x1bc_32 & 0x8000) == 0) {
        sub_1417e9e30(this->f0x1b0_64, this);
    }
    return;
}
