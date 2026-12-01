/* sub_1411883c0 @ 0x1411883c0
 * 372 bytes, 19 blocks, 100 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411883c0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411883c0 sub_1411883c0 (372 bytes)
// likely: the result (heuristic)
__regs_t sub_1411883c0(void *a1, int32_t a2)
{
    uint64_t v1, v2, v5, v10, v11, v18, v19;
    uint128_t v3, v7, v8, v12, v13, v15, v16, v17;
    void *v4, *v6, *v14;
    uint32_t v9;

    v1 = (int64_t)a2 << 2;
    v2 = v1 + (uint64_t)a1;
    if (a2 < 16) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v1 = v1 - 64;
            v4 = a1 + 64;
            v3 = v_add32x4(v3, v_add32x4(v_add32x4(*(uint128_u *)(a1 + 48), *(uint128_u *)(a1 + 32)), v_add32x4(*(uint128_u *)(a1 + 16), *(uint128_u *)a1)));
            if ((int64_t)(v1 & 0xfffffffffffffffc) > 63) {
                a1 = v4;
            } else {
                a1 = v4;
                break;
            }
        }
    }
    v5 = v2 - (uint64_t)a1;
    if ((int64_t)(v5 & 0xfffffffffffffffc) >= 16) {
        for (;;) {
            v5 = v5 - 16;
            v6 = a1 + 16;
            v3 = v_add32x4(v3, *(uint128_u *)a1);
            if ((int64_t)(v5 & 0xfffffffffffffffc) > 15) {
                a1 = v6;
            } else {
                a1 = v6;
                break;
            }
        }
    }
    v7 = v_add32x4(v_shuffle32x4(v3, v3, 2, 3, 0, 1), v3);
    v8 = v_add32x4(v_shuffle32x4(v7, v7, 1, 0, 3, 2), v7);
    v9 = v8;
    v10 = (uint64_t)a1 > v2 ? 0 : (v2 - (uint64_t)a1 + 3) >> 2;
    if (v10 != 0) {
        if (v10 >= 8) {
            v11 = 0;
            v12 = 0;
            v13 = 0;
            do {
                v11 = v11 + 8;
                v12 = v_add32x4(v12, *(uint128_u *)a1);
                v14 = a1 + 32;
                v13 = v_add32x4(v13, *(uint128_u *)(a1 + 16));
                a1 = v14;
            } while (v11 < (v10 & 0xfffffffffffffff8));
            v15 = v_add32x4(v13, v12);
            v16 = v_add32x4(v15, v_shuffle8x16(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v17 = v_shuffle8x16(v16, v16, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
            a1 = v14;
            v9 = (uint32_t)v8 + (uint32_t)v_add32x4(v16, v17);
            v8 = v17;
        }
    }
    if ((uint64_t)a1 >= v2) {
        return __regs(/*rax*/ v9, /*xmm0*/ v8);
    }
    if (((v2 - (uint64_t)a1 + 3) & 0xfffffffffffffffc) < 8) {
        v18 = 0;
        v19 = 0;
    } else {
        v19 = 0;
        v18 = 0;
        do {
            v19 = (uint32_t)v19 + *(uint32_u *)a1;
            v18 = (uint32_t)v18 + *(uint32_u *)(a1 + 4);
            a1 = a1 + 8;
        } while ((uint64_t)a1 < v2 - 4);
        if ((uint64_t)a1 >= v2) {
            return __regs(/*rax*/ (uint32_t)(v18 + v19) + v9, /*xmm0*/ v8);
        }
    }
    return __regs(/*rax*/ (uint32_t)(v18 + v19) + (v9 + *(uint32_u *)a1), /*xmm0*/ v8);
}
