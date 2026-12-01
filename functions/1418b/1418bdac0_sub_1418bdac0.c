/* sub_1418bdac0 @ 0x1418bdac0
 * 321 bytes, 8 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1418bdac0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bdac0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bdac0_0) == 12, "");

struct s_1418bdac0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bdac0_1) == 24, "");

struct s_1418bdac0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bdac0_3) == 36, "");

// 0x1418bdac0 sub_1418bdac0 (321 bytes)
// likely: the result (heuristic)
float sub_1418bdac0(struct s_1418bdac0_0 *a1, struct s_1418bdac0_1 *a2, float a3, struct s_1418bdac0_3 *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v7;

    v1 = (void *)a5;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x0_f32;
    v4 = a1->f0x8_f32;
    v5 = v2 * a2->f0x4_f32 + v3 * a2->f0x0_f32 + v4 * a2->f0x8_f32;
    v6 = v2 * a2->f0x10_f32 + v3 * a2->f0xc_f32 + v4 * a2->f0x14_f32;
    if (v5 > v6) {
        v7 = as_u32(v5);
        v5 = v6;
        v6 = as_f32(v7);
    }
    v8 = v6 + a3;
    v9 = v5 - a3;
    v10 = v2 * a4->f0x4_f32 + v3 * a4->f0x0_f32 + v4 * a4->f0x8_f32;
    v11 = v2 * a4->f0x10_f32 + v3 * a4->f0xc_f32 + v4 * a4->f0x14_f32;
    v12 = v2 * a4->f0x1c_f32 + v3 * a4->f0x18_f32 + v4 * a4->f0x20_f32;
    v13 = f32_min_x86(v11, v10);
    v14 = f32_max_x86(v12, f32_max_x86(v11, v10));
    v15 = f32_min_x86(v12, v13);
    if (!(v8 >= v15) || !(v14 >= v9)) {
        return v13;
    }
    if (v1 != NULL) {
        *(float_u *)v1 = f32_min_x86(v8 - v15, v14 - v9);
    }
    return v13;
}
