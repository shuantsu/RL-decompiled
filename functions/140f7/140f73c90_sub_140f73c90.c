/* sub_140f73c90 @ 0x140f73c90
 * 573 bytes, 37 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f73cb4 sub_140f74e80
 *   0x140f73df6 sub_140f74e80
 *   0x140f73e80 sub_140f74e10
 *   0x140f73e90 sub_140edc4a0
 *   0x140f73e9a sub_140edc470
 *   0x140f73ea8 sub_140f74920
 * structure: 30 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f73c90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f73c90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73c90_1) == 20, "");

// 0x140f73c90 sub_140f73c90 (573 bytes)
// likely: the result (heuristic)
int8_t sub_140f73c90(void *a1, struct s_140f73c90_1 *a2)
{
    uint64_t v1, v6, v7, v8, v12, v13, v14, v18, v25, v27, v28;
    void *v2, *v4, *v11, *v17, *v20, *v21, *v22, *v29;
    bool v3;
    uint16_t v5, v10, v16, v23, v24, v26;
    int32_t v9;
    uint32_t v15, v19, v30;

    v1 = sub_140f74e80(a1, a2);
    if ((uint8_t)v1 == 0) {
    L_b17:
        return 0;
    }
    v1 = *(int32_u *)a1;
    v2 = a1 - v1;
    v3 = *(uint16_u *)v2 < 5;
    if (v3) {
        a2->f0x10_32 = a2->f0x10_32 - 1;
        return 1;
    }
    v4 = v2 + 4;
    v5 = *(uint16_u *)v4;
    if (v5 != 0) {
        v6 = a2->f0x0_64;
        v7 = v5 - v6 + (uint64_t)a1;
        if (((uint8_t)v7 & 3) != 0) {
            v1 = v5;
            return 0;
        }
        v8 = a2->f0x8_64;
        if (v8 < 5) {
            v1 = v5;
            return 0;
        }
        v1 = v8 - 4;
        if (v7 > v1) {
            return 0;
        }
        v9 = *(uint32_u *)(v6 + v7);
        if (v9 < 0) {
            return 0;
        }
        v1 = v8 - 1;
        if (v7 + (uint32_t)v9 > v1 || v9 == 0) {
            return 0;
        }
    }
    v10 = *(uint16_u *)v4;
    v11 = a1 + v10;
    if (v10 != 0) {
        v12 = *(uint32_u *)v11 + (uint64_t)v11;
        if (v12 != 0) {
            v13 = v12 - a2->f0x0_64;
            if (((uint8_t)v13 & 3) != 0) {
                v1 = v10;
                return 0;
            }
            v14 = a2->f0x8_64;
            if (v14 < 5) {
                v1 = v10;
                return 0;
            }
            v1 = v14 - 4;
            if (v13 > v1) {
                return 0;
            }
            v15 = *(uint32_u *)v12;
            if (v15 > 0x1ffffffe) {
                v1 = v15;
                return 0;
            }
            v1 = ((uint64_t)v15 << 2) + 4;
            if (v1 >= v14 || v13 > v14 - v1) {
                return 0;
            }
        }
    }
    if (v3) {
        v1 = v10;
        a2->f0x10_32 = a2->f0x10_32 - 1;
        return 1;
    }
    v16 = *(uint16_u *)v4;
    v17 = a1 + v16;
    if (v16 == 0) {
        v1 = v16;
        a2->f0x10_32 = a2->f0x10_32 - 1;
        return 1;
    }
    v18 = *(uint32_u *)v17 + (uint64_t)v17;
    if (v18 == 0 || *(uint32_u *)v18 == 0) {
        v1 = v16;
        a2->f0x10_32 = a2->f0x10_32 - 1;
        return 1;
    }
    v19 = 0;
    do {
        v20 = (void *)(v18 + (((uint64_t)v19 + 1) << 2));
        v21 = v20 + *(uint32_u *)v20;
        v1 = sub_140f74e80(v21, a2);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v22 = v21 - *(int32_u *)v21;
        v23 = *(uint16_u *)v22;
        if (v23 >= 5) {
            v24 = *(uint16_u *)(v22 + 4);
            if (v24 != 0) {
                v25 = a2->f0x8_64;
                if (v25 < 3) {
                    v1 = v24;
                    return 0;
                }
                v1 = v25 - 2;
                if (v24 - a2->f0x0_64 + (uint64_t)v21 > v1) {
                    return 0;
                }
            }
            if (v23 >= 7) {
                v26 = *(uint16_u *)(v22 + 6);
                if (v26 != 0) {
                    v27 = a2->f0x8_64;
                    if (v27 < 2) {
                        v1 = v26;
                        goto L_b17;
                    }
                    v1 = v27 - 1;
                    if (v26 - a2->f0x0_64 + (uint64_t)v21 > v1) goto L_b17;
                }
            }
        }
        v1 = sub_140f74e10(v21, a2, 8);
        if ((uint8_t)v1 == 0) goto L_b17;
        v28 = sub_140edc4a0(v21);
        v29 = (void *)sub_140edc470(v21);
        v1 = sub_140f74920(a2, v29, (uint32_t)v28);
        if ((uint8_t)v1 == 0) goto L_b17;
        a2->f0x10_32 = a2->f0x10_32 - 1;
        v30 = v19 + 1;
        v19 = v30;
    } while (v19 < *(uint32_u *)v18);
    a2->f0x10_32 = a2->f0x10_32 - 1;
    return 1;
}
