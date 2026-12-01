/* sub_1405ec4b0 @ 0x1405ec4b0
 * 158 bytes, 20 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1405ec4b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36d18; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_1405ec4b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[23];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[23];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec4b0_32) == 105, "");

struct s_1405ec4b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec4b0_33) == 9, "");

// 0x1405ec4b0 sub_1405ec4b0 (158 bytes)
// likely: the result (heuristic)
float sub_1405ec4b0(struct class_141c36d18 *a1)
{
    int32_t v1;
    int64_t v2;
    void *v3;
    uint32_t v4;
    uint64_t v5, v8;
    struct s_1405ec4b0_32 *v6;
    struct s_1405ec4b0_33 *v7;

    v1 = a1->f0x138_32;
    if (v1 < 4) {
        if (v1 < 1) {
            return 0.0f;
        }
        v2 = 0;
        v3 = (void *)a1->f0x130_64;
        v4 = 0;
    } else {
        v3 = (void *)a1->f0x130_64;
        v5 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v2 = v5 << 2;
        v6 = v3 + 16;
        v4 = 0;
        do {
            if ((v6->f0x8_8 & 2) == 0) {
                v4 = as_u32(as_f32(v4) + v6->f0x0_f32);
            }
            if ((v6->f0x28_8 & 2) == 0) {
                v4 = as_u32(as_f32(v4) + v6->f0x20_f32);
            }
            if ((v6->f0x48_8 & 2) == 0) {
                v4 = as_u32(as_f32(v4) + v6->f0x40_f32);
            }
            if ((v6->f0x68_8 & 2) == 0) {
                v4 = as_u32(as_f32(v4) + v6->f0x60_f32);
            }
            v6 = (void *)v6 + 128;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v2 >= v1) {
            return as_f32(v4);
        }
    }
    v7 = v3 + 16 + (v2 << 5);
    v8 = v1 - v2;
    for (;;) {
        if ((v7->f0x8_8 & 2) == 0) {
            v4 = as_u32(as_f32(v4) + v7->f0x0_f32);
        }
        if (v8 == 1) {
            return as_f32(v4);
        }
        v7 = (void *)v7 + 32;
        v8 = v8 - 1;
    }
}
