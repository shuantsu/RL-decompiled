/* sub_140f10de0 @ 0x140f10de0
 * 339 bytes, 14 blocks, 78 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f10de0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f10de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f10de0_32 * */
    uint8_t _pad_0x80[152];
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[36];
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[20];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10de0_0) == 356, "");

struct s_140f10de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140f10de0_33 * */
    uint8_t _pad_0x4b0[236];
    union { uint32_t f0x59c_32; float f0x59c_f32; };
    union { uint32_t f0x5a0_32; float f0x5a0_f32; };
    union { uint32_t f0x5a4_32; float f0x5a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10de0_32) == 1448, "");

struct s_140f10de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[932];
    uint64_t f0x440_64; /* struct s_140f10de0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10de0_33) == 1096, "");

struct s_140f10de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10de0_34) == 608, "");

// 0x140f10de0 sub_140f10de0 (339 bytes)
// likely: the result (heuristic)
int32_t sub_140f10de0(struct s_140f10de0_0 *a1)
{
    uint32_t v1, v9;
    struct s_140f10de0_32 *v2;
    struct s_140f10de0_33 *v3;
    float v4, v5, v6, v7, v8, v10, v11, v12;
    bool v13;

    v1 = a1->f0x160_32;
    if (((uint8_t)v1 & 0x20) != 0) {
        return 0;
    }
    v2 = (struct s_140f10de0_32 *)a1->f0x78_64;
    v3 = (struct s_140f10de0_33 *)v2->f0x4a8_64;
    v4 = a1->f0x118_f32 - v3->f0x90_f32;
    v5 = a1->f0x11c_f32 - v3->f0x94_f32;
    v6 = a1->f0x120_f32 - v3->f0x98_f32;
    v7 = *(float_u *)(v3->f0x440_64 + 604) + a1->f0x148_f32;
    v8 = v5 * v5 + v4 * v4;
    if (!(v7 * v7 > v8)) {
        v9 = 0;
    } else {
        v10 = v6 * v6 + v8;
        if (f32_unordered(v10, 1.0f) || f32_lessgreater(v10, 1.0f)) {
            if (!(1e-8f > v10)) {
                v11 = 1.0f / f32_sqrt(v10);
                v5 = v11 * v5;
                v4 = v11 * v4;
                v6 = v11 * v6;
            } else {
                v5 = 0.0f;
                v4 = 0.0f;
                v6 = 0.0f;
            }
        }
        v12 = v5 * v2->f0x5a0_f32 + v4 * v2->f0x59c_f32 + v6 * v2->f0x5a4_f32;
        if (((uint8_t)v1 & 1) == 0) {
            v13 = !(v12 > 0.1f);
        } else {
            v13 = !(-0.1f > v12);
        }
        v9 = !v13;
    }
    if (v9 != ((v1 >> 4) & 1)) {
        a1->f0x160_32 = (v1 & 0xffffffef) | (v9 << 4);
        return v9 == 0;
    }
    return 0;
}
