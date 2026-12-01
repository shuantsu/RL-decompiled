/* class_141c1dd60::vf87 @ 0x14083d830
 * name: class_141c1dd60::vf87 (vtable); C name class_141c1dd60__vf87
 * 63 bytes, 5 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c1dd60 (slot 87, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 87 of 0x141c1dd60 vtable_141c1dd60 [code]
 * interface:
 *   signature: i32@rax class_141c1dd60__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1dd60; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64 */

struct s_14083d830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    union { uint32_t f0x280_32; float f0x280_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d830_1) == 644, "");

struct s_14083d830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d830_32) == 156, "");

struct s_14083d830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d830_33) == 156, "");

// 0x14083d830 class_141c1dd60__vf87 (63 bytes)
// likely: the result (heuristic)
int32_t class_141c1dd60__vf87(struct class_141c1dd60 *this, struct s_14083d830_1 *a2)
{
    struct s_14083d830_32 *v1;
    struct s_14083d830_33 *v2;

    v1 = (struct s_14083d830_32 *)this->f0x78_64;
    if (v1 != NULL) {
        v2 = (struct s_14083d830_33 *)this->f0x80_64;
        if (v2 != NULL) {
            if (as_f32((uint32_t)((uint128_t)as_u32(v1->f0x98_f32 - v2->f0x98_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a2->f0x280_f32) {
                return 0;
            }
        }
    }
    return 1;
}
