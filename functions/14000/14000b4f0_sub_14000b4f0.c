/* sub_14000b4f0 @ 0x14000b4f0
 * 517 bytes, 31 blocks, 134 instructions; found by CallTarget (High confidence); state ok
 * structure: 18 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_14000b4f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000b4f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000b4f0_0) == 16, "");

// 0x14000b4f0 sub_14000b4f0 (517 bytes)
// likely: the result (heuristic)
uint64_t sub_14000b4f0(struct s_14000b4f0_0 *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t v25;

    a1->f0x8_64 = 0;
    cpuid(0, (uint32_t)(uint64_t)a1, &v1, &v2, &v3, &v4);
    v5 = (v2 != 0x756e6547) | (uint32_t)(v4 != 0x49656e69) | (v3 != 0x6c65746e);
    if (v5 == 0 || ((v2 != 0x68747541) | (uint32_t)(v4 != 0x69746e65) | (v3 != 0x444d4163)) != 0) {
        v6 = v3;
        v7 = v5;
    } else {
        cpuid(0x80000000, v3, &v8, (void *)0, &v9, (void *)0);
        if (v8 < 0x80000001) {
            v6 = v9;
            v7 = v5;
        } else {
            cpuid(0x80000001, v9, (void *)0, (void *)0, &v10, (void *)0);
            v7 = (v5 | v10) & 0x801;
            if (v8 >= 0x80000008) {
                cpuid(0x80000008, v10, (void *)0, (void *)0, &v11, (void *)0);
                cpuid(1, v11, (void *)0, &v12, &v13, &v14);
                if (!((v14 >> 28) & 1) || (uint8_t)(v12 >> 16) > (uint8_t)((uint8_t)v11 + 1)) {
                    v15 = v13;
                    v16 = v14;
                    goto L_b20;
                }
                v15 = v13;
                v16 = v14 & 0xefffffff;
                goto L_b20;
            }
            v6 = v10;
        }
    }
    if (v1 < 4) {
        v17 = 0xffffffff;
    } else {
        cpuid(4, 0, &v18, (void *)0, &v19, (void *)0);
        v6 = v19;
        v17 = (v18 >> 14) & 0xfff;
    }
    cpuid(1, v6, &v20, &v21, &v22, &v23);
    v24 = v23 & 0xbfefffff;
    if (v7 != 0) {
        v16 = v24;
        v15 = v22;
    } else {
        v25 = (uint8_t)(v20 >> 8) & 0xf;
        if (v25 != 15) {
            v16 = v24 | 0x40000000;
        } else {
            v16 = v24 | 0x40100000;
        }
        if (v25 != 6) {
            v15 = v22;
        } else {
            v26 = (uint32_t)(((uint64_t)v20 & 0xffffffffffff00ff) | ((uint64_t)v25 << 8)) & 0xfff0ff0;
            if (v26 == 0x50670 || v26 == 0x80650) {
                v15 = v22 & 0xfbffffff;
            } else {
                v15 = v22;
            }
        }
    }
    if ((v16 >> 28) & 1) {
        v27 = v16 & 0xefffffff;
        if (v17 == 0) {
            v16 = v27;
            xmm0 = v20;
        } else {
            v28 = v27 | 0x10000000;
            if ((uint8_t)(v21 >> 16) > 1) {
                v16 = v28;
                xmm0 = v20;
            } else {
                v16 = v28 & 0xefffffff;
                xmm0 = v20;
            }
        }
    } else {
        xmm0 = v20;
    }
L_b20:
    v29 = (v7 & 0x800) | (v15 & 0xfffff7ff);
    if (v1 >= 7) {
        cpuid(7, 0, (void *)0, &v30, &v31, (void *)0);
        if ((v29 >> 26) & 1) {
            v32 = v30;
        } else {
            v32 = v30 & 0xfff7ffff;
        }
        if (((uint32_t)xmm0 & 0xfff0ff0) == 0x50650) {
            v32 = v32 & 0xfffeffff;
        }
        a1->f0x8_32 = v32;
        a1->f0xc_32 = v31;
    }
    if ((v29 >> 27) & 1) {
        xgetbv(0, &v33, (void *)0);
        if ((v33 & 0xe6) == 230) {
            return v16 | ((uint64_t)v29 << 32);
        }
        a1->f0x8_32 = a1->f0x8_32 & 0x3fdeffff;
        if ((v33 & 6) == 6) {
            return v16 | ((uint64_t)v29 << 32);
        }
    }
    a1->f0x8_32 = a1->f0x8_32 & 0x3fdeffdf;
    return v16 | ((uint64_t)(v29 & 0xefffe7ff) << 32);
}
