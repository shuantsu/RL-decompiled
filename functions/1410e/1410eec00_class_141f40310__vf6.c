/* class_141f40310::vf6 @ 0x1410eec00
 * name: class_141f40310::vf6 (vtable); C name class_141f40310__vf6
 * 131 bytes, 3 blocks, 27 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1410eec90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141f40310 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f40310 vtable_141f40310 [code]
 * interface:
 *   signature: i32@rax class_141f40310__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40310; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x238_32, f0x23c_32, f0x240_32, f0x24c_32, f0x250_32 */

struct s_1410eec00_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410eec00_3) == 24, "");

struct s_1410eec00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410eec00_32) == 8, "");

// 0x1410eec00 class_141f40310__vf6 (131 bytes)
// likely: the result (heuristic)
int32_t class_141f40310__vf6(struct class_141f40310 *this, uint64_t a2, uint64_t a3, struct s_1410eec00_3 *a4, uint64_t a5)
{
    struct s_1410eec00_32 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_1410eec00_32 *)a5;
    v2 = v1->f0x0_32;
    this->f0x24c_32 = v2;
    this->f0x18_64 = a2;
    this->f0x10_64 = (uint64_t)a4;
    this->f0x23c_32 = a4->f0x10_32;
    this->f0x240_32 = a4->f0x14_32;
    v3 = (float)(int64_t)(uint64_t)v2;
    this->f0x238_f32 = 1.0f - 62.831856f / v3;
    this->f0x250_32 = f32_to_i64_trunc(v3 * a4->f0x8_f32);
    if ((v1->f0x4_32 & 0xf00) == 256) {
        return sub_1410eec90(this, v1->f0x4_32);
    }
    return 78;
}
