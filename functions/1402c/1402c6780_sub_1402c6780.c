/* sub_1402c6780 @ 0x1402c6780
 * 149 bytes, 5 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402c6780(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a629f8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_64 */

struct s_1402c6780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6780_32) == 388, "");

struct s_1402c6780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[52];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[236];
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
    uint8_t _pad_0x1bc[180];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[52];
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[236];
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6780_33) == 924, "");

// 0x1402c6780 sub_1402c6780 (149 bytes)
// likely: that there is no result (heuristic)
void sub_1402c6780(struct class_141a629f8 *a1)
{
    float v1, v3, v5, v6, v7, v8, v9, v10;
    struct s_1402c6780_33 *v2;
    uint32_t v4;

    v1 = 1.0f / *(float_u *)(a1->f0x40_64 + 384);
    v2 = (struct s_1402c6780_33 *)a1->f0x60_64;
    v3 = v2->f0x90_f32;
    v4 = v2->f0x270_32;
    if (0.0f > v3) {
        v5 = v1 * 0.5f;
        v6 = v5;
    } else {
        v7 = as_f32(v4 ^ 0x80000000);
        if (0.0f > v7) {
            v5 = v1 * 0.5f;
            v6 = v5;
        } else {
            v8 = v3 / (v7 + v3) * v1;
            v5 = v1 - v8;
            v6 = v8;
        }
    }
    v9 = v5 * 0.5f;
    v10 = v6 * 0.5f;
    v2->f0xc8_f32 = v9;
    *(float_u *)(a1->f0x60_64 + 440) = v9;
    *(float_u *)(a1->f0x60_64 + 680) = v10;
    *(float_u *)(a1->f0x60_64 + 920) = v10;
    return;
}
