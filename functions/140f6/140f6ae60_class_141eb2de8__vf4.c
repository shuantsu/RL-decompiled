/* class_141eb2de8::vf4 @ 0x140f6ae60
 * name: class_141eb2de8::vf4 (vtable); C name class_141eb2de8__vf4
 * 121 bytes, 9 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141eb2de8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141eb2de8 vtable_141eb2de8 [code]
 * interface:
 *   signature: void class_141eb2de8__vf4(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb2de8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x30_32, f0x40_8, f0x48_32 */

struct s_140f6ae60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6ae60_32) == 184, "");

struct s_140f6ae60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* struct s_140f6ae60_34 * */
    uint8_t _pad_0x418[1000];
    uint64_t f0x800_64; /* struct s_140f6ae60_35 * */
    uint8_t _pad_0x808[16];
    uint8_t f0x818_8;
    uint8_t _pad_0x819[3];
    uint32_t f0x81c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6ae60_33) == 2080, "");

struct s_140f6ae60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6ae60_34) == 697, "");

struct s_140f6ae60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6ae60_35) == 292, "");

// 0x140f6ae60 class_141eb2de8__vf4 (121 bytes)
// likely: that there is no result (heuristic)
void class_141eb2de8__vf4(struct class_141eb2de8 *this, float a2)
{
    float v1;
    struct s_140f6ae60_32 *v2;
    struct s_140f6ae60_33 *v3;
    struct s_140f6ae60_34 *v4;

    v1 = a2 + this->f0x48_f32;
    v2 = (struct s_140f6ae60_32 *)this->f0x10_64;
    this->f0x48_f32 = v1;
    if (v1 > v2->f0xb4_f32) {
        this->f0x30_32 = 0;
        return;
    }
    if ((this->f0x40_8 & 1) != 0) {
        this->f0x30_32 = 0;
        return;
    }
    v3 = (struct s_140f6ae60_33 *)this->f0x18_64;
    v4 = (struct s_140f6ae60_34 *)v3->f0x410_64;
    if (v4 != NULL && (v4->f0x2b8_8 & 0x40) != 0) {
        this->f0x30_32 = 0x3f800000;
        return;
    }
    if ((v3->f0x818_8 & 1) == 0) {
        this->f0x30_32 = v3->f0x81c_32;
        return;
    }
    this->f0x30_32 = *(uint32_u *)(v3->f0x800_64 + 288);
    return;
}
