/* sub_141086dd0 @ 0x141086dd0
 * 564 bytes, 25 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f21250 g_141f21250 read|addr|indexed 4
 *   0x141f21290 g_141f21290 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_141086dd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141086dd0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086dd0_0) == 3, "");

// 0x141086dd0 sub_141086dd0 (564 bytes)
// likely: the result (heuristic)
int8_t sub_141086dd0(struct s_141086dd0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v9, v13, v17, v21;
    uint64_t v2, v7, v12, v14, v20, v25;
    int16_t v4;
    int32_t v5, v11, v15, v16, v19, v22, v24, v26;
    void *v6, *v8, *v18;
    uint8_t v10, v23;
    uint16_t v27;

    v1 = a5;
    if (a3 == 0) {
        return 1;
    }
    v2 = (uint64_t)v1 << 1;
    v3 = a3;
    do {
        v4 = a1->f0x0_16;
        v5 = a1->f0x2_8;
        *(uint16_u *)a2 = v4;
        v6 = (void *)a1 + 4;
        v7 = (uint32_t)v4;
        v8 = a2 + v2;
        v9 = 31;
        do {
            v10 = *(uint8_t *)v6;
            v6 = v6 + 1;
            v11 = (int32_t)((uint32_t)(((uint64_t)((uint32_t)v10 & 7) << 1) + 1) * *(uint32_u *)(g_141f21290 + ((int64_t)v5 << 2))) / 8;
            if ((v10 & 8) == 0) {
                v12 = (uint32_t)v11;
            } else {
                v12 = (uint32_t)-v11;
            }
            v13 = v12 + v7;
            if ((uint32_t)(int16_t)v13 == v13) {
                v14 = v13;
            } else {
                v14 = (int32_t)v13 < -32768 ? (uint32_t)0xffff8000 : 0x7fff;
            }
            v15 = *(uint32_u *)(g_141f21250 + ((uint64_t)((uint32_t)v10 & 0xf) << 2)) + v5;
            if (v15 > -1) {
                v16 = v15 > 88 ? 88 : v15;
            } else {
                v16 = 0;
            }
            v17 = (uint32_t)v10 >> 4;
            *(uint16_u *)v8 = v14;
            v18 = v8 + v2;
            v19 = (int32_t)((uint32_t)(((uint64_t)(v17 & 7) << 1) + 1) * *(uint32_u *)(g_141f21290 + ((int64_t)v16 << 2))) / 8;
            if (((uint8_t)((uint32_t)v10 >> 4) & 8) == 0) {
                v20 = (uint32_t)v19;
            } else {
                v20 = (uint32_t)-v19;
            }
            v21 = v20 + v14;
            if ((uint32_t)(int16_t)v21 == v21) {
                v7 = v21;
            } else {
                v7 = (int32_t)v21 < -32768 ? (uint32_t)0xffff8000 : 0x7fff;
            }
            v22 = *(uint32_u *)(g_141f21250 + ((uint64_t)v17 << 2)) + v16;
            if (v22 > -1) {
                v5 = v22 > 88 ? 88 : v22;
            } else {
                v5 = 0;
            }
            *(uint16_u *)v18 = v7;
            v8 = v18 + v2;
            v9 = v9 - 1;
        } while (v9 != 0);
        v23 = *(uint8_t *)v6;
        v24 = (int32_t)((uint32_t)(((uint64_t)((uint32_t)v23 & 7) << 1) + 1) * *(uint32_u *)(g_141f21290 + ((int64_t)v5 << 2))) / 8;
        if ((v23 & 8) == 0) {
            v25 = (uint32_t)v24;
        } else {
            v25 = (uint32_t)-v24;
        }
        v26 = v25 + v7;
        if ((int16_t)v26 == v26) {
            v27 = v26;
        } else {
            v27 = v26 < -32768 ? (uint32_t)0xffff8000 : 0x7fff;
        }
        *(uint16_u *)v8 = v27;
        a1 = (void *)a1 + a4;
        v3 = v3 - 1;
        a2 = v8 + v2;
    } while (v3 != 0);
    return 1;
}
