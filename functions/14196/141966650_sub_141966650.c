/* sub_141966650 @ 0x141966650
 * 159 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141966694 sub_141967b10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141966650(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141966650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141966650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966650_0) == 64, "");

// 0x141966650 sub_141966650 (159 bytes)
// likely: the result (heuristic)
int32_t sub_141966650(struct s_141966650_0 *a1, float a2, float a3)
{
    float v1, v2;
    uint64_t v3;
    uint8_t v4;

    v1 = a2 * a1->f0x18_f32;
    v2 = a3 * a1->f0x1c_f32;
    if (!(v1 >= 0.0f) || !(v2 >= 0.0f)) {
        return 0xffffffff;
    }
    if (v1 >= (float)(int64_t)(uint64_t)(a1->f0x24_32 - 1)) {
        return 0xffffffff;
    }
    if (v2 >= (float)(int64_t)(uint64_t)(a1->f0x28_32 - 1)) {
        return 0xffffffff;
    }
    sub_141967b10(a1, v1, v2, /*out rax*/ &v3);
    if ((~(uint8_t)v3 & 1) == 0) {
        v4 = *(uint8_t *)(((uint32_t)v3 >> 1) * a1->f0x30_32 + a1->f0x38_64 + 3);
    } else {
        v4 = *(uint8_t *)(((uint32_t)v3 >> 1) * a1->f0x30_32 + a1->f0x38_64 + 2);
    }
    return (uint16_t)(v4 & 0x7f) != a1->f0x16_16 ? (uint32_t)v3 : 0xffffffff;
}
