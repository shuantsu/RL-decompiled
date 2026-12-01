/* sub_141971e10 @ 0x141971e10
 * 359 bytes, 6 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141971e10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141971e10_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141971e10_32) == 12, "");

struct s_141971e10_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141971e10_33) == 48, "");

struct s_141971e10_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141971e10_34) == 48, "");

// 0x141971e10 sub_141971e10 (359 bytes)
// likely: that there is no result (heuristic)
void sub_141971e10(uint64_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141971e10_34 *v1;
    struct s_141971e10_33 *v2;
    void *v3;
    uint64_t v4;
    struct s_141971e10_32 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (struct s_141971e10_34 *)a6;
    v2 = (struct s_141971e10_33 *)a5;
    *(uint8_t *)(a2 + 104) = a4;
    if (a4 != 0) {
        v3 = a2 + 16;
        v4 = a4;
        do {
            v5 = *(ptr_u *)a3;
            v6 = v5->f0x0_f32 - v2->f0x24_f32;
            v7 = v5->f0x4_f32 - v2->f0x28_f32;
            v8 = v5->f0x8_f32 - v2->f0x2c_f32;
            v9 = v6 * v2->f0x18_f32 + v7 * v2->f0x1c_f32;
            v10 = v8 * v2->f0x20_f32;
            v11 = v8 * v2->f0x14_f32;
            v12 = v7 * v2->f0x10_f32 + v6 * v2->f0xc_f32;
            *(float_u *)(v3 - 8) = v6 * v2->f0x0_f32 + v7 * v2->f0x4_f32 + v8 * v2->f0x8_f32;
            *(float_u *)v3 = v9 + v10;
            *(float_u *)(v3 - 4) = v12 + v11;
            v13 = v5->f0x0_f32 - v1->f0x24_f32;
            v14 = v5->f0x4_f32 - v1->f0x28_f32;
            v15 = v5->f0x8_f32 - v1->f0x2c_f32;
            v16 = v15 * v1->f0x14_f32;
            v17 = v13 * v1->f0x18_f32 + v14 * v1->f0x1c_f32;
            v18 = v15 * v1->f0x20_f32;
            v19 = v13 * v1->f0xc_f32 + v14 * v1->f0x10_f32;
            *(float_u *)(v3 + 4) = v13 * v1->f0x0_f32 + v14 * v1->f0x4_f32 + v15 * v1->f0x8_f32;
            *(float_u *)(v3 + 12) = v17 + v18;
            *(float_u *)(v3 + 8) = v19 + v16;
            a3 = a3 + 8;
            v3 = v3 + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    *(uint8_t *)(a2 + 106) = 0;
    return;
}
