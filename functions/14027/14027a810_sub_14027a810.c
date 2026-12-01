/* sub_14027a810 @ 0x14027a810
 * 565 bytes, 31 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14027a810(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61eb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x30_32, f0x34_32, f0x38_32, f0x48_8, f0x80_64, f0xc0_64 */

struct s_14027a810_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a810_2) == 16, "");

struct s_14027a810_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a810_3) == 16, "");

// 0x14027a810 sub_14027a810 (565 bytes)
// likely: the result (heuristic)
uint64_t sub_14027a810(struct class_141a61eb0 *a1, int32_t a2, struct s_14027a810_2 *a3, struct s_14027a810_3 *a4)
{
    float v1, v4, v6, v8, v10, v12, v14, v16;
    uint64_t v2, v3, v21, v25, v26, v27, v28, v29, v30, v31;
    void *v5, *v7, *v9, *v11, *v13, *v15, *v17;
    uint16_t v18, v19, v20, v22, v23, v24;

    v1 = a3->f0x0_f32;
    if (a1->f0x48_8 == 0) {
        v2 = (int64_t)a2 << 6;
        v3 = v2 + a1->f0x80_64;
        if (*(float_u *)v3 > v1) {
            *(float_u *)v3 = v1;
        }
        v4 = a3->f0x4_f32;
        v5 = (void *)(v3 + 4);
        if (*(float_u *)v5 > v4) {
            *(float_u *)v5 = v4;
        }
        v6 = a3->f0x8_f32;
        v7 = (void *)(v3 + 8);
        if (*(float_u *)v7 > v6) {
            *(float_u *)v7 = v6;
        }
        v8 = a3->f0xc_f32;
        v9 = (void *)(v3 + 12);
        if (*(float_u *)v9 > v8) {
            *(float_u *)v9 = v8;
        }
        v10 = a4->f0x0_f32;
        v11 = (void *)(v3 + 16);
        if (v10 > *(float_u *)v11) {
            *(float_u *)v11 = v10;
        }
        v12 = a4->f0x4_f32;
        v13 = (void *)(v3 + 20);
        if (v12 > *(float_u *)v13) {
            *(float_u *)v13 = v12;
        }
        v14 = a4->f0x8_f32;
        v15 = (void *)(v3 + 24);
        if (v14 > *(float_u *)v15) {
            *(float_u *)v15 = v14;
        }
        v16 = a4->f0xc_f32;
        v17 = (void *)(v3 + 28);
        if (v16 > *(float_u *)v17) {
            *(float_u *)v17 = v16;
        }
    } else {
        v18 = (uint16_t)f32_to_i32_trunc((a3->f0x4_f32 - a1->f0x14_f32) * a1->f0x34_f32) & 0xfffe;
        v19 = (uint16_t)f32_to_i32_trunc((v1 - a1->f0x10_f32) * a1->f0x30_f32) & 0xfffe;
        v20 = (uint16_t)f32_to_i32_trunc((a3->f0x8_f32 - a1->f0x18_f32) * a1->f0x38_f32) & 0xfffe;
        v21 = a2;
        v2 = v21 << 1;
        v22 = (uint16_t)f32_to_i32_trunc((a4->f0x0_f32 - a1->f0x10_f32) * a1->f0x30_f32 + 1.0f) | 1;
        v23 = (uint16_t)f32_to_i32_trunc((a4->f0x4_f32 - a1->f0x14_f32) * a1->f0x34_f32 + 1.0f) | 1;
        v24 = (uint16_t)f32_to_i32_trunc((a4->f0x8_f32 - a1->f0x18_f32) * a1->f0x38_f32 + 1.0f) | 1;
        v25 = v21 << 4;
        v26 = a1->f0xc0_64 + v25;
        if (*(uint16_u *)v26 > v19) {
            *(uint16_u *)v26 = v19;
        }
        v27 = a1->f0xc0_64 + v25 + 6;
        if (*(uint16_u *)v27 < v22) {
            *(uint16_u *)v27 = v22;
        }
        v28 = a1->f0xc0_64 + v25 + 2;
        if (*(uint16_u *)v28 > v18) {
            *(uint16_u *)v28 = v18;
        }
        v29 = a1->f0xc0_64 + v25 + 8;
        if (*(uint16_u *)v29 < v23) {
            *(uint16_u *)v29 = v23;
        }
        v30 = a1->f0xc0_64 + v25 + 4;
        if (*(uint16_u *)v30 > v20) {
            *(uint16_u *)v30 = v20;
        }
        v31 = a1->f0xc0_64 + v25 + 10;
        if (*(uint16_u *)v31 < v24) {
            *(uint16_u *)v31 = v24;
            return v2;
        }
    }
    return v2;
}
