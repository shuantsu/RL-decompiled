/* sub_141967820 @ 0x141967820
 * 121 bytes, 9 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141967820(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141964540_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141967820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967820_0) == 92, "");

// 0x141967820 sub_141967820 (121 bytes)
// likely: that there is no result (heuristic)
void sub_141967820(struct s_141967820_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v7;
    float v5, v6, v8;

    v1 = a1->f0x28_32 * a1->f0x24_32;
    a1->f0x54_32 = 0x7f7fffff;
    a1->f0x58_32 = 0xff7fffff;
    if (v1 == 0) {
        a1->f0x50_8 = 1;
        return;
    }
    v2 = a1->f0x30_32;
    v3 = a1->f0x38_64;
    v4 = 0;
    v5 = 3.4028235e38f;
    v6 = -3.4028235e38f;
    v7 = v1;
    do {
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v4 + v3)));
        if (!(v8 >= v5)) {
            a1->f0x54_f32 = v8;
            v5 = v8;
        }
        if (v8 > v6) {
            a1->f0x58_f32 = v8;
            v6 = v8;
        }
        v4 = (uint32_t)v4 + v2;
        v7 = v7 - 1;
    } while (v7 != 0);
    a1->f0x50_8 = 1;
    return;
}
