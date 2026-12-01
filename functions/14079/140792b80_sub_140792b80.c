/* sub_140792b80 @ 0x140792b80
 * 484 bytes, 49 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * structure: 32 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * interface:
 *   signature: void sub_140792b80(f32 a0@xmm0, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140792b80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792b80_3) == 12, "");

// 0x140792b80 sub_140792b80 (484 bytes)
// likely: that there is no result (heuristic)
void sub_140792b80(float a1, int32_t a2, uint64_t a3, struct s_140792b80_3 *a4)
{
    uint64_t v1, v5, v10, v13, v17, v20, v24, v26, v28;
    int32_t v2, v4, v6, v7, v9, v12, v14, v16, v18, v19, v21, v23, v25, v27;
    bool v3, v11, v15;
    uint32_t v8, v22;

    v1 = a2;
    v2 = a2 + 1;
    v3 = v2 < 0;
    if (!v3) {
        v4 = a4->f0x8_32;
        if (v2 < v4) {
            if ((int32_t)a3 >= 0 && (int32_t)a3 < v4) {
                v5 = *(uint64_u *)(a4->f0x0_64 + ((v1 + 1) << 4)) + ((int64_t)(int32_t)a3 << 3);
                if (*(uint32_u *)v5 == 0) {
                    *(float_u *)(v5 + 4) = a1;
                    v6 = a3 + 1;
                    v7 = v2;
                    v8 = v6;
                    goto L_b7;
                }
            }
        }
    }
    v6 = a3 + 1;
    if (!v3) {
        v7 = v2;
        v8 = v6;
    L_b7:
        v9 = a4->f0x8_32;
        if (v7 >= v9) {
            v6 = v8;
        } else if (v6 < 0 || v6 >= v9) {
            v6 = v8;
        } else {
            v10 = *(uint64_u *)(a4->f0x0_64 + ((v1 + 1) << 4)) + ((int64_t)(int32_t)a3 << 3);
            if (*(uint32_u *)(v10 + 8) != 0) {
                v6 = v8;
            } else {
                *(float_u *)(v10 + 12) = a1;
                v6 = v8;
            }
        }
    }
    v11 = a2 < 0;
    if (!v11) {
        v12 = a4->f0x8_32;
        if (a2 < v12) {
            if (v6 >= 0 && v6 < v12) {
                v13 = *(uint64_u *)(a4->f0x0_64 + (v1 << 4)) + ((int64_t)(int32_t)a3 << 3);
                if (*(uint32_u *)(v13 + 8) == 0) {
                    *(float_u *)(v13 + 12) = a1;
                }
            }
        }
    }
    v14 = a2 - 1;
    v15 = v14 < 0;
    if (!v15) {
        v16 = a4->f0x8_32;
        if (v14 < v16) {
            if (v6 >= 0 && v6 < v16) {
                v17 = *(uint64_u *)(a4->f0x0_64 + (v1 << 4) - 16) + ((int64_t)(int32_t)a3 << 3);
                if (*(uint32_u *)(v17 + 8) == 0) {
                    *(float_u *)(v17 + 12) = a1;
                    v18 = v14;
                    goto L_b25;
                }
            }
        }
    }
    if (!v15) {
        v18 = v14;
    L_b25:
        v19 = a4->f0x8_32;
        if (v18 < v19) {
            if ((int32_t)a3 >= 0 && (int32_t)a3 < v19) {
                v20 = *(uint64_u *)(a4->f0x0_64 + (v1 << 4) - 16) + ((int64_t)(int32_t)a3 << 3);
                if (*(uint32_u *)v20 == 0) {
                    *(float_u *)(v20 + 4) = a1;
                    v21 = a3 - 1;
                    v22 = v21;
                    goto L_b31;
                }
            }
        }
    }
    v21 = a3 - 1;
    if (!v15) {
        v22 = v21;
    L_b31:
        v23 = a4->f0x8_32;
        if (v14 >= v23) {
            v21 = v22;
        } else if (v21 < 0 || v21 >= v23) {
            v21 = v22;
        } else {
            v24 = *(uint64_u *)(a4->f0x0_64 + (v1 << 4) - 16) + ((int64_t)(int32_t)a3 << 3);
            if (*(uint32_u *)(v24 - 8) != 0) {
                v21 = v22;
            } else {
                *(float_u *)(v24 - 4) = a1;
                v21 = v22;
            }
        }
    }
    if (!v11) {
        v25 = a4->f0x8_32;
        if (a2 < v25) {
            if (v21 >= 0 && v21 < v25) {
                v26 = *(uint64_u *)(a4->f0x0_64 + (v1 << 4)) + ((int64_t)(int32_t)a3 << 3);
                if (*(uint32_u *)(v26 - 8) == 0) {
                    *(float_u *)(v26 - 4) = a1;
                }
            }
        }
    }
    if (v3) {
        return;
    }
    v27 = a4->f0x8_32;
    if (v2 >= v27) {
        return;
    }
    if (v21 >= 0 && v21 < v27) {
        v28 = *(uint64_u *)(a4->f0x0_64 + ((v1 + 1) << 4)) + ((int64_t)(int32_t)a3 << 3);
        if (*(uint32_u *)(v28 - 8) == 0) {
            *(float_u *)(v28 - 4) = a1;
        }
    }
    return;
}
