/* sub_140660d30 @ 0x140660d30
 * 276 bytes, 26 blocks, 86 instructions; found by Pointer (Medium confidence); state ok
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140660d30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm1, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140660d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660d30_0) == 64, "");

// 0x140660d30 sub_140660d30 (276 bytes)
// likely: that there is no result (heuristic)
void sub_140660d30(struct s_140660d30_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;
    float v2, v4, v6, v8, v10, v12;
    void *v3, *v5, *v7, *v9, *v11, *v13;

    v1 = (int32_t)a2 % 3;
    if (a2 > 2) {
        if (a2 - 3 <= 2) {
            if (v1 != 0) {
                if (v1 != 1) {
                    v2 = f32_min_x86(as_f32((uint32_t)a4), a1->f0x18_f32);
                    v3 = (void *)a1 + 36;
                    *(float_u *)v3 = v2;
                } else {
                    v4 = f32_min_x86(as_f32((uint32_t)a4), a1->f0x14_f32);
                    v5 = (void *)a1 + 32;
                    *(float_u *)v5 = v4;
                }
            } else {
                v6 = f32_min_x86(as_f32((uint32_t)a4), a1->f0x10_f32);
                v7 = (void *)a1 + 28;
                *(float_u *)v7 = v6;
            }
        }
    } else if (v1 != 0) {
        if (v1 != 1) {
            v8 = f32_max_x86(as_f32((uint32_t)a4), a1->f0x24_f32);
            v9 = (void *)a1 + 24;
            *(float_u *)v9 = v8;
        } else {
            v10 = f32_max_x86(as_f32((uint32_t)a4), a1->f0x20_f32);
            v11 = (void *)a1 + 20;
            *(float_u *)v11 = v10;
        }
    } else {
        v12 = f32_max_x86(as_f32((uint32_t)a4), a1->f0x1c_f32);
        v13 = (void *)a1 + 16;
        *(float_u *)v13 = v12;
    }
    if (a2 - 6 <= 2) {
        if (v1 == 0) {
            a1->f0x28_f32 = f32_max_x86(as_f32((uint32_t)a4), a1->f0x34_f32);
            a1->f0x8_32 = a1->f0x8_32 | 2;
            return;
        }
        if (v1 != 1) {
            a1->f0x30_f32 = f32_max_x86(as_f32((uint32_t)a4), a1->f0x3c_f32);
            a1->f0x8_32 = a1->f0x8_32 | 2;
            return;
        }
        a1->f0x2c_f32 = f32_max_x86(as_f32((uint32_t)a4), a1->f0x38_f32);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (a2 - 9 > 2) {
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (v1 == 0) {
        a1->f0x34_f32 = f32_min_x86(as_f32((uint32_t)a4), a1->f0x28_f32);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    if (v1 == 1) {
        a1->f0x38_f32 = f32_min_x86(as_f32((uint32_t)a4), a1->f0x2c_f32);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        return;
    }
    a1->f0x3c_f32 = f32_min_x86(as_f32((uint32_t)a4), a1->f0x30_f32);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return;
}
