/* sub_1419678a0 @ 0x1419678a0
 * 242 bytes, 19 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419678af sub_141967820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419678a0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141964540_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1419678a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[8];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t f0x5c_8;
    union { uint32_t f0x5d_32; float f0x5d_f32; };
    union { uint32_t f0x61_32; float f0x61_f32; };
    union { uint32_t f0x65_32; float f0x65_f32; };
    union { uint32_t f0x69_32; float f0x69_f32; };
    union { uint32_t f0x6d_32; float f0x6d_f32; };
    union { uint32_t f0x71_32; float f0x71_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419678a0_0) == 117, "");

// 0x1419678a0 sub_1419678a0 (242 bytes)
// likely: that there is no result (heuristic)
void sub_1419678a0(struct s_1419678a0_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v9, v11;
    uint32_t v7, v8;
    int64_t v10;

    if (a1->f0x50_8 == 0) {
        sub_141967820(a1);
    }
    v1 = a1->f0x8_f32;
    v2 = a1->f0x40_f32;
    v3 = v1 * a1->f0x54_f32;
    v4 = v1 * a1->f0x58_f32;
    a1->f0x61_f32 = v3;
    a1->f0x6d_f32 = v4;
    if (v2 >= 0.0f || !(v3 > v2)) {
        if (v2 > 0.0f && !(v4 >= v2)) {
            a1->f0x6d_f32 = v2;
        }
    } else {
        a1->f0x61_f32 = v2;
    }
    v5 = a1->f0x44_f32;
    if (!(v5 >= 0.0f)) {
        a1->f0x61_f32 = v5 + a1->f0x61_f32;
    }
    if (v5 > 0.0f) {
        a1->f0x6d_f32 = v5 + a1->f0x6d_f32;
    }
    v6 = a1->f0xc_f32;
    v7 = a1->f0x24_32;
    if (!(v6 > 0.0f)) {
        a1->f0x69_32 = 0;
        a1->f0x5d_f32 = (float)(int64_t)(uint64_t)(v7 - 1) * v6;
        v8 = 0;
    } else {
        a1->f0x5d_32 = 0;
        a1->f0x69_f32 = (float)(int64_t)(uint64_t)(v7 - 1) * v6;
        v8 = 0;
    }
    v9 = a1->f0x10_f32;
    v10 = a1->f0x28_32 - 1;
    a1->f0x5c_8 = 1;
    v11 = (float)v10 * v9;
    if (!(v9 > 0.0f)) {
        a1->f0x65_f32 = v11;
        a1->f0x71_32 = v8;
        return;
    }
    a1->f0x65_32 = v8;
    a1->f0x71_f32 = v11;
    return;
}
