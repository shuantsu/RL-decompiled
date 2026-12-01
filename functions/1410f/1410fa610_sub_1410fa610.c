/* sub_1410fa610 @ 0x1410fa610
 * 598 bytes, 35 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fa6bb sub_1410fae10
 *   0x1410fa6cd log10f (import)
 *   0x1410fa79c sub_1410facb0
 *   0x1410fa7a4 log10f (import)
 *   0x1410fa80d sub_1410facb0
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410fa610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fa610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fa610_0) == 20, "");

struct s_1410fa610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fa610_1) == 28, "");

// 0x1410fa610 sub_1410fa610 (598 bytes)
// likely: the result (heuristic)
float sub_1410fa610(struct s_1410fa610_0 *a1, struct s_1410fa610_1 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint16_t v1;
    uint32_t v2, v4, v9, v12, v15, v18, v22, v24;
    uint64_t v3, v7, v14, v20;
    float v5, v10, v16;
    uint128_t v6, v11, v13, v17, v19, v23;
    void *v8, *v21;

    v1 = a1->f0x12_16;
    v2 = a1->f0x8_32;
    if (v1 == 0) {
        if (a3 == NULL || (uint8_t)v2 == 0) {
            return 0.0f;
        }
        v3 = (uint8_t)v2;
        while (v3 != 0) {
            *(uint32_u *)a3 = 0xc2c0999a;
            v3 = v3 - 1;
            a3 = a3 + 4;
        }
        v4 = 0;
    } else {
        if (a2->f0x18_32 != 0) {
            if ((uint8_t)v2 == 0) {
                v5 = 0.0f;
                return f32_sqrt(v5);
            }
            if (a3 == NULL) {
                v6 = a5;
                v7 = (uint64_t)a1->f0x10_16 << 2;
                v8 = (void *)a1->f0x0_64;
                v9 = 0;
                v10 = 0.0f;
                for (;;) {
                    v11 = sub_1410facb0(v8, a4, v6, v1);
                    if (v9 != 0) {
                        if ((v2 & 0xf00) == 512) goto continue_b28;
                    }
                    v10 = v10 + as_f32((uint32_t)v11);
                continue_b28:
                    v12 = v9 + 1;
                    if (v12 >= (uint8_t)v2) {
                        v5 = v10;
                        return f32_sqrt(v5);
                    }
                    v8 = v8 + v7;
                    v9 = v12;
                }
            }
            v13 = a5;
            v14 = 0;
            v15 = 0;
            v16 = 0.0f;
            do {
                v17 = sub_1410facb0(a1->f0x0_64 + ((a1->f0x10_16 * v14) << 2), a4, v13, v1);
                *(float_u *)a3 = as_f32((uint32_t)log10f(__noarg, __noarg, __noarg, v1) /* likely */) * 10.0f;
                if (v15 != 0) {
                    if ((a1->f0x8_32 & 0xf00) == 512) goto continue_b22;
                }
                v16 = v16 + as_f32((uint32_t)v17);
            continue_b22:
                v18 = v15 + 1;
                v14 = v14 + 1;
                a3 = a3 + 4;
                v15 = v18;
            } while (v15 < (uint8_t)v2);
            return f32_sqrt(v16);
        }
        if ((uint8_t)v2 == 0) {
            v4 = 0;
        } else {
            v19 = a5;
            v20 = 0;
            v21 = a3;
            v22 = 0;
            v4 = 0;
            do {
                v23 = sub_1410fae10(a1->f0x0_64 + ((a1->f0x10_16 * v20) << 2), a4, v19, v1);
                if (a3 != NULL) {
                    if (!(as_f32((uint32_t)v23) > 0.0f)) {
                        *(uint32_u *)v21 = 0xc3480000;
                    } else {
                        *(float_u *)v21 = as_f32((uint32_t)log10f() /* likely */) * 20.0f;
                    }
                }
                if (v22 != 0) {
                    if ((a1->f0x8_32 & 0xf00) == 512) goto continue_b11;
                }
                v4 = as_u32(f32_max_x86(as_f32((uint32_t)v23), as_f32(v4)));
            continue_b11:
                v24 = v22 + 1;
                v20 = v20 + 1;
                v21 = v21 + 4;
                v22 = v24;
            } while (v22 < (uint8_t)v2);
        }
    }
    return as_f32(v4);
}
