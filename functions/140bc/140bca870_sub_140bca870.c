/* sub_140bca870 @ 0x140bca870
 * 656 bytes, 32 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bca925 sub_140307700
 *   0x140bca959 sub_140bc0430
 *   0x140bca964 sub_140bcb440
 *   0x140bca991 sub_140bc1010
 *   0x140bca9cf sub_140307700
 *   0x140bcaa01 sub_140bc0430
 *   0x140bcaa0c sub_140bcb440
 *   0x140bcaa5c memmove (import)
 *   0x140bcaa79 sub_1402d7bd0
 *   0x140bcaaa7 sub_140324c10
 * structure: 18 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bca870(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc1010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bca870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bca870_0) == 248, "");

struct s_140bc0430_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc0430_1; /* likely: accessed elsewhere (types.h) */

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bca870 sub_140bca870 (656 bytes)
// likely: that there is no result (heuristic)
void sub_140bca870(struct s_140bca870_0 *a1, uint128_t a2, uint128_t a3)
{
    int32_t v1, v3, v4, v5, v14, v18, v21, v22, v24;
    uint64_t v2, v8, v16, v19, v23;
    void *v6, *v7, *v12;
    struct s_140bc0430_2 *v9;
    float v10, v11, v13;
    uint32_t v15;
    struct s_140bc0430_1 *v17;
    struct s_140bc0430_1 *v20;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;

    v1 = a1->f0xf0_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 1;
    v5 = v1;
    do {
        v6 = (void *)a1->f0xe8_64;
        v7 = v6 + v2;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            v9 = *(ptr_u *)(v7 + 8);
            if (v9 != NULL) {
                if (*(uint8_t *)(v7 + 25) == 0) {
                    v10 = as_f32((uint32_t)a2);
                } else {
                    v10 = as_f32((uint32_t)a3);
                }
                if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) goto continue_b30;
                v11 = *(float_u *)(v7 + 16);
                if (!(0.0f >= v11)) {
                    v12 = v7 + 20;
                    v13 = v10 + *(float_u *)v12;
                    *(float_u *)v12 = v13;
                    if (v11 > v13) goto continue_b30;
                    if (*(uint8_t *)(v7 + 24) != 0) {
                        v14 = f32_to_i32_trunc(v13 / v11);
                        *(float_u *)v12 = v13 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)) * v11;
                        v15 = v14;
                        for (;;) {
                            v16 = v2 + a1->f0xe8_64;
                            v17 = (struct s_140bc0430_1 *)sub_140307700((void *)a1 + 104, *(uint64_u *)v16);
                            if (v17 != NULL) {
                                local_78 = (uint64_t)a1 + 200;
                                local_70 = a1->f0xe0_32;
                                local_68 = (uint64_t)a1;
                                sub_140bc0430(a1, v17, *(uint64_u *)(v16 + 8), &local_78);
                                sub_140bcb440(local_68);
                            }
                            v18 = v15 - 1;
                            if (v18 < 1) goto continue_b30;
                            v19 = v2 + a1->f0xe8_64;
                            if (*(uint64_u *)v19 == 0) goto continue_b30;
                            if (*(uint64_u *)(v19 + 8) == 0) goto continue_b30;
                            v15 = v18;
                        }
                    }
                } else if (*(uint8_t *)(v7 + 24) != 0) {
                    v20 = (struct s_140bc0430_1 *)sub_140307700((void *)a1 + 104, v8);
                    if (v20 == NULL) goto continue_b30;
                    local_78 = (uint64_t)a1 + 200;
                    local_70 = a1->f0xe0_32;
                    local_68 = (uint64_t)a1;
                    sub_140bc0430(a1, v20, v9, &local_78);
                    sub_140bcb440(local_68);
                    goto continue_b30;
                }
                sub_140bc1010(a1, v7);
                goto continue_b30;
            }
        }
        v21 = ~v3 + a1->f0xf0_32;
        if (v21 != 0) {
            memmove(v7, v6 + ((int64_t)v4 << 5), (int64_t)v21 << 5) /* likely */;
        }
        a1->f0xf0_32 = a1->f0xf0_32 - 1;
        v22 = (uint32_t)sub_1402d7bd0(a1->f0xf0_32, a1->f0xf4_32, 32);
        if ((uint32_t)v22 != a1->f0xf4_32) {
            a1->f0xf4_32 = v22;
            v23 = a1->f0xe8_64;
            if (v23 != 0 || v22 >= 1) {
                a1->f0xe8_64 = sub_140324c10(v23, (uint32_t)(v22 << 5), 8) /* likely */;
            }
        }
        v3 = v3 - 1;
        v4 = v4 - 1;
        v2 = v2 - 32;
        v5 = v5 - 1;
    continue_b30:
        v24 = v3 + 1;
        v2 = v2 + 32;
        v3 = v24;
        v4 = v4 + 1;
    } while (v3 < v5);
    return;
}
