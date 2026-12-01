/* sub_14145f340 @ 0x14145f340
 * 27 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14145f340(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e9260_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14145f340_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f340_0) == 16, "");

// 0x14145f340 sub_14145f340 (27 bytes)
// likely: the result (heuristic)
int8_t sub_14145f340(struct s_14145f340_0 *a1)
{
    if (!(a1->f0x0_f32 >= a1->f0x8_f32)) {
        if (!(a1->f0x4_f32 >= a1->f0xc_f32)) {
            return 0;
        }
    }
    return 1;
}
