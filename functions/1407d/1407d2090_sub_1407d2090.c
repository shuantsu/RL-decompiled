/* sub_1407d2090 @ 0x1407d2090
 * 250 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1407d2090(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d2090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d2090_0) == 12, "");

// 0x1407d2090 sub_1407d2090 (250 bytes)
// likely: the result (heuristic)
__regs_t sub_1407d2090(struct s_1407d2090_0 *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v3, v6;
    int32_t v2, v5;
    void *v4, *v10, *v14, *v17;
    int64_t v7, v13;
    uint128_t v8, v9, v11, v12;
    uint64_t v15, v16;

    v1 = a1->f0x8_32;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else if (v1 < 8) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x0_64;
        v5 = v1 & 0x80000007;
        if (v5 > -1) {
            v6 = v5;
        } else {
            v6 = ((uint32_t)(v5 - 1) | 0xfffffff8) + 1;
        }
        v7 = 0;
        v2 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = v4 + (v7 << 1);
            v2 = v2 + 8;
            v8 = v_add32x4(v8, v_shuffle16x8((uint128_t)*(uint64_u *)v10, 0, 0, 8, 1, 9, 2, 10, 3, 11));
            v7 = v7 + 8;
            v9 = v_add32x4(v9, v_shuffle16x8((uint128_t)*(uint64_u *)(v10 + 8), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        } while (v7 < (int32_t)(v1 - v6));
        v11 = v_add32x4(v9, v8);
        v12 = v_add32x4(v11, v_shuffle8x16(v11, v11, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        xmm0 = v_shuffle8x16(v12, v12, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        v3 = v_add32x4(v12, xmm0);
    }
    v13 = v2;
    if (v2 >= (int32_t)v1) {
        return __regs(/*rax*/ v3, /*xmm0*/ xmm0);
    }
    v14 = (void *)a1->f0x0_64;
    if ((int32_t)v1 - v13 < 2) {
        v15 = 0;
        v16 = 0;
    } else {
        v16 = 0;
        v15 = 0;
        do {
            v17 = v14 + (v13 << 1);
            v16 = (uint32_t)v16 + *(uint16_u *)v17;
            v15 = (uint32_t)v15 + *(uint16_u *)(v17 + 2);
            v13 = v13 + 2;
        } while (v13 < (int64_t)(int32_t)v1 - 1);
        if (v13 >= (int32_t)v1) {
            return __regs(/*rax*/ (uint32_t)(v15 + v16) + v3, /*xmm0*/ xmm0);
        }
    }
    return __regs(/*rax*/ (uint32_t)(v15 + v16) + (v3 + *(uint16_u *)(v14 + (v13 << 1))), /*xmm0*/ xmm0);
}
