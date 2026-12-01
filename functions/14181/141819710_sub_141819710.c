/* sub_141819710 @ 0x141819710
 * 441 bytes, 15 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418197b8 sub_14181ee90
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141819710(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141819710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[120];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[56];
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819710_0) == 321, "");

struct s_141819710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[35];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[52];
    uint8_t f0x98_8;
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141819710_32) == 154, "");

// 0x141819710 sub_141819710 (441 bytes)
// likely: the result (heuristic)
int8_t sub_141819710(struct s_141819710_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141819710_32 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v13;

    if (a1->f0x60_64 == 0 && a1->f0x140_8 != 0) {
        return 0;
    }
    a1->f0x128_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0x7f7fffff;
    a1->f0x130_32 = 0x7f7fffff;
    a1->f0x134_32 = 0xff7fffff;
    a1->f0x138_32 = 0xff7fffff;
    a1->f0x13c_32 = 0xff7fffff;
    v1 = (uint32_t)((a1->f0xe8_64 - a1->f0xe0_64) >> 3);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0xe0_64;
    v3 = v1;
    do {
        v4 = *(ptr_u *)v2;
        if (v4->f0x98_8 == 0 || v4->f0x99_8 != 0) {
            sub_14181ee90(v4);
        }
        if ((v4->f0x28_8 & 1) == 0) {
            v5 = v4->f0x54_f32;
            v6 = v4->f0x58_f32;
            v7 = v4->f0x5c_f32;
            v8 = v4->f0x60_f32;
            v9 = f32_min_x86(a1->f0x12c_f32, v4->f0x50_f32);
            a1->f0x128_f32 = f32_min_x86(a1->f0x128_f32, v4->f0x4c_f32);
            v10 = a1->f0x130_f32;
            a1->f0x12c_f32 = v9;
            a1->f0x130_f32 = f32_min_x86(v10, v5);
            v11 = f32_max_x86(v7, a1->f0x138_f32);
            v12 = f32_max_x86(a1->f0x13c_f32, v8);
            a1->f0x134_f32 = f32_max_x86(a1->f0x134_f32, v6);
            a1->f0x138_f32 = v11;
            a1->f0x13c_f32 = v12;
        }
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    if (!(a1->f0x134_f32 > a1->f0x128_f32)) {
        if (!(a1->f0x138_f32 > a1->f0x12c_f32)) {
            v13 = (a1->f0x130_f32 >= a1->f0x13c_f32) ^ 1;
            a1->f0x140_8 = v13;
            return v13;
        }
    }
    a1->f0x140_8 = 1;
    return 1;
}
