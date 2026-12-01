/* sub_141087010 @ 0x141087010
 * 522 bytes, 20 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * globals:
 *   0x141f21400 g_141f21400 read|addr|indexed 4
 *   0x141f21404 g_141f21404 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_141087010(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141087010_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087010_1) == 5, "");

// 0x141087010 sub_141087010 (522 bytes)
// likely: the result (heuristic)
int8_t sub_141087010(void *a1, struct s_141087010_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v9, v12, v15, v16, v18, v20, v22;
    uint64_t v2, v13, v14, v21, v25;
    struct s_141087010_1 *v4;
    int16_t v5, v6;
    uint8_t v7;
    void *v8, *v10, *v11, *v17, *v19, *v24;
    int32_t v23, v26, v27;
    uint16_t v28;

    v1 = a5;
    if (a3 == 0) {
        return 1;
    }
    v2 = (uint64_t)v1 << 1;
    v3 = a3;
    v4 = a2;
    do {
        v5 = a2->f0x0_16;
        v6 = a2->f0x2_16;
        v7 = a2->f0x4_8;
        *(uint16_u *)a1 = v5;
        if (v3 < 65) {
            v8 = a1 + v2;
            if (v3 == 1) break;
            v9 = v3 - 2;
            *(uint16_u *)v8 = v6;
            v10 = v8 + v2;
            v11 = (void *)a2 + 5;
            v12 = v9 >> 1;
            v13 = (uint32_t)v5;
            v14 = (uint32_t)v6;
            if (v12 == 0) {
                v15 = v9;
                v16 = v7;
                v17 = v10;
                v3 = 0;
                goto L_b13;
            }
            v16 = v7;
            v18 = v12;
            v15 = v9;
            v17 = v10;
            v3 = 0;
        } else {
            v19 = a1 + v2;
            *(uint16_u *)v19 = v6;
            v10 = v19 + v2;
            v11 = (void *)a2 + 5;
            v14 = (uint32_t)v6;
            v16 = v7;
            v13 = (uint32_t)v5;
            v18 = 31;
            v15 = 62;
            v17 = v10;
            v3 = v3 - 64;
        }
        do {
            v20 = *(uint8_t *)v11;
            v21 = (int64_t)(int32_t)((v20 & 0xf) + (v16 << 4)) << 3;
            v22 = *(uint32_u *)(g_141f21404 + v21);
            v23 = *(uint32_u *)(g_141f21400 + v21) + ((uint32_t)(v14 << 1) - (uint32_t)v13);
            if (v23 == (int16_t)v23) {
                v13 = (uint32_t)v23;
            } else {
                v13 = v23 > -1 ? (uint32_t)0x7fff : 0xffff8000;
            }
            *(uint16_u *)v10 = v13;
            v24 = v10 + v2;
            v25 = (int64_t)(int32_t)((v20 >> 4) + (v22 << 4)) << 3;
            v16 = *(uint32_u *)(g_141f21404 + v25);
            v26 = *(uint32_u *)(g_141f21400 + v25) + ((uint32_t)(v13 << 1) - (uint32_t)v14);
            if (v26 == (int16_t)v26) {
                v14 = (uint32_t)v26;
            } else {
                v14 = v26 > -1 ? (uint32_t)0x7fff : 0xffff8000;
            }
            *(uint16_u *)v24 = v14;
            v11 = v11 + 1;
            v10 = v24 + v2;
            v18 = v18 - 1;
        } while (v18 != 0);
        a2 = v4;
    L_b13:
        if (((uint8_t)v15 & 1) == 0) goto continue_1410871c5;
        v27 = (uint32_t)(*(uint32_u *)(g_141f21400 + ((int64_t)(int32_t)(((uint32_t)*(uint8_t *)v11 & 0xf) + (v16 << 4)) << 3)) + (v14 << 1)) - (uint32_t)v13;
        if (v27 == (int16_t)v27) {
            v28 = v27;
        } else {
            v28 = v27 > -1 ? (uint32_t)0x7fff : 0xffff8000;
        }
        *(uint16_u *)v10 = v28;
    continue_1410871c5:
        a2 = (void *)a2 + a4;
        a1 = v17 + ((uint64_t)(v15 * v1) << 1);
        v4 = a2;
    } while (v3 != 0);
    return 1;
}
