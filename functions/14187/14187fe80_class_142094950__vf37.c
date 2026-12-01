/* class_142094950::vf37 @ 0x14187fe80
 * name: class_142094950::vf37 (vtable); C name class_142094950__vf37
 * 264 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187fea9 sub_1417bd820
 *   0x14187fee7 sub_14176b9c0
 *   0x14187ff45 sub_14081b280
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094950 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x142094950 vtable_142094950 [code]
 * interface:
 *   signature: i64@rax class_142094950__vf37(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176b9c0_0; /* likely: accessed elsewhere (types.h) */

struct class_142094950; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x1a2_16, f0x1d8_32 */

struct s_14187fe80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187fe80_32) == 48, "");

struct s_14187fe80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint64_t f0x2c_64;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187fe80_33) == 60, "");

// 0x14187fe80 class_142094950__vf37 (264 bytes)
// likely: the result (heuristic)
uint64_t class_142094950__vf37(struct class_142094950 *this, struct s_14176b9c0_0 *a2, uint128_t a3, int8_t a4, uint64_t a5)
{
    struct s_14187fe80_33 *v1;
    struct s_14187fe80_32 *v2;
    uint64_t v3, v4;
    float v5, v6;
    uint16_t v7;

    v1 = (struct s_14187fe80_33 *)a5;
    v2 = (struct s_14187fe80_32 *)sub_1417bd820(this);
    sub_14176b9c0(a2, (void *)a2 + 12, a3, (void *)v2 + 36, this->f0x1d8_32, (void *)v1 + 40, (void *)v1 + 8, /*out rax*/ &v3);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v1->f0x0_64 = this->f0xe0_64;
    v1->f0x20_64 = 0;
    v1->f0x2c_64 = 0;
    v1->f0x38_32 = 19;
    if ((a4 & 0x44) == 0) {
        v4 = 0;
    } else {
        v5 = v1->f0xc_f32 - v2->f0x28_f32;
        v6 = v1->f0x10_f32 - v2->f0x2c_f32;
        v1->f0x14_f32 = v1->f0x8_f32 - v2->f0x24_f32;
        v1->f0x18_f32 = v5;
        v1->f0x1c_f32 = v6;
        sub_14081b280((void *)v1 + 20, /*out rax*/ &v4);
        v1->f0x38_32 = v1->f0x38_32 | 0x44;
    }
    if (a4 <= -1) {
        v1->f0x38_32 = v1->f0x38_32 | 0x80;
        v7 = this->f0x1a2_16;
        v1->f0x34_16 = v7;
        v4 = v7;
    }
    return (v4 & 0xffffffffffffff00) | 1;
}
