/* sub_1419a9320 @ 0x1419a9320
 * 508 bytes, 28 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419a9320(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a9320_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9320_32) == 20, "");

// 0x1419a9320 sub_1419a9320 (508 bytes)
// likely: that there is no result (heuristic)
void sub_1419a9320(void *a1, uint64_t a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint64_t r10; // = r10 at entry
    float v1, v5, v7, v10, v12, v14, v15, v19, v20, v21, v25, v26;
    struct s_1419a9320_32 *v2;
    uint64_t v3;
    void *v4, *v6, *v8, *v9, *v11, *v13, *v16, *v22, *v23;
    uint32_t v17, v18, v24;

    v1 = as_f32(a5);
    if ((uint32_t)a2 == 0) {
        return;
    }
    v2 = a1 + 40;
    v3 = (uint32_t)a2;
    do {
        v4 = (void *)v2 - 40;
        v5 = *(float_u *)v4;
        v6 = (void *)v2 - 24;
        v7 = *(float_u *)v6;
        r10 = (r10 & 0xffffffffffffff00) | 0;
        if (v7 > v1) {
            a2 = (a2 & 0xffffffffffffff00) | 0;
            a3 = (void *)(((uint64_t)a3 & 0xffffffffffffff00) | 0);
        } else {
            a2 = v7 > 0.0f;
            a3 = (void *)(uint64_t)(as_f32((uint32_t)a4) >= v7);
        }
        if (((uint8_t)a2 | (uint8_t)(uint64_t)a3 | !(v5 > 0.0f)) == 0) goto continue_b24;
        v8 = (void *)v2 - 20;
        v9 = (void *)v2 - 16;
        v10 = v7 - v5;
        v11 = (void *)v2 - 36;
        v12 = *(float_u *)v8 - *(float_u *)v11;
        v13 = (void *)v2 - 32;
        v14 = *(float_u *)v9 - *(float_u *)v13;
        if (f32_lessgreater(v10, 0.0f)) {
            if (v10 >= 0.0f) {
                v15 = -3.4028235e38f;
            } else {
                v15 = as_f32(as_u32(v5 / v10) ^ 0x80000000);
            }
        } else if (!(v7 > 0.0f)) {
            v15 = -3.4028235e38f;
        } else {
            v15 = -3.4028235e38f;
            r10 = 1;
        }
        if (v5 > 0.0f) {
            if (!(v15 >= 0.0f) || v15 >= 1.0f || (uint8_t)r10 != 0) {
                v16 = (void *)v2 - 12;
                v17 = *(uint32_u *)v16;
                if (((uint8_t)v17 & 2) != 0) goto continue_b24;
                if ((uint8_t)a2 != 0) {
                    *(uint32_u *)v16 = v17 | 0x10;
                }
                if ((uint8_t)(uint64_t)a3 != 0) {
                    *(uint32_u *)v16 = *(uint32_u *)v16 | 8;
                }
                *(uint64_u *)((void *)v2 - 8) = 0x3f800000;
                v2->f0x0_32 = 0;
                v2->f0x8_32 = *(uint32_u *)v6;
                v2->f0xc_32 = *(uint32_u *)v8;
                v18 = *(uint32_u *)v9;
                v19 = as_f32((uint32_t)a4) - v7;
                v2->f0x10_32 = v18;
                v20 = v19 + v2->f0x8_f32;
            } else {
                *(uint64_u *)((void *)v2 - 8) = 0x3f800000;
                v2->f0x0_32 = 0;
                v21 = v14 * v15 + *(float_u *)v13;
                v2->f0xc_f32 = v12 * v15 + *(float_u *)v11;
                v2->f0x10_f32 = v21;
                v22 = (void *)v2 - 12;
                *(uint32_u *)v22 = *(uint32_u *)v22 | 4;
                *(float_u *)((void *)v2 - 28) = v15;
                v20 = as_f32((uint32_t)a4) + (v10 * v15 + v5);
            }
            v2->f0x8_f32 = v20;
        } else {
            v23 = (void *)v2 - 12;
            *(uint32_u *)v23 = *(uint32_u *)v23 | 4;
            *(uint32_u *)((void *)v2 - 28) = 0;
            *(uint64_u *)((void *)v2 - 8) = 0x3f800000;
            v2->f0x0_32 = 0;
            v2->f0x8_32 = *(uint32_u *)v4;
            v2->f0xc_32 = *(uint32_u *)v11;
            v24 = *(uint32_u *)v13;
            v25 = as_f32((uint32_t)a4) - v5;
            v2->f0x10_32 = v24;
            v26 = v25 + v2->f0x8_f32;
            v2->f0x8_f32 = v26;
        }
    continue_b24:
        v2 = (void *)v2 + 128;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
