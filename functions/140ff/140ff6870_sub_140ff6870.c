/* sub_140ff6870 @ 0x140ff6870
 * 315 bytes, 20 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ff6870(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa4050_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140ff6870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6870_0) == 12, "");

// 0x140ff6870 sub_140ff6870 (315 bytes)
// likely: that there is no result (heuristic)
void sub_140ff6870(struct s_140ff6870_0 *a1)
{
    uint32_t v1, v5, v16;
    uint64_t v2, v3, v6, v7, v8;
    void *v4, *v10, *v11, *v12, *v14, *v15;
    float v9, v13, v17;

    v1 = a1->f0x8_32;
    v2 = a1->f0x0_64 + (uint64_t)v1 * 12;
    if (v1 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)a1->f0x0_64;
        v5 = v3 + 1;
        v6 = (uint32_t)v3;
        v7 = (uint64_t)v5 * 12;
        v8 = v6 * 12;
        v9 = *(float_u *)(v4 + v7 + 4) - *(float_u *)(v4 + v8 + 4);
        v10 = (void *)(v2 + (v6 << 3));
        v11 = v10 + 4;
        *(float_u *)v11 = v9;
        v12 = (void *)a1->f0x0_64;
        v13 = 1.0f / (*(float_u *)(v12 + v7) - *(float_u *)(v12 + v8));
        *(float_u *)v10 = v13;
        v14 = (void *)a1->f0x0_64;
        v15 = v14 + v8;
        v16 = *(uint32_u *)(v15 + 8);
        if (v16 != 9) {
            if (v16 != 4) {
                if (v16 == 1 || v16 == 7) {
                    v17 = v13 * 1.5707964f;
                } else {
                    if (((v16 - 3) & 0xfffffffd) != 0) {
                        if (v16 == 2) {
                            *(float_u *)v11 = v9 * -0.5f;
                            goto continue_b16;
                        }
                        if (v16 != 6) goto continue_b16;
                        *(float_u *)v11 = v9 * 0.5f;
                        goto continue_b16;
                    }
                    v17 = v13 * 3.1415927f;
                }
                *(float_u *)v10 = v17;
            } else {
                *(float_u *)v10 = (*(float_u *)(v14 + v7 + 4) - *(float_u *)(v15 + 4)) * v13;
            }
        } else {
            *(uint32_u *)v10 = 0;
        }
    continue_b16:
        v3 = v5;
    } while (v5 < a1->f0x8_32);
    return;
}
