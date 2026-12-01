/* sub_140605d40 @ 0x140605d40
 * 200 bytes, 20 blocks, 53 instructions; found by CallTarget (High confidence); state ok
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140605d40(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_140605d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140605d40_32 * */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605d40_0) == 316, "");

struct s_140605d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605d40_32) == 20, "");

struct s_140605d40_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140605d40_33) == 105, "");

struct s_140605d40_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605d40_34) == 9, "");

// 0x140605d40 sub_140605d40 (200 bytes)
// likely: that there is no result (heuristic)
void sub_140605d40(struct s_140605d40_0 *a1)
{
    int32_t v1;
    float v2, v3;
    struct s_140605d40_32 *v4;
    int64_t v5;
    uint64_t v6, v9;
    struct s_140605d40_33 *v7;
    struct s_140605d40_34 *v8;

    v1 = a1->f0x138_32;
    if (v1 < 2) {
        v2 = 0.0f;
        v3 = f32_min_x86(v2, 1.0f);
        *(float_u *)(a1->f0x130_64 + 16) = 1.0f - v3;
        return;
    }
    v4 = (struct s_140605d40_32 *)a1->f0x130_64;
    if (v1 < 5) {
        v5 = 1;
        v2 = 0.0f;
    } else {
        v6 = ((uint64_t)((int64_t)v1 - 5) >> 2) + 1;
        v5 = (v6 << 2) + 1;
        v7 = (void *)v4 + 48;
        v2 = 0.0f;
        do {
            if ((v7->f0x8_8 & 2) == 0) {
                v2 = v2 + v7->f0x0_f32;
            }
            if ((v7->f0x28_8 & 2) == 0) {
                v2 = v2 + v7->f0x20_f32;
            }
            if ((v7->f0x48_8 & 2) == 0) {
                v2 = v2 + v7->f0x40_f32;
            }
            if ((v7->f0x68_8 & 2) == 0) {
                v2 = v2 + v7->f0x60_f32;
            }
            v7 = (void *)v7 + 128;
            v6 = v6 - 1;
        } while (v6 != 0);
        if (v5 >= v1) goto L_b17;
    }
    v8 = (void *)v4 + ((v5 << 5) + 16);
    v9 = v1 - v5;
    do {
        if ((v8->f0x8_8 & 2) == 0) {
            v2 = v2 + v8->f0x0_f32;
        }
        v8 = (void *)v8 + 32;
        v9 = v9 - 1;
    } while (v9 != 0);
L_b17:
    if (0.0f > v2) {
        v3 = 0.0f;
        *(float_u *)(a1->f0x130_64 + 16) = 1.0f - v3;
        return;
    }
    v3 = f32_min_x86(v2, 1.0f);
    *(float_u *)(a1->f0x130_64 + 16) = 1.0f - v3;
    return;
}
