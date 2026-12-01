/* sub_14142f810 @ 0x14142f810
 * 475 bytes, 20 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142f8fc sqrtf (import)
 *   0x14142f98d sqrtf (import)
 *   0x14142f9c7 sqrtf (import)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14142f810(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read r9, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14142f810_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* struct s_14142f810_32 * */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint64_t f0x44_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142f810_0) == 76, "");

struct s_14142f810_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142f810_32) == 8, "");

// 0x14142f810 sub_14142f810 (475 bytes)
// likely: the result (heuristic)
struct s_14142f810_0 *sub_14142f810(struct s_14142f810_0 *a1, void *a2, uint32_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v3, v5, v10, v18;
    uint8_t v2, v19;
    float v4, v6, v13, v14, v15, v16, v22, v23, v25, v26, v27;
    uint64_t v7, v8, v17;
    struct s_14142f810_32 *v9, *v20;
    void *v11, *v12, *v21, *v24;

    v1 = a6;
    v2 = a7;
    a1->f0x20_64 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_8 = v2;
    a1->f0xc_32 = a4;
    a1->f0x28_32 = v1;
    a1->f0x44_64 = 0;
    if (as_f32((uint32_t)a4) > 0.0f) {
        a1->f0x10_32 = 0;
        a1->f0x18_32 = 0;
        for (;;) {
            v3 = a1->f0x10_32;
            v4 = *(float_u *)(a2 + ((uint64_t)v3 << 2));
            if (!(as_f32((uint32_t)a4) > v4)) break;
            v5 = v3 + 1;
            a1->f0x18_32 = 0;
            v6 = as_f32((uint32_t)a4) - v4;
            a1->f0x10_32 = v5 >= a3 ? 0 : v5;
            if (!(v6 > 0.0f)) goto L_b6;
            a4 = insert128(a4, as_u32(v6), 0, 32);
        }
        a1->f0x18_32 = a4;
    }
L_b6:
    if (v1 < 2) {
        v7 = 0;
    } else {
        v8 = 0;
        v7 = 0;
        do {
            v9 = (struct s_14142f810_32 *)a1->f0x20_64;
            v10 = v8 + 1;
            v11 = (void *)v9 + ((uint64_t)v10 << 4);
            v12 = (void *)v9 + ((uint64_t)(uint32_t)v8 << 4);
            v13 = *(float_u *)(v11 + 4) - *(float_u *)(v12 + 4);
            v14 = *(float_u *)v11 - *(float_u *)v12;
            v15 = v14 * v14;
            v16 = as_f32((uint32_t)sqrtf(v13 * v13 + v15, v15) /* likely */);
            if (!(v16 > 1e-10f)) goto continue_b12;
            if ((uint32_t)v7 < (uint32_t)v8) {
                *(uint128_u *)((void *)v9 + ((uint64_t)(uint32_t)v7 << 4)) = *(uint128_u *)v12;
            }
            *(float_u *)(a1->f0x20_64 + ((uint64_t)(uint32_t)v7 << 4) + 8) = v16;
            v7 = (uint32_t)v7 + 1;
        continue_b12:
            v8 = v10;
        } while (v10 + 1 < a1->f0x28_32);
    }
    v17 = (uint32_t)v7;
    *(uint32_u *)(a1->f0x20_64 + (v17 << 4) + 8) = 0x501502f9;
    v18 = v7 + 1;
    v19 = a1->f0x40_8;
    a1->f0x28_32 = v18;
    if (v19 != 0 && v18 >= 3) {
        v20 = (struct s_14142f810_32 *)a1->f0x20_64;
        v21 = (void *)v20 + ((uint64_t)(v18 - 1) << 4);
        v22 = *(float_u *)v21 - v20->f0x0_f32;
        v23 = as_f32((uint32_t)sqrtf(v17 << 1, v22 * v22) /* likely */);
        if (!(v23 > 1e-10f)) {
            a1->f0x28_32 = v7;
            v24 = (void *)v20 + ((uint64_t)((uint32_t)v7 - 1) << 4);
            v25 = *(float_u *)(v24 + 4) - v20->f0x4_f32;
            v26 = *(float_u *)v24 - v20->f0x0_f32;
            v27 = v26 * v26;
            *(uint32_u *)(v24 + 8) = (uint32_t)sqrtf(v25 * v25 + v27, v27) /* likely */;
        } else {
            *(float_u *)(v21 + 8) = v23;
        }
    }
    return a1;
}
