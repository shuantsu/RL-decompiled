/* class_141f41560::vf6 @ 0x141109ce0
 * name: class_141f41560::vf6 (vtable); C name class_141f41560__vf6
 * 212 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141109d10 sub_14110a310
 *   0x141109d49 sub_1411097d0
 *   0x141109d7e sub_141109eb0
 *   0x141109d8b sub_141109dc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f41560 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f41560 vtable_141f41560 [code]
 * interface:
 *   signature: i32@rax class_141f41560__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41560; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x88_32, f0x88_64, f0xb0_64, f0xbc_32, f0xc0_32, f0xc4_32 */

struct s_141109ce0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141109ce0_3) == 10, "");

struct s_141109ce0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141109ce0_32) == 8, "");

// 0x141109ce0 class_141f41560__vf6 (212 bytes)
// likely: the result (heuristic)
int32_t class_141f41560__vf6(struct class_141f41560 *this, uint64_t a2, uint64_t a3, struct s_141109ce0_3 *a4, uint64_t a5)
{
    struct s_141109ce0_32 *v1;
    void *v2;
    uint128_t v3;
    uint64_t v4, v5;

    v1 = (struct s_141109ce0_32 *)a5;
    this->f0x10_64 = a2;
    v2 = (void *)this + 104;
    this->f0x8_64 = (uint64_t)a4;
    this->f0xbc_32 = v1->f0x4_8;
    sub_14110a310(a4, v2);
    v3 = *(uint128_u *)((void *)this + 120);
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)v2;
    v4 = this->f0x88_64;
    *(uint128_u *)((void *)this + 160) = v3;
    this->f0xb0_64 = v4;
    this->f0xc0_32 = v1->f0x0_32;
    sub_1411097d0(this, v1->f0x4_32);
    this->f0xc4_32 = f32_to_i64_trunc(this->f0x88_f32 * 0.001f * (float)(int64_t)(uint64_t)this->f0xc0_32);
    v5 = sub_141109eb0(this);
    if ((uint32_t)v5 == 1) {
        v5 = sub_141109dc0(this);
        if ((uint32_t)v5 == 1) {
            *(uint16_u *)(this->f0x8_64 + 8) = 0;
            v5 = 1;
        }
    }
    return v5;
}
