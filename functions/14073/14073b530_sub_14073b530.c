/* sub_14073b530 @ 0x14073b530
 * 483 bytes, 14 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073b5d2 memmove (import)
 *   0x14073b5e6 sub_1402d7bd0
 *   0x14073b609 sub_140324c10
 *   0x14073b621 sub_140565840
 *   0x14073b66d sub_14036d810
 *   0x14073b6b3 sub_14036d810
 *   0x14073b6e9 sub_14071a770
 *   0x14073b6fc sub_140702220
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14073b530(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073b530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073b530_0) == 132, "");

struct s_14073b530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073b530_32) == 12, "");

// 0x14073b530 sub_14073b530 (483 bytes)
// likely: the result (heuristic)
int32_t sub_14073b530(struct s_14073b530_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1, v5, v14, v15, v16;
    bool v2;
    int32_t v3, v12, v13;
    void *v4, *v6;
    uint32_t v7, v8, v10, v11;
    uint8_t v9;
    struct s_14073b530_32 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2;
    v2 = a2 < 0;
    if (!v2) {
        v3 = a1->f0x70_32;
        if (a2 < v3) {
            v4 = (void *)a1->f0x68_64;
            v5 = v1 * 28;
            v6 = v4 + v5;
            v7 = *(uint32_u *)(v6 + 8);
            v8 = *(uint32_u *)(v6 + 12);
            v9 = *(uint8_t *)(v6 + 24);
            v10 = *(uint32_u *)(v6 + 16);
            v11 = *(uint32_u *)(v6 + 20);
            shadow_1 = *(uint32_u *)(v6 + 4);
            v12 = ~a2 + v3;
            if (v12 != 0) {
                memmove(v6, v4 + (int64_t)(a2 + 1) * 28, (int64_t)v12 * 28, v4) /* likely */;
            }
            a1->f0x70_32 = a1->f0x70_32 - 1;
            v13 = (uint32_t)sub_1402d7bd0(a1->f0x70_32, a1->f0x74_32, 28);
            if ((uint32_t)v13 != a1->f0x74_32) {
                a1->f0x74_32 = v13;
                v14 = a1->f0x68_64;
                if (v14 != 0 || v13 >= 1) {
                    a1->f0x68_64 = sub_140324c10(v14, (uint32_t)(v13 * 28), 8) /* likely */;
                }
            }
            v15 = (int32_t)sub_140565840((void *)a1 + 104, a3, &shadow_1);
            v16 = v15 * 28;
            *(uint8_t *)(a1->f0x68_64 + v16 + 24) = v9;
            *(uint32_u *)(a1->f0x68_64 + v16 + 8) = v7;
            *(uint32_u *)(a1->f0x68_64 + v16 + 12) = v8;
            *(uint32_u *)(a1->f0x68_64 + v5 + 16) = v10;
            *(uint32_u *)(a1->f0x68_64 + v5 + 20) = v11;
            sub_14036d810((void *)a1 + 104, a1->f0x80_32);
            v17 = (void *)a1 + 144;
            goto L_b10;
        }
    }
    v15 = (uint32_t)a2;
    sub_14036d810((void *)a1 + 104, a1->f0x80_32);
    if (v2) {
        return v15;
    }
    v17 = (void *)a1 + 144;
L_b10:
    if (a2 >= (int32_t)v17->f0x8_32) {
        return v15;
    }
    shadow_0 = *(uint64_u *)(v17->f0x0_64 + v1 * 12);
    sub_14071a770(v17, (uint32_t)a2, 1, 1);
    sub_140702220(v17, a3, &shadow_0);
    return v15;
}
