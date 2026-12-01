/* sub_1416f5d80 @ 0x1416f5d80
 * 181 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f5db8 sub_1416ef290
 *   0x1416f5e05 sub_1416ef290
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416f5d80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416f5d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1976];
    uint64_t f0x7b8_64;
    uint64_t f0x7c0_64;
    uint8_t _pad_0x7c8[1856];
    uint64_t f0xf08_64;
    uint64_t f0xf10_64;
    uint8_t _pad_0xf18[168];
    uint64_t f0xfc0_64;
    uint8_t _pad_0xfc8[16];
    uint64_t f0xfd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5d80_0) == 4064, "");

// 0x1416f5d80 sub_1416f5d80 (181 bytes)
// likely: that there is no result (heuristic)
void sub_1416f5d80(struct s_1416f5d80_0 *a1, void *a2)
{
    void *v1, *v3;
    uint128_t v2, v4;
    uint128_t local_28;
    uint128_t local_18;

    if ((int64_t)a1->f0x7c0_64 >= 1) {
        v1 = (void *)a1 + 4040;
        local_28 = *(uint128_u *)v1;
        local_18 = *(uint128_u *)a2;
        if ((int64_t)sub_1416ef290(&local_18, &local_28) >= 3000) {
            v2 = *(uint128_u *)a2;
            a1->f0xfd8_64 = a1->f0xf08_64;
            *(uint128_u *)v1 = v2;
        }
    }
    if ((int64_t)a1->f0x7b8_64 >= 1) {
        v3 = (void *)a1 + 4016;
        local_18 = *(uint128_u *)v3;
        local_28 = *(uint128_u *)a2;
        if ((int64_t)sub_1416ef290(&local_28, &local_18) >= 3000) {
            v4 = *(uint128_u *)a2;
            a1->f0xfc0_64 = a1->f0xf10_64;
            *(uint128_u *)v3 = v4;
        }
    }
    return;
}
