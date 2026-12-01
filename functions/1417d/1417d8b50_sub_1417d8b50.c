/* sub_1417d8b50 @ 0x1417d8b50
 * 256 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d8bc1 sub_1417d8580
 *   0x1417d8bd1 sub_1417d8530
 *   0x1417d8c3d sub_1409868f0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417d8b50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d8b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[36];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[4];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d8b50_0) == 228, "");

// 0x1417d8b50 sub_1417d8b50 (256 bytes)
// likely: the result (heuristic)
int32_t sub_1417d8b50(struct s_1417d8b50_0 *a1)
{
    float v1, v2, v3;
    uint64_t v4;
    uint32_t v5;

    v1 = a1->f0x94_f32;
    v2 = a1->f0x90_f32;
    v3 = a1->f0x98_f32;
    if (!(v2 * v2 + v1 * v1 + v3 * v3 >= 0.9f)) {
        return 1;
    }
    if (0.0f > a1->f0x9c_f32) {
        return 2;
    }
    v4 = sub_1417d8580((void *)a1 + 160);
    if ((uint32_t)v4 != 0) {
        return (uint32_t)v4 + 256;
    }
    v4 = sub_1417d8530((void *)a1 + 184);
    if ((uint32_t)v4 != 0) {
        return (uint32_t)v4 + 256;
    }
    if (0.0f > a1->f0xd0_f32) {
        return 257;
    }
    if (0.0f > a1->f0xd4_f32) {
        return (uint32_t)2 + 256;
    }
    if (0.0f > a1->f0xc4_f32) {
        return 257;
    }
    if (!(0.0f > a1->f0xc8_f32)) {
        if (0.0f > a1->f0xdc_f32) {
            return 257;
        }
        if (!(0.0f > a1->f0xe0_f32)) {
            v5 = sub_1409868f0(a1) * 3;
            return v5;
        }
    }
    return (uint32_t)2 + 256;
}
