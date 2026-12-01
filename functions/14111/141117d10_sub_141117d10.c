/* sub_141117d10 @ 0x141117d10
 * 71 bytes, 1 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141117d10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411177c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141117d10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117d10_1) == 32, "");

struct s_141117d10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint64_t f0x34_64;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            union { uint32_t f0x38_32; float f0x38_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117d10_0) == 88, "");

// 0x141117d10 sub_141117d10 (71 bytes)
// likely: that there is no result (heuristic)
void sub_141117d10(struct s_141117d10_0 *a1, struct s_141117d10_1 *a2, uint32_t a3, uint64_t a4)
{
    a1->f0x30_8 = a2->f0x8_8;
    a1->f0x34_64 = a2->f0xc_64;
    a1->f0x3c_32 = a2->f0x14_32;
    a1->f0x40_64 = a2->f0x18_64;
    a1->f0x4c_32 = a3;
    a1->f0x48_32 = 1;
    a1->f0x18_64 = a4;
    a1->f0x54_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a3 * a1->f0x38_f32);
    return;
}
