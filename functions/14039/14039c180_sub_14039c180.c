/* sub_14039c180 @ 0x14039c180
 * 852 bytes, 47 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039c1ba sub_140324c10
 *   0x14039c1e7 sub_1402d55f0
 *   0x14039c24d sub_1402d55f0
 *   0x14039c2c2 sub_1402d7bd0
 *   0x14039c2df sub_140324c10
 *   0x14039c303 MultiByteToWideChar (import)
 *   0x14039c351 memmove (import)
 *   0x14039c365 sub_1402d7bd0
 *   0x14039c38f sub_140324c10
 * structure: 28 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14039c180(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_14039c180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039c180_0) == 16, "");

// 0x14039c180 sub_14039c180 (852 bytes)
// likely: that there is no result (heuristic)
void sub_14039c180(struct s_14039c180_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1, v4, v8, v34, v35;
    uint64_t v2, v13, v14, v15, v19, v20, v21, v22, v24, v25, v26, v28;
    uint32_t v3, v7, v16, v18;
    void *v5, *v6, *v9, *v10, *v27, *v30, *v32;
    int32_t v11, v12, v17, v23;
    uint128_t v29, v31, v33;

    v1 = (int32_t)a3;
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            a1->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a3 >= 2) {
        if (((uint8_t)a3 & 1) == 0) {
            if (*(uint8_t *)a2 == 255) {
                if (*(uint8_t *)(a2 + 1) == 254) {
                    v3 = a3 >> 1;
                    sub_1402d55f0(a1, v3);
                    v4 = (uint64_t)v3 - 1;
                    if (v4 < 1) {
                        *(uint16_u *)(a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x8_32 << 1) - 2) = 0;
                        return;
                    }
                    v5 = a2 + 2;
                    do {
                        v6 = v5 + 2;
                        *(uint16_u *)(v6 + (a1->f0x0_64 + (0xfffffffffffffffe - (uint64_t)a2)) - 2) = (uint16_t)((uint32_t)*(uint8_t *)(v5 + 1) << 8) + *(uint8_t *)v5;
                        v5 = v6;
                        v4 = v4 - 1;
                    } while (v4 != 0);
                    *(uint16_u *)(a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x8_32 << 1) - 2) = 0;
                    return;
                }
            }
            if (*(uint8_t *)a2 == 254) {
                if (*(uint8_t *)(a2 + 1) == 255) {
                    v7 = a3 >> 1;
                    sub_1402d55f0(a1, v7);
                    v8 = (uint64_t)v7 - 1;
                    if (v8 < 1) {
                        *(uint16_u *)(a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x8_32 << 1) - 2) = 0;
                        return;
                    }
                    v9 = a2 + 3;
                    do {
                        v10 = v9 + 2;
                        *(uint16_u *)(v10 + (a1->f0x0_64 + (0xfffffffffffffffd - (uint64_t)a2)) - 2) = (uint16_t)((uint32_t)*(uint8_t *)(v9 - 1) << 8) + *(uint8_t *)v9;
                        v9 = v10;
                        v8 = v8 - 1;
                    } while (v8 != 0);
                    *(uint16_u *)(a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x8_32 << 1) - 2) = 0;
                    return;
                }
            }
        }
    }
    v11 = a1->f0xc_32;
    v12 = a1->f0x8_32 + 1 + a3;
    a1->f0x8_32 = v12;
    if (v12 > v11) {
        v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 2);
        a1->f0xc_32 = v13;
        v14 = a1->f0x0_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            a1->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
        }
    }
    v15 = MultiByteToWideChar(0, 8, a2, a3, a1->f0x0_64, a1->f0x8_32) /* likely */;
    if ((int32_t)v15 >= 1) {
        *(uint16_u *)(a1->f0x0_64 + ((int64_t)(int32_t)v15 << 1)) = 0;
        if (a3 == (uint32_t)v15) {
            return;
        }
        v16 = a3 - (uint32_t)v15;
        v17 = v15 + 1;
        v18 = a1->f0x8_32 - v17;
        if (v18 != v16) {
            v19 = a1->f0x0_64;
            v20 = (int64_t)(int32_t)(v18 - v16) << 1;
            memmove(v19 + ((int64_t)v17 << 1), v19 + ((int64_t)(int32_t)(v17 + v16) << 1), v20) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - v16;
        v21 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 2);
        if ((uint32_t)v21 == a1->f0xc_32) {
            return;
        }
        a1->f0xc_32 = v21;
        v22 = a1->f0x0_64;
        if (v22 != 0 || (int32_t)v21 >= 1) {
            a1->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 1), 8) /* likely */;
        }
        return;
    }
    if ((int32_t)a3 < 1) {
        v23 = 0;
    } else if (a3 < 4) {
        v23 = 0;
    } else {
        v24 = a1->f0x0_64;
        v25 = v1 - 1;
        v26 = v24 + (v25 << 1);
        if ((v24 > v25 + (uint64_t)a2 || v26 < (uint64_t)a2) && (v24 > (uint64_t)a1 || v26 < (uint64_t)a1)) {
            if (a3 < 32) {
                v23 = 0;
            } else {
                v27 = a2 + 16;
                v28 = 32;
                v23 = 0;
                do {
                    v29 = *(uint64_u *)(v27 - 8);
                    v30 = v27 + 32;
                    *(uint128_u *)(v24 + v28 - 32) = v_shuffle8x16((uint128_t)*(uint64_u *)(v27 - 16), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                    v28 = v28 + 64;
                    v23 = v23 + 32;
                    v31 = v_shuffle8x16((uint128_t)*(uint64_u *)v27, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                    v32 = (void *)(v24 + v28);
                    *(uint128_u *)(v32 - 80) = v_shuffle8x16(v29, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                    v33 = v_shuffle8x16((uint128_t)*(uint64_u *)(v27 + 8), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                    *(uint128_u *)(v32 - 64) = v31;
                    *(uint128_u *)(v32 - 48) = v33;
                    v27 = v30;
                } while ((int64_t)(0xfffffffffffffff0 - (uint64_t)a2 + (uint64_t)v27) < (int64_t)((uint64_t)v1 & 0xffffffffffffffe0));
                if (((uint8_t)a3 & 0x1f) < 4) goto L_b42;
                v24 = a1->f0x0_64;
            }
            v34 = v23;
            do {
                v23 = v23 + 4;
                *(uint64_u *)(v24 + (v34 << 1)) = v_shuffle8x16((uint128_t)*(uint32_u *)(a2 + v34), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v34 = v34 + 4;
            } while (v34 < (int64_t)((uint64_t)v1 & 0xfffffffffffffffc));
        } else {
            v23 = 0;
        }
    }
L_b42:
    if (v23 >= (int32_t)a3) {
        *(uint16_u *)(a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x8_32 << 1) - 2) = 0;
        return;
    }
    v35 = v23;
    for (;;) {
        *(uint16_u *)(a1->f0x0_64 + (v35 << 1)) = *(uint8_t *)(a2 + v35);
        v35 = v35 + 1;
        if (v35 >= v1) {
            *(uint16_u *)(a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x8_32 << 1) - 2) = 0;
            return;
        }
    }
}
