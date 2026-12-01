/* sub_1417d81a0 @ 0x1417d81a0
 * 775 bytes, 52 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d81d5 sub_1406f8fb0
 *   0x1417d82fb sub_1417d86d0
 *   0x1417d8320 sub_1417da7b0
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417d81a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d81a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[8];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[148];
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[46];
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d81a0_0) == 368, "");

// 0x1417d81a0 sub_1417d81a0 (775 bytes)
// likely: the result (heuristic)
int32_t sub_1417d81a0(struct s_1417d81a0_0 *a1)
{
    float v1, v2, v3, v4, v5;

    if ((a1->f0x16c_32 & 0x400000) != 0) {
        return 1;
    }
    if (a1->f0x0_64 == 0) {
        return 2;
    }
    if ((uint8_t)sub_1406f8fb0((void *)a1 + 8) == 0) {
        return 3;
    }
    if (0.0f > a1->f0x38_f32) {
        return 4;
    }
    if (0.0f >= a1->f0x3c_f32) {
        return 5;
    }
    if (0.0f >= a1->f0x40_f32) {
        return 6;
    }
    v1 = a1->f0x44_f32;
    if (!(v1 >= 0.0f)) {
        return 7;
    }
    if (v1 > 1.0f) {
        return 7;
    }
    v2 = a1->f0x48_f32;
    if (!(v2 > 0.0f) || v2 > 1.0f) {
        return 8;
    }
    if (0.0f > a1->f0x58_f32) {
        return 9;
    }
    if (1.0f >= a1->f0x5c_f32) {
        return 10;
    }
    if (1.0f >= a1->f0x68_f32) {
        return 11;
    }
    if (a1->f0x80_32 == 0) {
        return 12;
    }
    v3 = a1->f0x54_f32;
    if (!(v3 >= 0.0f) || v3 > 1.0f) {
        return 13;
    }
    if ((uint32_t)sub_1417d86d0((void *)a1 + 168) != 0) {
        return 14;
    }
    if ((uint8_t)sub_1417da7b0((void *)a1 + 280) == 0) {
        return 15;
    }
    v4 = a1->f0x50_f32;
    if (!(v4 >= 0.0f) || v4 > 1.0f) {
        return 16;
    }
    if (0.0f > a1->f0x60_f32) {
        return 17;
    }
    if (0.0f > a1->f0xa0_f32) {
        return 18;
    }
    v5 = a1->f0x64_f32;
    if (!(v5 >= 0.0f) || v5 > 1.0f) {
        return 19;
    }
    if (0.0f > a1->f0x6c_f32) {
        return 20;
    }
    if (0.0f > a1->f0x70_f32) {
        return 21;
    }
    if (0.0f > a1->f0x7c_f32) {
        return 22;
    }
    if (!(0.01f > a1->f0x168_f32)) {
        return a1->f0x138_16 > 31 ? (uint32_t)24 : 0;
    }
    return 23;
}
