/* sub_14065d550 @ 0x14065d550
 * 357 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065d5ef memmove (import)
 *   0x14065d603 sub_1402d7bd0
 *   0x14065d625 sub_140324c10
 *   0x14065d63b sub_140565840
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14065d550(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036d810_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14065d550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065d550_0) == 16, "");

// 0x14065d550 sub_14065d550 (357 bytes)
// likely: the result (heuristic)
int32_t sub_14065d550(struct s_14065d550_0 *a1, uint64_t a2, uint128_t a3)
{
    int32_t v1, v10, v11;
    void *v2, *v4;
    uint64_t v3, v12, v14;
    uint32_t v5, v6, v7, v9;
    uint8_t v8;
    int64_t v13;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a2 < 0) {
        return a2;
    }
    v1 = a1->f0x8_32;
    if ((int32_t)a2 >= v1) {
        return a2;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (int64_t)(int32_t)a2 * 28;
    v4 = v2 + v3;
    v5 = *(uint32_u *)(v4 + 8);
    v6 = *(uint32_u *)(v4 + 12);
    v7 = *(uint32_u *)(v4 + 16);
    v8 = *(uint8_t *)(v4 + 24);
    v9 = *(uint32_u *)(v4 + 20);
    shadow_1 = *(uint32_u *)(v4 + 4);
    v10 = ~(uint32_t)a2 + v1;
    if (v10 != 0) {
        memmove(v4, v2 + (int64_t)(int32_t)(a2 + 1) * 28, (int64_t)v10 * 28, v2) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    v11 = (uint32_t)sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 28);
    if ((uint32_t)v11 != a1->f0xc_32) {
        a1->f0xc_32 = v11;
        v12 = a1->f0x0_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 * 28), 8) /* likely */;
        }
    }
    v13 = sub_140565840(a1, a3, &shadow_1);
    v14 = (int64_t)(int32_t)v13 * 28;
    *(uint8_t *)(v14 + a1->f0x0_64 + 24) = v8;
    *(uint32_u *)(v14 + a1->f0x0_64 + 8) = v5;
    *(uint32_u *)(v14 + a1->f0x0_64 + 12) = v6;
    *(uint32_u *)(v3 + a1->f0x0_64 + 16) = v7;
    *(uint32_u *)(v3 + a1->f0x0_64 + 20) = v9;
    return v13;
}
