/* sub_141055380 @ 0x141055380
 * 918 bytes, 51 blocks, 204 instructions; found by CallTarget (High confidence); state ok
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141055380(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141055380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17408];
    uint64_t f0x4400_64;
    uint32_t f0x4408_32;
    uint8_t _pad_0x440c[4];
    uint64_t f0x4410_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055380_0) == 17432, "");

// 0x141055380 sub_141055380 (918 bytes)
// likely: the result (heuristic)
struct s_141055380_0 *sub_141055380(struct s_141055380_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    a1->f0x4400_64 = 0;
    a1->f0x4408_32 = 0;
    a1->f0x4410_64 = 0;
    v1 = 2;
    for (;;) {
        v2 = a1->f0x4410_64;
        v3 = (uint64_t)(uint32_t)(v1 - 2) * 136 + (uint64_t)a1;
        if (v2 != 0) {
            *(uint64_u *)v3 = v2;
            a1->f0x4410_64 = v3;
        } else {
            a1->f0x4410_64 = v3;
            *(uint64_u *)v3 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v4 = a1->f0x4410_64;
        v5 = (uint64_t)(uint32_t)(v1 - 1) * 136 + (uint64_t)a1;
        if (v4 != 0) {
            *(uint64_u *)v5 = v4;
            a1->f0x4410_64 = v5;
        } else {
            a1->f0x4410_64 = v5;
            *(uint64_u *)v5 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v6 = a1->f0x4410_64;
        v7 = (uint64_t)(uint32_t)v1 * 136 + (uint64_t)a1;
        if (v6 != 0) {
            *(uint64_u *)v7 = v6;
            a1->f0x4410_64 = v7;
        } else {
            a1->f0x4410_64 = v7;
            *(uint64_u *)v7 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v8 = a1->f0x4410_64;
        v9 = (uint64_t)(uint32_t)(v1 + 1) * 136 + (uint64_t)a1;
        if (v8 != 0) {
            *(uint64_u *)v9 = v8;
            a1->f0x4410_64 = v9;
        } else {
            a1->f0x4410_64 = v9;
            *(uint64_u *)v9 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v10 = a1->f0x4410_64;
        v11 = (uint64_t)(uint32_t)(v1 + 2) * 136 + (uint64_t)a1;
        if (v10 != 0) {
            *(uint64_u *)v11 = v10;
            a1->f0x4410_64 = v11;
        } else {
            a1->f0x4410_64 = v11;
            *(uint64_u *)v11 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v12 = a1->f0x4410_64;
        v13 = (uint64_t)(uint32_t)(v1 + 3) * 136 + (uint64_t)a1;
        if (v12 != 0) {
            *(uint64_u *)v13 = v12;
            a1->f0x4410_64 = v13;
        } else {
            a1->f0x4410_64 = v13;
            *(uint64_u *)v13 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v14 = a1->f0x4410_64;
        v15 = (uint64_t)(uint32_t)(v1 + 4) * 136 + (uint64_t)a1;
        if (v14 != 0) {
            *(uint64_u *)v15 = v14;
            a1->f0x4410_64 = v15;
        } else {
            a1->f0x4410_64 = v15;
            *(uint64_u *)v15 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v16 = a1->f0x4410_64;
        v17 = (uint64_t)(uint32_t)(v1 + 5) * 136 + (uint64_t)a1;
        if (v16 != 0) {
            *(uint64_u *)v17 = v16;
            a1->f0x4410_64 = v17;
        } else {
            a1->f0x4410_64 = v17;
            *(uint64_u *)v17 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v18 = a1->f0x4410_64;
        v19 = (uint64_t)(uint32_t)(v1 + 6) * 136 + (uint64_t)a1;
        if (v18 != 0) {
            *(uint64_u *)v19 = v18;
            a1->f0x4410_64 = v19;
        } else {
            a1->f0x4410_64 = v19;
            *(uint64_u *)v19 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v20 = a1->f0x4410_64;
        v21 = (uint64_t)(uint32_t)(v1 + 7) * 136 + (uint64_t)a1;
        if (v20 != 0) {
            *(uint64_u *)v21 = v20;
            a1->f0x4410_64 = v21;
        } else {
            a1->f0x4410_64 = v21;
            *(uint64_u *)v21 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v22 = a1->f0x4410_64;
        v23 = (uint64_t)(uint32_t)(v1 + 8) * 136 + (uint64_t)a1;
        if (v22 != 0) {
            *(uint64_u *)v23 = v22;
            a1->f0x4410_64 = v23;
        } else {
            a1->f0x4410_64 = v23;
            *(uint64_u *)v23 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v24 = a1->f0x4410_64;
        v25 = (uint64_t)(uint32_t)(v1 + 9) * 136 + (uint64_t)a1;
        if (v24 != 0) {
            *(uint64_u *)v25 = v24;
            a1->f0x4410_64 = v25;
        } else {
            a1->f0x4410_64 = v25;
            *(uint64_u *)v25 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v26 = a1->f0x4410_64;
        v27 = (uint64_t)(uint32_t)(v1 + 10) * 136 + (uint64_t)a1;
        if (v26 != 0) {
            *(uint64_u *)v27 = v26;
            a1->f0x4410_64 = v27;
        } else {
            a1->f0x4410_64 = v27;
            *(uint64_u *)v27 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v28 = a1->f0x4410_64;
        v29 = (uint64_t)(uint32_t)(v1 + 11) * 136 + (uint64_t)a1;
        if (v28 != 0) {
            *(uint64_u *)v29 = v28;
            a1->f0x4410_64 = v29;
        } else {
            a1->f0x4410_64 = v29;
            *(uint64_u *)v29 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v30 = a1->f0x4410_64;
        v31 = (uint64_t)(uint32_t)(v1 + 12) * 136 + (uint64_t)a1;
        if (v30 != 0) {
            *(uint64_u *)v31 = v30;
            a1->f0x4410_64 = v31;
        } else {
            a1->f0x4410_64 = v31;
            *(uint64_u *)v31 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        v32 = a1->f0x4410_64;
        v33 = (uint64_t)(uint32_t)(v1 + 13) * 136 + (uint64_t)a1;
        if (v32 != 0) {
            *(uint64_u *)v33 = v32;
            a1->f0x4410_64 = v33;
        } else {
            a1->f0x4410_64 = v33;
            *(uint64_u *)v33 = 0;
        }
        a1->f0x4408_32 = a1->f0x4408_32 + 1;
        if ((uint32_t)v1 + 14 < 128) {
            v1 = (uint32_t)v1 + 16;
        } else {
            break;
        }
    }
    return a1;
}
