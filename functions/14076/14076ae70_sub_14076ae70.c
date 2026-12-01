/* sub_14076ae70 @ 0x14076ae70
 * 571 bytes, 5 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076b05c sub_140372d00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14076ae70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076ae70_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ae70_3) == 16, "");

struct s_14076ae70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ae70_2) == 16, "");

struct s_14076ae70_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14076ae70_1) == 12, "");

struct s_14076ae70_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14076ae70_0) == 12, "");

// 0x14076ae70 sub_14076ae70 (571 bytes)
// likely: the result (heuristic)
int32_t sub_14076ae70(struct s_14076ae70_0 *a1, struct s_14076ae70_1 *a2, struct s_14076ae70_2 *a3, struct s_14076ae70_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v19;

    v1 = a4->f0x0_f32;
    v2 = a3->f0x8_f32;
    v3 = a3->f0x4_f32;
    v4 = a3->f0x0_f32;
    v5 = v3 * a4->f0x8_f32 - v2 * a4->f0x4_f32;
    v6 = v4 * a4->f0x8_f32;
    v7 = v4 * a4->f0x4_f32 - v1 * v3;
    a2->f0x0_f32 = v5;
    v8 = v1 * v2 - v6;
    a2->f0x4_f32 = v8;
    a2->f0x8_f32 = v7;
    v9 = v8 * v8 + v5 * v5 + v7 * v7;
    if (!(1.0000001e-6f > v9)) {
        v10 = a3->f0x8_f32;
        v11 = a4->f0x8_f32;
        v12 = a3->f0x0_f32;
        v13 = a4->f0xc_f32;
        v14 = 1.0f / v9;
        v15 = a3->f0xc_f32;
        v16 = a4->f0x4_f32;
        v17 = a4->f0x0_f32;
        v18 = a3->f0x4_f32;
        a1->f0x0_f32 = ((v10 * v8 - v18 * v7) * v13 + (v16 * v7 - v11 * v8) * v15) * v14;
        a1->f0x4_f32 = ((v12 * v7 - v10 * v5) * v13 + (v11 * v5 - v17 * v7) * v15) * v14;
        a1->f0x8_f32 = ((v18 * v5 - v12 * v8) * v13 + (v17 * v8 - v16 * v5) * v15) * v14;
        sub_140372d00(a2, 1e-8f);
        v19 = 1;
    } else {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        a2->f0x0_64 = a1->f0x0_64;
        a2->f0x8_32 = a1->f0x8_32;
        v19 = 0;
    }
    return v19;
}
