/* class_142099b00::vf10 @ 0x1418a3540
 * name: class_142099b00::vf10 (vtable); C name class_142099b00__vf10
 * 200 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a357f sub_14177bcf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142099b00 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142099b00 vtable_142099b00 [code]
 * interface:
 *   signature: i32@rax class_142099b00__vf10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099b00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_32, f0x2c_32, f0x30_64 */

struct s_1418a3540_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a3540_1) == 24, "");

// 0x1418a3540 class_142099b00__vf10 (200 bytes)
// likely: the result (heuristic)
int32_t class_142099b00__vf10(struct class_142099b00 *this, struct s_1418a3540_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;
    void *v6, *v7;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    if (this->f0x8_64 == 0) {
        if (this->f0x2c_32 + 18 > this->f0x28_32) {
            sub_14177bcf0((void *)this + 40, 18);
        }
        v5 = this->f0x2c_32;
        v6 = (void *)this->f0x30_64;
        this->f0x2c_32 = v5 + 18;
        v7 = v6 + ((uint64_t)v5 << 2);
        *(uint64_u *)(v7 + 8) = v3;
        *(uint64_u *)(v7 + 24) = v2;
        *(uint32_u *)v7 = 2;
        *(uint32_u *)(v7 + 16) = a3;
        *(uint32_u *)(v7 + 20) = a4;
        *(uint32_u *)(v7 + 32) = a2->f0x0_32;
        *(uint32_u *)(v7 + 36) = a2->f0x4_32;
        *(uint32_u *)(v7 + 40) = a2->f0x8_32;
        *(uint32_u *)(v7 + 44) = a2->f0xc_32;
        *(uint32_u *)(v7 + 48) = a2->f0x10_32;
        *(uint32_u *)(v7 + 52) = a2->f0x14_32;
        *(uint32_u *)(v7 + 64) = v1;
        *(uint32_u *)(v7 + 56) = v4;
    }
    return 0;
}
