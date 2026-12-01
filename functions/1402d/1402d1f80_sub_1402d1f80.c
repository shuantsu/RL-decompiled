/* sub_1402d1f80 @ 0x1402d1f80
 * 695 bytes, 37 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d1f9b strlen (import)
 *   0x1402d1fe3 sub_1402d1720
 *   0x1402d20aa strchr (import)
 *   0x1402d2105 sub_1402d2290
 *   0x1402d2147 memcpy (import)
 *   0x1402d2180 sub_1402cf9e0
 *   0x1402d21b0 sub_1402d2610
 *   0x1402d2203 sub_1402d1720
 * structure: 20 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b0d58 g_1422b0d58 read 8
 * interface:
 *   signature: i8@rax sub_1402d1f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d1f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d1f80_32) == 24, "");

// 0x1402d1f80 sub_1402d1f80 (695 bytes)
// likely: the result (heuristic)
int8_t sub_1402d1f80(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v5, v10, v16, v20, v21;
    uint8_t v2, v6, v11, v17;
    uint32_t v3, v4;
    void *v7, *v9, *v15;
    int8_t v8;
    int32_t v12, v13, v18, v19;
    struct s_1402d1f80_32 *v14;
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint8_t local_40[24];

    v1 = strlen() /* likely */;
    if (v1 == 0) {
        return sub_1402d1720(0, 0, a4, a5, a6, a7, a8, a2, a3);
    }
    v2 = *(uint8_t *)a1;
    v3 = a6;
    v4 = ((uint64_t)v3 << 2) + 17;
    v5 = (int32_t)(v4 * v4 + 7) / 8 + 1;
    v6 = v2;
    v7 = a1;
    while (v6 != 0) {
        if ((uint8_t)(v6 - 48) <= 9) goto continue_1402d2046;
        v8 = v2;
        v9 = a1;
        for (;;) {
            v10 = strchr(*(uint64_u *)&g_1422b0d58, (uint32_t)v8) /* likely */;
            if (v10 == 0) break;
            v9 = v9 + 1;
            v11 = *(uint8_t *)v9;
            if (v11 == 0) {
                if (v1 > 0x7fff) {
                    v10 = 0xffffffffffffffff;
                } else {
                    v12 = (uint32_t)v1 * 11 + 1;
                    if (v12 > 65535) {
                        v10 = 0xffffffffffffffff;
                    } else {
                        v13 = (v12 - (v12 >> 31)) >> 1;
                        if (v13 == -1) {
                            v10 = 0xffffffffffffffff;
                        } else {
                            v10 = (uint64_t)((int64_t)v13 + 7) >> 3;
                        }
                    }
                }
                if (v10 > v5) {
                    *(uint8_t *)a3 = 0;
                    return (v10 & 0xffffffffffffff00) | 0;
                }
                v14 = (struct s_1402d1f80_32 *)sub_1402d2290(local_40, a1, a2);
                goto L_b33;
            }
            v8 = v11;
        }
        if (v1 > v5) {
            *(uint8_t *)a3 = 0;
            return (v10 & 0xffffffffffffff00) | 0;
        }
        if (v1 != 0) {
            if (v1 >= 16) {
                if ((uint64_t)a2 > (uint64_t)a1 - 1 + v1 || (uint64_t)a2 - 1 + v1 < (uint64_t)a1) {
                    memcpy(a2, a1, v1) /* likely */;
                    goto L_b28;
                }
            }
            v15 = a2;
            v16 = v1;
            do {
                *(uint8_t *)v15 = *(uint8_t *)(a1 - (uint64_t)a2 + (uint64_t)v15);
                v15 = v15 + 1;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
    L_b28:
        *(uint32_u *)local_58 = 4;
        v10 = sub_1402cf9e0(4, v1);
        *(uint32_u *)local_48 = v10;
        if ((uint32_t)v10 == -1) {
            *(uint8_t *)a3 = 0;
            return (v10 & 0xffffffffffffff00) | 0;
        }
        *(uint32_u *)&local_58[4] = v1;
        *(ptr_u *)&local_58[8] = a2;
        goto L_b34;
    continue_1402d2046:
        v7 = v7 + 1;
        v17 = *(uint8_t *)v7;
        v6 = v17;
    }
    if (v1 > 0x7fff) {
        v10 = 0xffffffffffffffff;
    } else {
        v18 = ((uint64_t)(uint32_t)(v1 * 5) << 1) + 2;
        if (v18 > 98303) {
            v10 = 0xffffffffffffffff;
        } else {
            v19 = v18 / 3;
            if (v19 == -1) {
                v10 = 0xffffffffffffffff;
            } else {
                v10 = (uint64_t)((int64_t)v19 + 7) >> 3;
            }
        }
    }
    if (v10 > v5) {
        *(uint8_t *)a3 = 0;
        return (v10 & 0xffffffffffffff00) | 0;
    }
    v14 = (struct s_1402d1f80_32 *)sub_1402d2610(local_40, a1, a2);
L_b33:
    v20 = v14->f0x10_64;
    *(uint128_u *)local_58 = *(uint128_u *)v14;
    *(uint64_u *)local_48 = v20;
L_b34:
    v21 = sub_1402d1720(local_58, 1, a4, a5, v3, a7, a8, a2, a3);
    return v21;
}
