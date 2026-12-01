/* sub_1413e9f00 @ 0x1413e9f00
 * 142 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413e9f00(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e9260_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413e9f00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9f00_0) == 16, "");

// 0x1413e9f00 sub_1413e9f00 (142 bytes)
// likely: the result (heuristic)
struct s_1413e9f00_0 *sub_1413e9f00(struct s_1413e9f00_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5;

    v1 = as_f32(a5);
    v2 = a1->f0xc_f32;
    if (v2 >= a3) {
        v3 = a1->f0x4_f32;
        if (v1 >= v3) {
            v4 = a1->f0x0_f32;
            if (a4 >= v4) {
                v5 = a1->f0x8_f32;
                if (v5 >= a2) {
                    a1->f0x0_f32 = f32_max_x86(v4, a2);
                    a1->f0x8_f32 = f32_min_x86(a4, v5);
                    a1->f0x4_f32 = f32_max_x86(v3, a3);
                    a1->f0xc_f32 = f32_min_x86(v1, v2);
                    return a1;
                }
            }
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    return a1;
}
