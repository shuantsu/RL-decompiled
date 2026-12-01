/* sub_1406f8260 @ 0x1406f8260
 * 136 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f826d sub_1406f8fb0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406f8260(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406f8260_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406f8260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[20];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8260_0) == 92, "");

// 0x1406f8260 sub_1406f8260 (136 bytes)
// likely: the result (heuristic)
int32_t sub_1406f8260(struct s_1406f8260_0 *a1)
{
    float v1;

    if ((uint8_t)sub_1406f8fb0((void *)a1 + 12) == 0) {
        return 1;
    }
    if (a1->f0x40_16 >= 32) {
        return 2;
    }
    if ((int32_t)a1->f0x8_32 >= 10) {
        return 4;
    }
    if (a1->f0x42_16 == 0xffff) {
        return 5;
    }
    v1 = a1->f0x58_f32;
    if (f32_unordered(v1, -1.0f) || f32_lessgreater(v1, -1.0f)) {
        return 0.0f > v1 ? (uint32_t)6 : 0;
    }
    return 0;
}
