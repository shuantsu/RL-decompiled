/* class_142099b00::vf9 @ 0x1418a3470
 * name: class_142099b00::vf9 (vtable); C name class_142099b00__vf9
 * 201 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a34a7 sub_14177bcf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142099b00 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142099b00 vtable_142099b00 [code]
 * interface:
 *   signature: i32@rax class_142099b00__vf9(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099b00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_32, f0x2c_32, f0x30_64 */

struct s_1418a3470_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a3470_1) == 24, "");

// 0x1418a3470 class_142099b00__vf9 (201 bytes)
// likely: the result (heuristic)
int32_t class_142099b00__vf9(struct class_142099b00 *this, struct s_1418a3470_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2, v3, v5;
    void *v8, *v9;

    v1 = a7;
    v2 = a9;
    v3 = a8;
    v4 = a5;
    v5 = a10;
    v6 = a6;
    if (this->f0x8_64 == 0) {
        if (this->f0x2c_32 + 20 > this->f0x28_32) {
            sub_14177bcf0((void *)this + 40, 20);
        }
        v7 = this->f0x2c_32;
        v8 = (void *)this->f0x30_64;
        this->f0x2c_32 = v7 + 20;
        v9 = v8 + ((uint64_t)v7 << 2);
        *(uint64_u *)(v9 + 8) = v5;
        *(uint32_u *)(v9 + 20) = v4;
        *(uint64_u *)(v9 + 24) = v3;
        *(uint32_u *)v9 = 1;
        *(uint32_u *)(v9 + 16) = a3;
        *(uint32_u *)(v9 + 32) = a2->f0x0_32;
        *(uint32_u *)(v9 + 36) = a2->f0x4_32;
        *(uint32_u *)(v9 + 40) = a2->f0x8_32;
        *(uint32_u *)(v9 + 44) = a2->f0xc_32;
        *(uint32_u *)(v9 + 48) = a2->f0x10_32;
        *(uint32_u *)(v9 + 52) = a2->f0x14_32;
        *(uint64_u *)(v9 + 64) = v2;
        *(uint32_u *)(v9 + 72) = v1;
        *(uint32_u *)(v9 + 56) = v6;
    }
    return 0;
}
