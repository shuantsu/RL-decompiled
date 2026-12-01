/* sub_141294b20 @ 0x141294b20
 * 409 bytes, 4 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141294b27 __chkstk
 *   0x141294b41 sub_141294d90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141294b20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141235830_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141294b20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141294b20_0) == 24, "");

// 0x141294b20 sub_141294b20 (409 bytes)
// likely: the result (heuristic)
int32_t sub_141294b20(struct s_141294b20_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v3, v5, v7, v9;
    int32_t v2, v4, v6, v8, v10;
    uint32_t local_18;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if ((uint32_t)sub_141294d90(a1, a2, (uint32_t)a3, &shadow_3, &local_18) != 0) {
        v1 = shadow_3 + 0x10bd9;
        v2 = (int32_t)(v1 << 2) / 146097;
        v3 = v1 - (v2 * 146097 + 3) / 4;
        v4 = (int32_t)((v3 + 1) * 4000) / 1461001;
        v5 = v3 + (31 - v4 * 1461 / 4);
        v6 = (int32_t)(v5 * 80) / 2447;
        v7 = v5 - v6 * 2447 / 80;
        v8 = v6 / 11;
        v9 = (v2 - 68) * 100 + v8 + v4;
        if (v9 <= 8099) {
            v10 = local_18;
            a1->f0x14_32 = v9;
            a1->f0xc_32 = v7;
            a1->f0x10_32 = v6 - v8 * 12 + 1;
            a1->f0x8_32 = v10 / 3600;
            a1->f0x4_32 = v10 / 60 % 60;
            a1->f0x0_32 = v10 % 60;
            return 1;
        }
    }
    return 0;
}
