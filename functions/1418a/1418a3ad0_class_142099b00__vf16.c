/* class_142099b00::vf16 @ 0x1418a3ad0
 * name: class_142099b00::vf16 (vtable); C name class_142099b00__vf16
 * 229 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a3b0f sub_14177bcf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142099b00 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x142099b00 vtable_142099b00 [code]
 * interface:
 *   signature: i32@rax class_142099b00__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099b00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_32, f0x2c_32, f0x30_64 */

struct s_1418a3ad0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a3ad0_2) == 12, "");

struct s_1418a3ad0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a3ad0_1) == 60, "");

// 0x1418a3ad0 class_142099b00__vf16 (229 bytes)
// likely: the result (heuristic)
int32_t class_142099b00__vf16(struct class_142099b00 *this, struct s_1418a3ad0_1 *a2, struct s_1418a3ad0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    void *v5, *v6;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    if (this->f0x8_64 == 0) {
        if (this->f0x2c_32 + 28 > this->f0x28_32) {
            sub_14177bcf0((void *)this + 40, 28);
        }
        v4 = this->f0x2c_32;
        v5 = (void *)this->f0x30_64;
        this->f0x2c_32 = v4 + 28;
        v6 = v5 + ((uint64_t)v4 << 2);
        *(uint64_u *)(v6 + 8) = v3;
        *(uint32_u *)(v6 + 20) = v2;
        *(uint64_u *)(v6 + 24) = v1;
        *(uint32_u *)v6 = 12;
        *(uint32_u *)(v6 + 32) = a2->f0x0_32;
        *(uint32_u *)(v6 + 36) = a2->f0x4_32;
        *(uint32_u *)(v6 + 40) = a2->f0x8_32;
        *(uint32_u *)(v6 + 44) = a2->f0xc_32;
        *(uint32_u *)(v6 + 48) = a2->f0x10_32;
        *(uint32_u *)(v6 + 52) = a2->f0x14_32;
        *(uint128_u *)(v6 + 56) = *(uint128_u *)((void *)a2 + 24);
        *(uint128_u *)(v6 + 72) = *(uint128_u *)((void *)a2 + 40);
        *(uint32_u *)(v6 + 88) = a2->f0x38_32;
        *(uint32_u *)(v6 + 96) = a3->f0x0_32;
        *(uint32_u *)(v6 + 100) = a3->f0x4_32;
        *(uint32_u *)(v6 + 104) = a3->f0x8_32;
        *(uint32_u *)(v6 + 108) = a4;
    }
    return 0;
}
