/* sub_141344d60 @ 0x141344d60
 * 598 bytes, 25 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 1 switches, 3 loops, 5 gotos, 5 labels
 * interface:
 *   signature: i32@rax sub_141344d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141344d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141344d60_0) == 63, "");

// 0x141344d60 sub_141344d60 (598 bytes)
// likely: the result (heuristic)
int32_t sub_141344d60(struct s_141344d60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v31, v32, v33;
    uint32_t v6, v7, v16, v25;

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = a1->f0x18_64;
    v4 = a1->f0x20_64;
    v5 = a1->f0x0_64 << 56;
    if (a1->f0x30_32 == 0 || a3 == 0) {
        return 0;
    }
    v6 = a1->f0x2c_32;
    if (a3 != v6) {
        return 0;
    }
    v7 = a1->f0x28_32 - 1;
    if (v7 <= 6) {
        switch ((uint64_t)v7) {
        case 0:
            goto L_b11;
        case 1:
            goto L_b10;
        case 2:
            goto L_b9;
        case 3:
            goto L_b8;
        case 4:
            goto L_b7;
        case 5:
            break;
        case 6:
            v5 = v5 | ((uint64_t)a1->f0x3e_8 << 48);
            break;
        default:
            __unreachable();
        }
        v5 = v5 | ((uint64_t)a1->f0x3d_8 << 40);
    L_b7:
        v5 = v5 | ((uint64_t)a1->f0x3c_8 << 32);
    L_b8:
        v5 = v5 | ((uint64_t)a1->f0x3b_8 << 24);
    L_b9:
        v5 = v5 | ((uint64_t)a1->f0x3a_8 << 16);
    L_b10:
        v5 = v5 | ((uint64_t)a1->f0x39_8 << 8);
    L_b11:
        v5 = v5 | a1->f0x38_8;
    }
    v8 = v4 ^ v5;
    if (a1->f0x30_32 != 0) {
        v9 = a1->f0x30_32;
        do {
            v10 = v1 + v2;
            v11 = v3 + v8;
            v12 = rol64(v2, 13) ^ v10;
            v13 = rol64(v8, 16) ^ v11;
            v14 = v11 + v12;
            v1 = rol64(v10, 32) + v13;
            v2 = rol64(v12, 17) ^ v14;
            v8 = rol64(v13, 21) ^ v1;
            v3 = rol64(v14, 32);
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v15 = v1 ^ v5;
    v16 = a1->f0x34_32;
    v17 = (v6 != 16 ? (uint32_t)255 : 238) ^ v3;
    if (v16 != 0) {
        v18 = v16;
        do {
            v19 = v15 + v2;
            v20 = v17 + v8;
            v21 = rol64(v2, 13) ^ v19;
            v22 = rol64(v8, 16) ^ v20;
            v23 = v20 + v21;
            v15 = rol64(v19, 32) + v22;
            v2 = rol64(v21, 17) ^ v23;
            v8 = rol64(v22, 21) ^ v15;
            v17 = rol64(v23, 32);
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    v24 = v8 ^ v17 ^ v2 ^ v15;
    *(uint8_t *)a2 = v24;
    *(uint8_t *)(a2 + 1) = (uint8_t)(v24 >> 8);
    *(uint8_t *)(a2 + 2) = (uint8_t)(v24 >> 16);
    *(uint8_t *)(a2 + 3) = (uint8_t)(v24 >> 24);
    *(uint8_t *)(a2 + 5) = (uint8_t)(v24 >> 40);
    *(uint8_t *)(a2 + 4) = (uint8_t)(v24 >> 32);
    *(uint8_t *)(a2 + 6) = (uint8_t)(v24 >> 48);
    *(uint8_t *)(a2 + 7) = (uint8_t)(v24 >> 56);
    if (a1->f0x2c_32 != 8) {
        v25 = a1->f0x34_32;
        v26 = v2 ^ 0xdd;
        if (v25 != 0) {
            v27 = v25;
            do {
                v28 = v15 + v26;
                v29 = v17 + v8;
                v30 = rol64(v26, 13) ^ v28;
                v31 = rol64(v8, 16) ^ v29;
                v32 = v29 + v30;
                v15 = rol64(v28, 32) + v31;
                v26 = rol64(v30, 17) ^ v32;
                v8 = rol64(v31, 21) ^ v15;
                v17 = rol64(v32, 32);
                v27 = v27 - 1;
            } while (v27 != 0);
        }
        v33 = v8 ^ v17 ^ v26 ^ v15;
        *(uint8_t *)(a2 + 8) = v33;
        *(uint8_t *)(a2 + 9) = (uint8_t)(v33 >> 8);
        *(uint8_t *)(a2 + 10) = (uint8_t)(v33 >> 16);
        *(uint8_t *)(a2 + 11) = (uint8_t)(v33 >> 24);
        *(uint8_t *)(a2 + 13) = (uint8_t)(v33 >> 40);
        *(uint8_t *)(a2 + 12) = (uint8_t)(v33 >> 32);
        *(uint8_t *)(a2 + 15) = (uint8_t)(v33 >> 56);
        *(uint8_t *)(a2 + 14) = (uint8_t)(v33 >> 48);
    }
    return 1;
}
