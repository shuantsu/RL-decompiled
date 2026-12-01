/* sub_14038c610 @ 0x14038c610
 * 215 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14038c610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038c610_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c610_2) == 12, "");

struct s_14038c610_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c610_1) == 12, "");

struct s_14038c610_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c610_0) == 12, "");

// 0x14038c610 sub_14038c610 (215 bytes)
// likely: the result (heuristic)
struct s_14038c610_0 *sub_14038c610(struct s_14038c610_0 *a1, struct s_14038c610_1 *a2, struct s_14038c610_2 *a3, void *a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = as_f32(a5);
    if (!(0.0f >= v1)) {
        v2 = a3->f0x0_f32 - a2->f0x0_f32;
        v3 = a3->f0x4_f32 - a2->f0x4_f32;
        v4 = a3->f0x8_f32 - a2->f0x8_f32;
        if (!(0.0001f > v3 * v3 + v2 * v2 + v4 * v4)) {
            v5 = v1 * *(float_u *)a4;
            if (0.0f > v5) {
                v6 = 0.0f;
            } else {
                v6 = f32_min_x86(v5, 1.0f);
            }
            v7 = v3 * v6 + a2->f0x4_f32;
            v8 = v4 * v6 + a2->f0x8_f32;
            a1->f0x0_f32 = v2 * v6 + a2->f0x0_f32;
            a1->f0x4_f32 = v7;
            a1->f0x8_f32 = v8;
            return a1;
        }
    }
    v9 = a3->f0x8_32;
    a1->f0x0_64 = a3->f0x0_64;
    a1->f0x8_32 = v9;
    return a1;
}
