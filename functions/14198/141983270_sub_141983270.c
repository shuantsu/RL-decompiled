/* sub_141983270 @ 0x141983270
 * 210 bytes, 12 blocks, 52 instructions; found by Pointer (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141983270(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141983270_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[29];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[80];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983270_1) == 128, "");

struct s_141983270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64; /* struct s_141983270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983270_0) == 40, "");

struct s_141983270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
    uint8_t _pad_0x1c0[6];
    uint8_t f0x1c6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983270_32) == 455, "");

// 0x141983270 sub_141983270 (210 bytes)
// likely: that there is no result (heuristic)
void sub_141983270(struct s_141983270_0 *a1, struct s_141983270_1 *a2)
{
    uint8_t v1, v8;
    float v2, v3, v4, v5, v6, v7;
    struct s_141983270_32 *v9, *v10;

    v1 = a2->f0x0_8;
    if (v1 != 4) {
        if (v1 == 5) {
            v2 = a2->f0x7c_f32;
            v3 = v2 * a2->f0x24_f32 + a1->f0x18_f32;
            v4 = v2 * a2->f0x28_f32 + a1->f0x1c_f32;
            a1->f0x14_f32 = v2 * a2->f0x20_f32 + a1->f0x14_f32;
            a1->f0x18_f32 = v3;
            a1->f0x1c_f32 = v4;
        }
    } else {
        v5 = a2->f0x7c_f32;
        v6 = v5 * a2->f0x24_f32 + a1->f0xc_f32;
        v7 = v5 * a2->f0x28_f32 + a1->f0x10_f32;
        a1->f0x8_f32 = v5 * a2->f0x20_f32 + a1->f0x8_f32;
        a1->f0xc_f32 = v6;
        a1->f0x10_f32 = v7;
    }
    if ((a2->f0x2_8 & 8) != 0) {
        return;
    }
    v8 = a2->f0x0_8;
    if (v8 == 4) {
        v9 = (struct s_141983270_32 *)a1->f0x20_64;
        if (as_f32((uint32_t)((uint128_t)a2->f0x7c_32 & 0x7fffffff)) >= v9->f0x1b8_f32) {
            v9->f0x1c6_8 = 1;
            return;
        }
    }
    if (v8 == 5) {
        v10 = (struct s_141983270_32 *)a1->f0x20_64;
        if (as_f32((uint32_t)((uint128_t)a2->f0x7c_32 & 0x7fffffff)) >= v10->f0x1bc_f32) {
            v10->f0x1c6_8 = 1;
        }
    }
    return;
}
