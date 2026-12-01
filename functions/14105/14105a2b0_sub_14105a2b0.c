/* sub_14105a2b0 @ 0x14105a2b0
 * 189 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a35b sub_141010d80
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14105a2b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105a2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[64];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a2b0_0) == 216, "");

// 0x14105a2b0 sub_14105a2b0 (189 bytes)
// likely: the result (heuristic)
int32_t sub_14105a2b0(struct s_14105a2b0_0 *a1)
{
    void *v1, *v6, *v11;
    uint8_t v2, v8;
    uint64_t v3, v5, v9;
    uint32_t v4, v7, v10, v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x88_64;
    shadow_0 = 1;
    if (v1 != NULL) {
        v2 = *(uint8_t *)v1;
        v3 = 0;
        do {
            v4 = v3 + 1;
            if (*(uint8_t *)(v1 + v4) == 84) {
                v5 = (((uint64_t)v2 + 4) & 0xfffffffc) + (uint64_t)v1 + ((uint64_t)(uint32_t)v3 << 2);
                goto L_b5;
            }
            v3 = v4;
        } while (v4 < v2);
    }
    v5 = 0;
L_b5:
    v6 = (void *)a1->f0xd0_64;
    v7 = *(uint32_u *)(v5 != 0 ? v5 : (uint64_t)&shadow_0);
    if (v6 == NULL) {
        return (uint16_t)v7;
    }
    v8 = *(uint8_t *)v6;
    v9 = 0;
    for (;;) {
        v10 = v9 + 1;
        if (*(uint8_t *)(v6 + v10) == 84) break;
        if (v10 >= v8) {
            return (uint16_t)v7;
        }
        v9 = v10;
    }
    v11 = v6 + (((uint64_t)v8 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v9 << 3);
    if (v11 != NULL) {
        v12 = (uint32_t)sub_141010d80(v11) + v7;
        return v12;
    }
    return (uint16_t)v7;
}
