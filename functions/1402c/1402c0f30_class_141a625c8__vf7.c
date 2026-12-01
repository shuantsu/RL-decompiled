/* class_141a625c8::vf7 @ 0x1402c0f30
 * name: class_141a625c8::vf7 (vtable); C name class_141a625c8__vf7
 * 838 bytes, 22 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c1237 sub_1402bab20
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b02d8 g_1423b02d8 read|write 4
 * class: class_141a625c8 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141a625c8 vtable_141a625c8 [code]
 * interface:
 *   signature: void class_141a625c8__vf7(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a625c8::vf11 at 0x1402bf68b, through class_141a625c8::vf7
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_32, f0x38_64, f0xb8_64 */

struct s_1402c0f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c0f30_32) == 68, "");

// 0x1402c0f30 class_141a625c8__vf7 (838 bytes)
// likely: that there is no result (heuristic)
void class_141a625c8__vf7(struct class_141a625c8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1402c0f30_32 *v1;
    int32_t v2, v3, v4, v7, v8, v9, v41;
    int64_t v5, v10;
    void *v6, *v12, *v17, *v19, *v22, *v24, *v26;
    uint64_t v11, v14, v15;
    float v13;
    uint128_t v16, v20, v21, v23, v25, v27, v31, v32, v33, v35, v36, v37, v38, v39, v40;
    uint32_t v18, v28, v29, v30, v34;

    v1 = (struct s_1402c0f30_32 *)a8;
    if (v1->f0x2c_32 == 0) {
        return;
    }
    v2 = v1->f0x14_32;
    if ((v1->f0x40_32 & 0x100) == 0) {
        if (v2 < 1) {
            return;
        }
        v3 = 0;
        do {
            v4 = this->f0x2c_32;
            if (v4 < 1) goto continue_b16;
            v5 = 0;
            do {
                v6 = (void *)((int64_t)*(int32_u *)(this->f0xb8_64 + (v5 << 2)) * 208 + this->f0x38_64);
                sub_1402bab20(__noarg, ((int64_t)*(int32_u *)(v6 + 176) << 8) + this->f0x18_64, ((int64_t)*(int32_u *)(v6 + 180) << 8) + this->f0x18_64, v6);
                v5 = v5 + 1;
            } while (v5 < v4);
        continue_b16:
            v7 = v3 + 1;
            v3 = v7;
        } while (v3 < (int32_t)v1->f0x14_32);
    } else {
        if (v2 < 1) {
            return;
        }
        v8 = 0;
        do {
            v9 = this->f0x2c_32;
            if (v9 < 1) goto continue_b9;
            v10 = 0;
            do {
                v11 = (int64_t)*(int32_u *)(this->f0xb8_64 + (v10 << 2)) * 208 + this->f0x38_64;
                v12 = (void *)(v11 + 152);
                v13 = *(float_u *)v12;
                v14 = ((int64_t)*(int32_u *)(v11 + 180) << 8) + this->f0x18_64;
                v15 = ((int64_t)*(int32_u *)(v11 + 176) << 8) + this->f0x18_64;
                if (f32_unordered(v13, 0.0f) || f32_lessgreater(v13, 0.0f)) {
                    *(uint32_u *)&g_1423b02d8 = *(uint32_u *)&g_1423b02d8 + 1;
                    v16 = *(uint128_u *)(v11 + 16);
                    v17 = (void *)(v11 + 96);
                    v18 = *(uint32_u *)v17;
                    v19 = (void *)(v15 + 144);
                    v20 = v_fmul32x4(v16, *(uint128_u *)v19);
                    v21 = *(uint128_u *)(v11 + 48);
                    v22 = (void *)(v15 + 160);
                    v23 = v_fmul32x4(*(uint128_u *)v22, *(uint128_u *)v11);
                    v24 = (void *)(v14 + 144);
                    v25 = v_fmul32x4(v21, *(uint128_u *)v24);
                    v26 = (void *)(v14 + 160);
                    v27 = v_fmul32x4(*(uint128_u *)(v11 + 32), *(uint128_u *)v26);
                    v28 = *(uint32_u *)v12;
                    v29 = *(uint32_u *)(v11 + 132);
                    v30 = *(uint32_u *)(v11 + 144);
                    v31 = ((uint128_t)v30 << 96) | (((uint128_t)v30 << 64) | (((uint64_t)v30 << 32) | v30));
                    v32 = ((uint128_t)v18 << 96) | (((uint128_t)v18 << 64) | (((uint64_t)v18 << 32) | v18));
                    v33 = ((uint128_t)v29 << 96) | (((uint128_t)v29 << 64) | (((uint64_t)v29 << 32) | v29));
                    v34 = *(uint32_u *)(v11 + 140);
                    v35 = v_fsub32x4(v_fsub32x4(v_fsub32x4(((uint128_t)v28 << 96) | (((uint128_t)v28 << 64) | (((uint64_t)v28 << 32) | v28)), v_fmul32x4(((uint128_t)v34 << 96) | (((uint128_t)v34 << 64) | (((uint64_t)v34 << 32) | v34)), v32)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 0, 0, 4, 4))), v33)), v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v27, v27, 1, 1, 5, 5)), v_shuffle32x4(v27, v27, 0, 0, 4, 4)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v25, v25, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 0, 0, 4, 4))), v33));
                    v36 = v_fadd32x4(v32, v35);
                    v37 = v_fcmp_olt32x4(v36, v31);
                    v38 = ~v37;
                    *(uint128_u *)v17 = (v38 & v36) | (v31 & v37);
                    v39 = (v_fsub32x4(v31, v32) & v37) | (v38 & v35);
                    v40 = v_fmul32x4(v_fmul32x4(v21, *(uint128_u *)(v14 + 128)), v39);
                    *(uint128_u *)v19 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v16, *(uint128_u *)(v15 + 128)), v39), *(uint128_u *)v19);
                    *(uint128_u *)v22 = v_fadd32x4(v_fmul32x4(v39, *(uint128_u *)(v11 + 64)), *(uint128_u *)v22);
                    *(uint128_u *)v24 = v_fadd32x4(v40, *(uint128_u *)v24);
                    *(uint128_u *)v26 = v_fadd32x4(v_fmul32x4(v39, *(uint128_u *)(v11 + 80)), *(uint128_u *)v26);
                }
                v10 = v10 + 1;
            } while (v10 < v9);
        continue_b9:
            v41 = v8 + 1;
            v8 = v41;
        } while (v8 < (int32_t)v1->f0x14_32);
    }
    return;
}
