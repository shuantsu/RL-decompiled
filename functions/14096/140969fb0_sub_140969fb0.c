/* sub_140969fb0 @ 0x140969fb0
 * 54 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140969fb0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140969fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[8];
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint8_t _pad_0x30c[476];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969fb0_0) == 1260, "");

// 0x140969fb0 sub_140969fb0 (54 bytes)
// likely: the result (heuristic)
int32_t sub_140969fb0(struct s_140969fb0_0 *a1)
{
    if (a1->f0x2f8_64 != 0) {
        if (a1->f0x308_f32 > 1e-5f || (a1->f0x4e8_32 & 0x8000800) == 0x8000000) {
            return 1;
        }
    }
    return 0;
}
