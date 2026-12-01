/* sub_1406602b0 @ 0x1406602b0
 * 369 bytes, 11 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066034c memmove (import)
 *   0x140660360 sub_1402d7bd0
 *   0x140660383 sub_140324c10
 *   0x14066039b sub_140565840
 *   0x140660409 sub_14036d810
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1406602b0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406602b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406602b0_0) == 32, "");

// 0x1406602b0 sub_1406602b0 (369 bytes)
// likely: the result (heuristic)
int32_t sub_1406602b0(struct s_1406602b0_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1, v4, v13, v14;
    int32_t v2, v11, v12;
    void *v3, *v5;
    uint32_t v6, v7, v9, v10;
    uint8_t v8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2;
    if (a2 >= 0) {
        v2 = a1->f0x18_32;
        if (a2 < v2) {
            v3 = (void *)a1->f0x10_64;
            v4 = v1 * 28;
            v5 = v3 + v4;
            v6 = *(uint32_u *)(v5 + 8);
            v7 = *(uint32_u *)(v5 + 12);
            v8 = *(uint8_t *)(v5 + 24);
            v9 = *(uint32_u *)(v5 + 16);
            v10 = *(uint32_u *)(v5 + 20);
            shadow_1 = *(uint32_u *)(v5 + 4);
            v11 = ~a2 + v2;
            if (v11 != 0) {
                memmove(v5, v3 + (int64_t)(a2 + 1) * 28, (int64_t)v11 * 28, v3) /* likely */;
            }
            a1->f0x18_32 = a1->f0x18_32 - 1;
            v12 = (uint32_t)sub_1402d7bd0(a1->f0x18_32, a1->f0x1c_32, 28);
            if ((uint32_t)v12 != a1->f0x1c_32) {
                a1->f0x1c_32 = v12;
                v13 = a1->f0x10_64;
                if (v13 != 0 || v12 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v13, (uint32_t)(v12 * 28), 8) /* likely */;
                }
            }
            v1 = (int32_t)sub_140565840((void *)a1 + 16, a3, &shadow_1);
            v14 = v1 * 28;
            *(uint8_t *)(a1->f0x10_64 + v14 + 24) = v8;
            *(uint32_u *)(a1->f0x10_64 + v14 + 8) = v6;
            *(uint32_u *)(a1->f0x10_64 + v14 + 12) = v7;
            *(uint32_u *)(a1->f0x10_64 + v4 + 16) = v9;
            *(uint32_u *)(a1->f0x10_64 + v4 + 20) = v10;
        }
    }
    sub_14036d810((void *)a1 + 16, 0.0f);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return v1;
}
