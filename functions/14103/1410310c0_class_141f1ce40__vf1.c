/* class_141f1ce40::vf1 @ 0x1410310c0
 * name: class_141f1ce40::vf1 (vtable); C name class_141f1ce40__vf1
 * 267 bytes, 6 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141f1ce40 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f1ce40 vtable_141f1ce40 [code]
 * interface:
 *   signature: i64@rax class_141f1ce40__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410310c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410310c0_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410310c0_2) == 32, "");

struct class_141f1ce40; /* likely: a class, its layout is in types.h; fields used here: f0x18_16 */

struct s_1410310c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410310c0_3) == 40, "");

struct s_1410310c0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410310c0_32) == 24, "");

// 0x1410310c0 class_141f1ce40__vf1 (267 bytes)
// likely: the result (heuristic)
void *class_141f1ce40__vf1(struct class_141f1ce40 *this, void *a2, struct s_1410310c0_2 *a3, struct s_1410310c0_3 *a4)
{
    struct s_1410310c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    int64_t v8;

    v1 = (struct s_1410310c0_32 *)a3->f0x8_64;
    if (v1->f0x0_16 != 0xfffe) {
        *(uint64_u *)a2 = 96;
        return a2;
    }
    v2 = v1->f0xe_16;
    v3 = (uint32_t)v1->f0xc_16 & 0x3ff;
    v4 = v1->f0x4_32;
    a4->f0x4_32 = v1->f0x14_32;
    v5 = a4->f0x8_32 ^ v2;
    a4->f0x0_32 = v4;
    a4->f0x8_32 = ((v3 << 6) ^ (((v5 & 0x3f) ^ a4->f0x8_32) & 0xffff003f)) & 0xfff8ffff;
    a4->f0x10_32 = v1->f0x4_32;
    a4->f0x14_32 = a3->f0x10_32 / v1->f0xc_16;
    if (a3->f0x1c_32 != 0) {
        v6 = v1->f0xc_16;
        a4->f0x20_32 = v6 * a3->f0x18_32 + a3->f0x14_32;
        v7 = (a3->f0x1c_32 + 1) * v6;
    } else {
        a4->f0x20_32 = a3->f0x14_32;
        v7 = a3->f0x10_32;
    }
    a4->f0x24_32 = v7 + a3->f0x14_32;
    v8 = v1->f0xc_16 * v1->f0x4_32;
    *(uint64_u *)a2 = 1;
    a4->f0x1c_f32 = (float)v8 * 0.001f;
    a4->f0x18_32 = v1->f0xc_16;
    this->f0x18_16 = v1->f0xc_16;
    return a2;
}
