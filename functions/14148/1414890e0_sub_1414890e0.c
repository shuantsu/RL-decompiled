/* sub_1414890e0 @ 0x1414890e0
 * 232 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141489138 sub_14141d320
 *   0x14148916d sub_141421a20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414890e0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414890e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64; /* pointer */
            uint8_t _pad_0x60[8];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint64_t f0x80_64; /* pointer */
            uint8_t _pad_0x88[136];
            union { uint32_t f0x110_32; float f0x110_f32; };
            union { uint32_t f0x114_32; float f0x114_f32; };
            union { uint32_t f0x118_32; float f0x118_f32; };
            union { uint32_t f0x11c_32; float f0x11c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[32];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414890e0_0) == 288, "");

// 0x1414890e0 sub_1414890e0 (232 bytes)
// likely: that there is no result (heuristic)
void sub_1414890e0(struct s_1414890e0_0 *a1, float a2, float a3)
{
    uint64_t v1, v2, v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = a1->f0x40_64;
    *(uint32_u *)shadow_0 = a1->f0x68_32;
    v2 = v1 >> 2;
    *(uint32_u *)&shadow_0[4] = 1;
    *(uint16_u *)shadow_1 = f32_to_i32_trunc(a2);
    *(uint16_u *)&shadow_1[2] = f32_to_i32_trunc(a3);
    if (v2 >= a1->f0x48_64) {
        sub_14141d320((void *)a1 + 56, v2);
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0x58_64 + (v2 << 3)) + ((uint64_t)(a1->f0x40_32 & 3) << 3)) = *(uint64_u *)shadow_0;
    a1->f0x40_64 = a1->f0x40_64 + 1;
    v3 = a1->f0x68_64 >> 4;
    if (v3 >= a1->f0x70_64) {
        sub_141421a20((void *)a1 + 96, v3);
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x80_64 + (v3 << 3)) + ((uint64_t)(a1->f0x68_32 & 0xf) << 2)) = *(uint32_u *)shadow_1;
    a1->f0x68_64 = a1->f0x68_64 + 1;
    a1->f0x110_f32 = a2;
    a1->f0x114_f32 = a3;
    a1->f0x118_f32 = a2;
    a1->f0x11c_f32 = a3;
    return;
}
