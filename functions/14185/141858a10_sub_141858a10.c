/* sub_141858a10 @ 0x141858a10
 * 581 bytes, 28 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141858a10(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141858a10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858a10_0) == 40, "");

// 0x141858a10 sub_141858a10 (581 bytes)
// likely: the result (heuristic)
int8_t sub_141858a10(struct s_141858a10_0 *a1, uint16_t a2, uint16_t a3, void *a4)
{
    uint16_t v1, v2, v3;
    uint32_t v4, v7, v12, v14, v18, v19, v24, v25, v28, v31, v35, v38, v42;
    int32_t v5, v6, v8, v29, v30, v32;
    void *v9, *v13, *v16, *v39, *v40, *v41;
    uint64_t v10, v11, v15, v17, v20, v21, v22, v23, v26, v27, v33, v34, v36, v37;

    v1 = a3;
    v2 = a2;
    if (a2 > a3) {
        v3 = v2;
        v2 = v1;
        v1 = v3;
    }
    v4 = ((uint32_t)v1 << 16) | v2;
    v5 = v4 + ~(v4 << 15);
    v6 = ((v5 >> 10) ^ v5) * 9;
    v7 = v6 ^ (v6 >> 6);
    v8 = v7 + ~(v7 << 11);
    v9 = (void *)a1->f0x10_64;
    v10 = ((v8 >> 16) ^ v8) & a1->f0x4_32;
    if (v9 == NULL) {
        return 0;
    }
    v11 = v10 << 2;
    v12 = *(uint32_u *)(v9 + v11);
    if (v12 == -1) {
        return 0;
    }
    v13 = (void *)a1->f0x20_64;
    v14 = v12;
    do {
        v15 = v14;
        v16 = v13 + v15 * 12;
        if (v2 != *(uint16_u *)v16) goto continue_141858aa6;
        if (v1 != *(uint16_u *)(v16 + 2)) goto continue_141858aa6;
        if (v14 == -1) break;
        if (v16 == NULL) break;
        if (a4 != NULL) {
            *(uint64_u *)a4 = *(uint64_u *)(v16 + 4);
        }
        v17 = a1->f0x10_64 + v11;
        v18 = *(uint32_u *)v17;
        v19 = ((uint32_t)(uint64_t)v16 - a1->f0x20_32) / 12;
        if (v18 == v19) {
            v20 = (uint64_t)v19 << 2;
            *(uint32_u *)v17 = *(uint32_u *)(v20 + a1->f0x18_64);
            v21 = v19;
        } else {
            v22 = a1->f0x18_64;
            v23 = v18;
            for (;;) {
                v24 = *(uint32_u *)(v22 + (v23 << 2));
                if (v24 != v19) {
                    v23 = v24;
                } else {
                    break;
                }
            }
            if ((uint32_t)v23 == -1) {
                v20 = (uint64_t)v19 << 2;
                *(uint32_u *)v17 = *(uint32_u *)(v20 + a1->f0x18_64);
                v21 = v19;
            } else {
                v20 = (uint64_t)v19 << 2;
                *(uint32_u *)(v22 + ((uint64_t)(uint32_t)v23 << 2)) = *(uint32_u *)(v20 + v22);
                v21 = v19;
            }
        }
        v25 = a1->f0x8_32 - 1;
        if (v25 == v19) {
            a1->f0x8_32 = v25;
            return 1;
        }
        v26 = (uint64_t)v25 * 12;
        v27 = a1->f0x20_64 + v26;
        v28 = ((uint32_t)*(uint16_u *)(v27 + 2) << 16) | *(uint16_u *)v27;
        v29 = v28 + ~(v28 << 15);
        v30 = ((v29 >> 10) ^ v29) * 9;
        v31 = v30 ^ (v30 >> 6);
        v32 = v31 + ~(v31 << 11);
        v33 = (uint64_t)(((v32 >> 16) ^ v32) & a1->f0x4_32) << 2;
        v34 = a1->f0x10_64 + v33;
        v35 = *(uint32_u *)v34;
        if (v35 == v25) {
            *(uint32_u *)v34 = *(uint32_u *)(a1->f0x18_64 + ((uint64_t)v25 << 2));
        } else {
            v36 = a1->f0x18_64;
            v37 = v35;
            for (;;) {
                v38 = *(uint32_u *)(v36 + (v37 << 2));
                if (v38 != v25) {
                    v37 = v38;
                } else {
                    break;
                }
            }
            if ((uint32_t)v37 == -1) {
                *(uint32_u *)v34 = *(uint32_u *)(a1->f0x18_64 + ((uint64_t)v25 << 2));
            } else {
                *(uint32_u *)(v36 + ((uint64_t)(uint32_t)v37 << 2)) = *(uint32_u *)(v36 + ((uint64_t)v25 << 2));
            }
        }
        v39 = (void *)a1->f0x20_64;
        v40 = v39 + v26;
        v41 = v39 + v21 * 12;
        *(uint64_u *)v41 = *(uint64_u *)v40;
        *(uint32_u *)(v41 + 8) = *(uint32_u *)(v40 + 8);
        *(uint32_u *)(v20 + a1->f0x18_64) = *(uint32_u *)(v33 + a1->f0x10_64);
        *(uint32_u *)(v33 + a1->f0x10_64) = v19;
        a1->f0x8_32 = a1->f0x8_32 - 1;
        return 1;
    continue_141858aa6:
        v42 = *(uint32_u *)(a1->f0x18_64 + (v15 << 2));
        v14 = v42;
    } while (v14 != -1);
    return 0;
}
