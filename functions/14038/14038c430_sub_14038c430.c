/* sub_14038c430 @ 0x14038c430
 * 104 bytes, 7 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14038c430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038c430_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c430_2) == 12, "");

struct s_14038c430_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14038c430_1) == 12, "");

struct s_14038c430_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c430_3) == 12, "");

struct s_14038c430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c430_0) == 12, "");

// 0x14038c430 sub_14038c430 (104 bytes)
// likely: the result (heuristic)
struct s_14038c430_0 *sub_14038c430(struct s_14038c430_0 *a1, struct s_14038c430_1 *a2, struct s_14038c430_2 *a3, struct s_14038c430_3 *a4)
{
    float v1, v2, v3, v4, v5, v6;
    uint32_t v7;

    v1 = a3->f0x0_f32;
    v2 = a2->f0x0_f32;
    if (!(v1 > v2)) {
        v1 = f32_min_x86(v2, a4->f0x0_f32);
    }
    v3 = a3->f0x4_f32;
    a2->f0x0_f32 = v1;
    v4 = a2->f0x4_f32;
    if (!(v3 > v4)) {
        v3 = f32_min_x86(v4, a4->f0x4_f32);
    }
    v5 = a3->f0x8_f32;
    a2->f0x4_f32 = v3;
    v6 = a2->f0x8_f32;
    if (!(v5 > v6)) {
        v5 = f32_min_x86(v6, a4->f0x8_f32);
    }
    a2->f0x8_f32 = v5;
    v7 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = v7;
    return a1;
}
