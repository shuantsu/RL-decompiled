/* sub_14111ebd0 @ 0x14111ebd0
 * 334 bytes, 27 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14111ebd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111ebd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ebd0_0) == 36, "");

// 0x14111ebd0 sub_14111ebd0 (334 bytes)
// likely: the result (heuristic)
float sub_14111ebd0(struct s_14111ebd0_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    float v2, v3, v4, v5, v7, v8, v9, v10;
    bool v6, v11;

    v1 = (uint64_t)a2 + ((int64_t)a3 << 2);
    if ((uint64_t)a2 >= v1) {
        return 0.0f;
    }
    v2 = a1->f0x20_f32;
    if (a1->f0x8_32 == 2) {
        v3 = 0.0f;
        do {
            v4 = as_f32(*(uint32_u *)a2 & 0x7fffffff);
            v5 = (v2 - v4) * *(float_u *)((void *)a1 + (v4 > v2 ? (uint64_t)20 : 28)) + v4;
            v2 = v5;
            v6 = !(v5 > -1.1754944e-38f);
            if ((v6 || v5 >= 1.1754944e-38f) && v5 >= 0.0f) {
                if (v5 >= 1.1754944e-38f) {
                    if (v5 > 1.0f) {
                        v2 = 1.0f;
                        goto continue_b23;
                    }
                    if (v6 || v5 >= 1.1754944e-38f) goto continue_b23;
                }
            }
            v2 = 0.0f;
        continue_b23:
            a1->f0x20_f32 = v2;
            v3 = f32_max_x86(v2, v3);
            a2 = a2 + 4;
        } while ((uint64_t)a2 < v1);
        return v3;
    }
    v7 = 0.0f;
    do {
        v8 = *(float_u *)a2;
        v9 = as_f32(as_u32(v8 * v8) & 0x7fffffff);
        v10 = (v2 - v9) * *(float_u *)((void *)a1 + (v9 > v2 ? (uint64_t)20 : 28)) + v9;
        v2 = v10;
        v11 = !(v10 > -1.1754944e-38f);
        if ((v11 || v10 >= 1.1754944e-38f) && v10 >= 0.0f) {
            if (v10 >= 1.1754944e-38f) {
                if (v10 > 1.0f) {
                    v2 = 1.0f;
                    goto continue_b12;
                }
                if (v11 || v10 >= 1.1754944e-38f) goto continue_b12;
            }
        }
        v2 = 0.0f;
    continue_b12:
        a1->f0x20_f32 = v2;
        v7 = f32_max_x86(v2, v7);
        a2 = a2 + 4;
    } while ((uint64_t)a2 < v1);
    return v7;
}
