/* sub_1417dd290 @ 0x1417dd290
 * 328 bytes, 7 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dd2c7 sub_1417a0900
 *   0x1417dd351 sub_1417dce20
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ac6d8 g_1423ac6d8 addr
 * interface:
 *   signature: void sub_1417dd290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dd290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd290_0) == 32, "");

// 0x1417dd290 sub_1417dd290 (328 bytes)
// likely: that there is no result (heuristic)
void sub_1417dd290(struct s_1417dd290_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v2, *v4, *v9, *v14, *v15;
    uint32_t v3, v5, v6, v7, v12, v13;
    uint64_t v8, v10, v11;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x18_64;
    if (a3 == NULL) {
        a3 = (void *)sub_1417a0900();
    }
    v2 = (void *)&g_1423ac6d8;
    v3 = 0;
    do {
        v4 = a3 + ((uint64_t)*(uint32_u *)v2 << 2);
        v5 = *(uint32_u *)v4;
        v6 = *(uint32_u *)(v4 + 16);
        v7 = *(uint32_u *)(v4 + 32);
        local_48 = v5;
        local_44 = v6;
        local_40 = v7;
        if (v3 <= 2) {
            local_48 = v5 ^ 0x80000000;
            local_44 = v6 ^ 0x80000000;
            local_40 = v7 ^ 0x80000000;
        }
        v8 = (uint64_t)v2 + ((uint64_t)a1 + 0xfffffffebdc53928) + 184;
        v9 = (void *)a1->f0x18_64;
        shadow_0 = *(uint32_u *)v8;
        v10 = sub_1417dce20(&shadow_0, &local_48, v9, (void *)a1 + 152);
        v11 = *(uint32_u *)v2;
        v12 = (uint8_t)v10 != 0 ? shadow_0 : 0xffffffff;
        v13 = v3 + 1;
        *(uint32_u *)v8 = v12;
        v14 = a3 + (v11 << 2);
        v15 = v1 + (uint64_t)v12 * 12;
        *(float_u *)(v2 + (a2 + 0xfffffffebdc53928)) = *(float_u *)v14 * *(float_u *)v15 + *(float_u *)(v14 + 48) + *(float_u *)(v14 + 16) * *(float_u *)(v15 + 4) + *(float_u *)(v14 + 32) * *(float_u *)(v15 + 8);
        v2 = v2 + 4;
        v3 = v13;
    } while (v3 < 6);
    return;
}
