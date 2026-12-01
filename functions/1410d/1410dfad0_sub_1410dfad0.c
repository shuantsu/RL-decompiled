/* sub_1410dfad0 @ 0x1410dfad0
 * 380 bytes, 21 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410dfad0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410dfad0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint64_t f0x20_64; double f0x20_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dfad0_0) == 40, "");

// 0x1410dfad0 sub_1410dfad0 (380 bytes)
// likely: the result (heuristic)
int32_t sub_1410dfad0(struct s_1410dfad0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    float v1, v16, v17;
    uint32_t v2, v4, v12, v13, v18, v20, v21;
    uint64_t v3, v8, v10;
    double v5, v14, v19;
    uint16_t v6;
    int32_t v7, v9, v11;
    void *v15;

    v1 = as_f32(a5);
    v2 = a1->f0x0_32 - a1->f0xc_32;
    v3 = a1->f0x4_32;
    v4 = v2 < a3 ? v2 : a3;
    if (v4 != 0) {
        v5 = a1->f0x20_f64;
        v6 = 0;
        for (;;) {
            v7 = f64_to_i32_trunc(v5);
            if (v5 >= 0.0) {
                v8 = (uint16_t)a3;
                v9 = (uint16_t)v7;
                v10 = (uint16_t)v7;
                v11 = v8 - 1;
                if (v9 >= v11) {
                    if (v9 > v11) {
                        v12 = v8;
                    } else {
                        a1->f0x18_32 = *(uint32_u *)(a2 + (v10 << 2));
                        v12 = v10 + 1;
                    }
                    v13 = v6;
                    v14 = v5 - as_f64((uint64_t)v_sitof32to64x2((uint64_t)v12));
                    break;
                }
                v15 = a2 + (v10 << 2);
                v16 = *(float_u *)(v15 + 4);
                v17 = *(float_u *)v15;
            } else {
                v16 = *(float_u *)a2;
                v17 = a1->f0x18_f32;
            }
            v13 = v6;
            if (v6 == v4) {
                a1->f0x18_f32 = v17;
                if (!(v5 > 0.0)) {
                    v8 = 0;
                    v14 = v5;
                    break;
                }
                v18 = (uint32_t)(uint16_t)v7 + 1;
                v8 = (uint32_t)(v7 + 1);
                v14 = v5 - as_f64((uint64_t)v_sitof32to64x2((uint64_t)v18));
                break;
            }
            if (!(v5 >= 0.0)) {
                v19 = v5 + 1.0;
            } else {
                v19 = v5 - (double)(int64_t)(uint64_t)(uint32_t)f64_to_i64_trunc(v5);
            }
            *(float_u *)(a4 + ((uint64_t)(uint32_t)v3 << 2)) = (v16 - v17) * (float)v19 + v17;
            v20 = v3 + 1;
            v5 = v5 + (double)v1;
            v6 = v6 + 1;
            v3 = v20 != a1->f0x0_32 ? v20 : 0;
        }
        a1->f0xc_32 = a1->f0xc_32 + v13;
        a1->f0x20_f64 = v14;
        a1->f0x4_32 = v3;
        v21 = (uint16_t)v8;
    } else {
        v21 = 0;
    }
    return v21;
}
