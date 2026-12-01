/* class_142099b00::vf13 @ 0x1418a3780
 * name: class_142099b00::vf13 (vtable); C name class_142099b00__vf13
 * 205 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a37bf sub_14177bcf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142099b00 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142099b00 vtable_142099b00 [code]
 * interface:
 *   signature: i32@rax class_142099b00__vf13(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099b00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_32, f0x2c_32, f0x30_64 */

struct s_1418a3780_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a3780_1) == 60, "");

// 0x1418a3780 class_142099b00__vf13 (205 bytes)
// likely: the result (heuristic)
int32_t class_142099b00__vf13(struct class_142099b00 *this, struct s_1418a3780_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4, *v5;

    v1 = a5;
    v2 = a6;
    if (this->f0x8_64 == 0) {
        if (this->f0x2c_32 + 24 > this->f0x28_32) {
            sub_14177bcf0((void *)this + 40, 24);
        }
        v3 = this->f0x2c_32;
        v4 = (void *)this->f0x30_64;
        this->f0x2c_32 = v3 + 24;
        v5 = v4 + ((uint64_t)v3 << 2);
        *(uint64_u *)(v5 + 8) = v2;
        *(uint64_u *)(v5 + 24) = v1;
        *(uint32_u *)v5 = 9;
        *(uint32_u *)(v5 + 16) = a3;
        *(uint32_u *)(v5 + 20) = a4;
        *(uint32_u *)(v5 + 32) = a2->f0x0_32;
        *(uint32_u *)(v5 + 36) = a2->f0x4_32;
        *(uint32_u *)(v5 + 40) = a2->f0x8_32;
        *(uint32_u *)(v5 + 44) = a2->f0xc_32;
        *(uint32_u *)(v5 + 48) = a2->f0x10_32;
        *(uint32_u *)(v5 + 52) = a2->f0x14_32;
        *(uint128_u *)(v5 + 56) = *(uint128_u *)((void *)a2 + 24);
        *(uint128_u *)(v5 + 72) = *(uint128_u *)((void *)a2 + 40);
        *(uint32_u *)(v5 + 88) = a2->f0x38_32;
    }
    return 0;
}
