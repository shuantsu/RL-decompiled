/* sub_140ff66e0 @ 0x140ff66e0
 * 397 bytes, 26 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ff66e0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff66e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff66e0_0) == 13, "");

// 0x140ff66e0 sub_140ff66e0 (397 bytes)
// likely: that there is no result (heuristic)
void sub_140ff66e0(struct s_140ff66e0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v7, v11, v21;
    uint64_t v6, v8, v9, v12, v13;
    void *v10, *v15, *v16, *v17, *v19, *v20;
    float v14, v18, v22;

    v1 = a1->f0xc_8;
    if (v1 == 0) {
        a1->f0xc_8 = 4;
        return;
    }
    if (v1 != 2) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = a1->f0x0_64 + (uint64_t)v4 * 12 + 4;
            *(float_u *)v6 = *(float_u *)v6 + 1.0f;
            v7 = a1->f0x8_32;
            v4 = v5;
        } while (v4 < v7);
        v3 = v7;
    }
    a1->f0xc_8 = 0;
    v8 = a1->f0x0_64 + (uint64_t)v3 * 12;
    if (v3 == 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = (void *)a1->f0x0_64;
        v11 = v9 + 1;
        v12 = (uint64_t)v11 * 12;
        v13 = v9 * 12;
        v14 = *(float_u *)(v10 + v12 + 4) - *(float_u *)(v10 + v13 + 4);
        v15 = (void *)(v8 + (v9 << 3));
        v16 = v15 + 4;
        *(float_u *)v16 = v14;
        v17 = (void *)a1->f0x0_64;
        v18 = 1.0f / (*(float_u *)(v17 + v12) - *(float_u *)(v17 + v13));
        *(float_u *)v15 = v18;
        v19 = (void *)a1->f0x0_64;
        v20 = v19 + v13;
        v21 = *(uint32_u *)(v20 + 8);
        if (v21 != 9) {
            if (v21 != 4) {
                if (v21 == 1 || v21 == 7) {
                    v22 = v18 * 1.5707964f;
                } else {
                    if (((v21 - 3) & 0xfffffffd) != 0) {
                        if (v21 == 2) {
                            *(float_u *)v16 = v14 * -0.5f;
                            goto continue_b22;
                        }
                        if (v21 != 6) goto continue_b22;
                        *(float_u *)v16 = v14 * 0.5f;
                        goto continue_b22;
                    }
                    v22 = v18 * 3.1415927f;
                }
                *(float_u *)v15 = v22;
            } else {
                *(float_u *)v15 = (*(float_u *)(v19 + v12 + 4) - *(float_u *)(v20 + 4)) * v18;
            }
        } else {
            *(uint32_u *)v15 = 0;
        }
    continue_b22:
        v9 = v11;
    } while (v11 < a1->f0x8_32);
    return;
}
