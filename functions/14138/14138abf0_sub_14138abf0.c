/* sub_14138abf0 @ 0x14138abf0
 * 222 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14138abf0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138ab10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14138abf0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad1_0x10[4];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad1_0x18[4];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[12];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138abf0_0) == 64, "");

// 0x14138abf0 sub_14138abf0 (222 bytes)
// likely: the result (heuristic)
int32_t sub_14138abf0(struct s_14138abf0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v4;

    v1 = as_f32(a7);
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x3c_32 = 0x3f800000;
    v4 = v3 - v1;
    a1->f0x0_f32 = 2.0f / (a3 - a2);
    a1->f0x28_f32 = 1.0f / v4;
    a1->f0x14_f32 = 2.0f / (v2 - a4);
    a1->f0xc_f32 = (a2 + a3) / (a2 - a3);
    a1->f0x2c_f32 = v3 / v4;
    a1->f0x1c_f32 = (a4 + v2) / (a4 - v2);
    return 0;
}
