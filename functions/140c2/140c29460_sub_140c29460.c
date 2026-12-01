/* sub_140c29460 @ 0x140c29460
 * 332 bytes, 20 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140c29460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x129_64, f0x138_32, f0x13c_8 */

// 0x140c29460 sub_140c29460 (332 bytes)
// likely: the result (heuristic)
int32_t sub_140c29460(struct class_141d89440 *a1, void *a2, uint32_t a3)
{
    int64_t v1, v3, v4, v7, v8, v11, v14, v15, v18;
    uint8_t v2, v6, v13, v17;
    bool v5, v12, v16;
    uint32_t v9, v19;
    uint64_t v10, v20, v21, v22;

    if (a3 < 17) {
        return 0;
    }
    v1 = (int32_t)a3;
    if ((int32_t)a3 < 1) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)a2;
    }
    v3 = (int32_t)a3 > 0;
    if (v2 != 7) {
        return 0;
    }
    v4 = v3 + 1;
    v5 = v4 > v1;
    if (v5) {
        v6 = 255;
    } else {
        v6 = *(uint8_t *)(a2 + v3);
    }
    v7 = v5 ? v3 : v4;
    if ((a1->f0x13c_8 & v6) == 0) {
        return 0;
    }
    v8 = v7 + 4;
    if (v8 > v1) {
        v9 = 0xffffffff;
    } else {
        v10 = v7 + (uint64_t)a2;
        v9 = ((((*(uint8_t *)(v10 + 1) | ((uint32_t)*(uint8_t *)v10 << 8)) << 8) | *(uint8_t *)(v10 + 2)) << 8) | *(uint8_t *)(v10 + 3);
        v7 = v8;
    }
    if (v9 != a1->f0x138_32) {
        return 0;
    }
    v11 = v7 + 1;
    v12 = v11 > v1;
    if (v12) {
        v13 = 0;
    } else {
        v13 = *(uint8_t *)(a2 + v7);
    }
    v14 = v12 ? v7 : v11;
    v15 = v14 + 1;
    v16 = v15 > v1;
    if (v16) {
        v17 = 0;
    } else {
        v17 = *(uint8_t *)(a2 + v14);
    }
    v18 = v16 ? v14 : v15;
    if (v13 != 83 || v17 != 82) {
        v19 = 0;
    } else {
        if (v18 + 8 > v1) {
            v20 = 0;
        } else {
            v21 = v18 + (uint64_t)a2;
            v22 = (((((((((*(uint8_t *)(v21 + 1) | ((uint64_t)*(uint8_t *)v21 << 8)) << 8) | *(uint8_t *)(v21 + 2)) << 8) | *(uint8_t *)(v21 + 3)) << 8) | *(uint8_t *)(v21 + 4)) << 8) | *(uint8_t *)(v21 + 5)) << 8;
            v20 = ((v22 | *(uint8_t *)(v21 + 6)) << 8) | *(uint8_t *)(v21 + 7);
        }
        v19 = v20 == a1->f0x129_64;
    }
    return v19;
}
