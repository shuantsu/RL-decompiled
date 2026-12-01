/* sub_14163f630 @ 0x14163f630
 * 422 bytes, 25 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163f66e (indirect)
 *   0x14163f69c sub_1416358a0
 *   0x14163f739 sub_141622970
 *   0x14163f766 sub_14163fda0
 *   0x14163f7ab (indirect)
 *   0x14163f7b5 sub_141650390
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14163f630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163f630_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f630_2) == 24, "");

struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct s_1416358a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141622970_0; /* likely: accessed elsewhere (types.h) */

// 0x14163f630 sub_14163f630 (422 bytes)
// likely: the result (heuristic)
void *sub_14163f630(void *a1, struct s_1416358a0_1 *a2, struct s_14163f630_2 *a3, struct s_141625370_0 *a4, uint64_t a5)
{
    void *v1, *v9, *v12, *v13, *v15;
    uint32_t v2, v3, v4, v8, v14;
    bool v5;
    uint64_t v6, v10;
    uint8_t v7;
    uint128_t v11;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = (void *)a3->f0x10_64;
        if (v1 != NULL) {
            VCALL(v1, 4)(v1, a1, a4, a5) /* likely */;
            return a1;
        }
    }
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_1416358a0(&local_38, a2, a3, a4, 0);
    v2 = local_28;
    v3 = v2 & 0x1f;
    if (v3 == 0) {
        *(uint8_t *)a1 = 0;
        v4 = v2;
        v5 = v3 < 10;
    } else {
        v6 = local_38;
        if (v6 == 1) {
            *(uint8_t *)a1 = 0;
            v4 = v2;
            v5 = v3 < 10;
        } else if ((((uint8_t)v6 >> 1) & 1) == 0 || (v6 & 0xfffffffffffffffd) != 0) {
            v7 = 1;
            v8 = (uint32_t)v6 & 3;
            if (v8 == 0) {
                v7 = *(uint8_t *)sub_14163fda0(v6, shadow_2, a2, a5, &local_28, 0, 0) /* likely */;
                v4 = local_28;
            } else if (v8 == 1) {
                sub_141622970(a5, v6 & 0xfffffffffffffffe);
                v4 = local_28;
            } else {
                if (v8 == 2) {
                    v9 = (void *)a5;
                    v10 = v6 & 0xfffffffffffffffd;
                    *(uint64_u *)local_48 = v10;
                    v11 = *(uint128_u *)local_48;
                    *(uint32_u *)v9 = *(uint32_u *)v9 & 0xffffffec;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | 0xc;
                    *(uint128_u *)(v9 + 16) = v11;
                    if (v10 == 0) {
                        v4 = v2;
                        *(uint8_t *)a1 = v7;
                        v5 = (uint8_t)(v4 & 0x1f) < 10;
                        goto L_b17;
                    }
                    v12 = (void *)(v10 + 32);
                    *(uint32_u *)v12 = (*(uint32_u *)v12 + 1) & 0x8fbfffff;
                    v4 = local_28;
                    *(uint8_t *)a1 = v7;
                    v5 = (uint8_t)(v4 & 0x1f) < 10;
                    goto L_b17;
                }
                v4 = v2;
            }
            *(uint8_t *)a1 = v7;
            v5 = (uint8_t)(v4 & 0x1f) < 10;
        } else {
            *(uint8_t *)a1 = 0;
            v4 = v2;
            v5 = v3 < 10;
        }
    }
L_b17:
    if (v5) {
        return a1;
    }
    if (((uint8_t)(v4 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v13 = (void *)local_20;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 - 1;
        if (v14 == 1) {
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v13) /* likely */;
        }
    }
    return a1;
}
