/* sub_140660430 @ 0x140660430
 * 415 bytes, 5 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406604f2 sub_14065f330
 *   0x140660507 sub_14064b4e0
 *   0x1406605b2 sub_14064d450
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140660430(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140660430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660430_0) == 28, "");

// 0x140660430 sub_140660430 (415 bytes)
// likely: the result (heuristic)
int32_t sub_140660430(struct s_140660430_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v13, v14, v15, v16, v17;
    uint8_t v4;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2;
    if (a2 >= 0) {
        if (a2 < (int32_t)a1->f0x18_32) {
            v2 = v1 * 48;
            v3 = a1->f0x10_64 + v2;
            v4 = *(uint8_t *)(v3 + 44);
            v5 = *(uint32_u *)(v3 + 12);
            v6 = *(uint32_u *)(v3 + 16);
            v7 = *(uint32_u *)(v3 + 20);
            v8 = *(uint32_u *)(v3 + 24);
            v9 = *(uint32_u *)(v3 + 28);
            v10 = *(uint32_u *)(v3 + 32);
            v11 = *(uint32_u *)(v3 + 36);
            v12 = *(uint32_u *)(v3 + 40);
            shadow_0 = *(uint64_u *)(v3 + 4);
            sub_14065f330((void *)a1 + 16, (uint32_t)a2, 1, 1);
            v1 = (int32_t)sub_14064b4e0((void *)a1 + 16, a3, &shadow_0);
            v13 = v1 * 48;
            *(uint8_t *)(a1->f0x10_64 + v13 + 44) = v4;
            v14 = a1->f0x10_64 + v13;
            *(uint32_u *)(v14 + 12) = v5;
            *(uint32_u *)(v14 + 16) = v6;
            v15 = a1->f0x10_64 + v13;
            *(uint32_u *)(v15 + 20) = v7;
            *(uint32_u *)(v15 + 24) = v8;
            v16 = a1->f0x10_64 + v2;
            *(uint32_u *)(v16 + 28) = v9;
            *(uint32_u *)(v16 + 32) = v10;
            v17 = a1->f0x10_64 + v2;
            *(uint32_u *)(v17 + 36) = v11;
            *(uint32_u *)(v17 + 40) = v12;
        }
    }
    sub_14064d450((void *)a1 + 16, 0.0f);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return v1;
}
