/* class_141cd8420::vf82 @ 0x1408cc920
 * name: class_141cd8420::vf82 (vtable); C name class_141cd8420__vf82
 * 197 bytes, 10 blocks, 46 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141cd8420 (slot 82, overrides class_141cd8188::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141cd8420 vtable_141cd8420 [code]
 * interface:
 *   signature: f32@xmm0 class_141cd8420__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cd8188::vf80 at 0x1408cd5f7, through class_141cd8188::vf82
 */
struct s_1408cc920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[60];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc920_1) == 220, "");

struct class_141cd8420; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x80_64, f0x88_32 */

struct s_1408cc920_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[148];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[12];
    uint64_t f0x150_64; /* struct s_1408cc920_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc920_2) == 344, "");

struct s_1408cc920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc920_32) == 156, "");

// 0x1408cc920 class_141cd8420__vf82 (197 bytes)
// likely: the result (heuristic)
float class_141cd8420__vf82(struct class_141cd8420 *this, struct s_1408cc920_1 *a2, struct s_1408cc920_2 *a3)
{
    int32_t v1;
    float v2, v3, v4, v5, v7, v10, v11;
    void *v6, *v8;
    int64_t v9;

    v1 = this->f0x88_32;
    if (v1 < 1) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = *(float_u *)(a3->f0x150_64 + 152);
        v5 = v2;
    } else {
        v6 = (void *)this->f0x80_64;
        v7 = a3->f0x140_f32;
        v8 = v6 + 4;
        v9 = 0;
        v5 = 0.0f;
        v3 = 0.0f;
        for (;;) {
            v4 = *(float_u *)v6;
            v2 = *(float_u *)v8;
            if (v4 > v7) break;
            v9 = v9 + 1;
            if (v9 >= v1) {
                v3 = v4;
                v5 = v2;
                v4 = *(float_u *)(a3->f0x150_64 + 152);
                goto L_b7;
            }
            v6 = v6 + 8;
            v8 = v8 + 8;
            v5 = v2;
            v3 = v4;
        }
        if (0.0f > v4) {
            v4 = *(float_u *)(a3->f0x150_64 + 152);
            v2 = v5;
        }
    }
L_b7:
    v10 = (a3->f0x140_f32 - v3) / (v4 - v3) * (v2 - v5) + v5;
    if ((this->f0x70_8 & 1) == 0) {
        a2->f0x98_f32 = v10;
        return v10;
    }
    v11 = f32_min_x86(v10 * a3->f0xa8_f32 + a2->f0xd8_f32, 1.0f);
    a2->f0xd8_f32 = v11;
    return v11;
}
