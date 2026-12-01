/* sub_1408be0b0 @ 0x1408be0b0
 * 125 bytes, 9 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1408be0b0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408be0b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408be0b0_0) == 12, "");

// 0x1408be0b0 sub_1408be0b0 (125 bytes)
// likely: the result (heuristic)
struct s_1408be0b0_0 *sub_1408be0b0(struct s_1408be0b0_0 *a1, uint8_t a2, uint32_t a3)
{
    float v1, v2, v3;

    if (a2 != 1) {
        a1->f0x0_32 = 0;
        if (a2 != 2) {
            a1->f0x4_32 = 0;
            a1->f0x8_32 = 0x3f800000;
            v1 = 0.0f;
            v2 = 1.0f;
            v3 = 0.0f;
        } else {
            a1->f0x4_64 = 0x3f800000;
            v1 = 0.0f;
            v3 = 1.0f;
            v2 = 0.0f;
        }
    } else {
        a1->f0x0_64 = 0x3f800000;
        a1->f0x8_32 = 0;
        v1 = 1.0f;
        v2 = 0.0f;
        v3 = 0.0f;
    }
    if (a3 != 0) {
        a1->f0x0_f32 = v1 * -1.0f;
        a1->f0x4_f32 = v3 * -1.0f;
        a1->f0x8_f32 = v2 * -1.0f;
    }
    return a1;
}
