/* sub_1413ca370 @ 0x1413ca370
 * 106 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ca3af NaN
 *   0x1413ca3c0 NaN
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ca370(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ca370_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[12];
            uint32_t f0x34_32;
            uint8_t _pad1_0x38[16];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca370_0) == 80, "");

// 0x1413ca370 sub_1413ca370 (106 bytes)
// likely: the result (heuristic)
struct s_1413ca370_0 *sub_1413ca370(struct s_1413ca370_0 *a1)
{
    uint128_t v1, v2;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x20_32 = 0x3f800000;
    a1->f0x34_32 = 0x3f800000;
    a1->f0x48_32 = 0x3f800000;
    NaN(/*out xmm0*/ &v1);
    a1->f0x10_f32 = (float)as_f64((uint64_t)v1);
    NaN(/*out xmm0*/ &v2);
    a1->f0x14_f32 = (float)as_f64((uint64_t)v2);
    return a1;
}
