/* sub_1419660d0 @ 0x1419660d0
 * 225 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419660e3 sub_1419679d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1419660d0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1419660d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419660d0_0) == 64, "");

// 0x1419660d0 sub_1419660d0 (225 bytes)
// likely: the result (heuristic)
int8_t sub_1419660d0(struct s_1419660d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v9;
    void *v3, *v4;
    uint8_t v7, v10, v12;
    uint16_t v11;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1419679d0(a1, a2, shadow_3, &shadow_2);
    v1 = *(uint64_u *)shadow_3;
    if (shadow_2 < 2) {
        v2 = (v1 >> 1) * a1->f0x30_32;
        v3 = (void *)a1->f0x38_64;
        if ((~(uint8_t)v1 & 1) == 0) {
            return (uint16_t)(*(uint8_t *)(v3 + v2 + 3) & 0x7f) != a1->f0x16_16;
        }
        return (uint16_t)(*(uint8_t *)(v3 + v2 + 2) & 0x7f) != a1->f0x16_16;
    }
    v4 = (void *)a1->f0x38_64;
    v5 = v1 >> 1;
    v6 = a1->f0x30_32;
    if ((~(uint8_t)v1 & 1) == 0) {
        v7 = *(uint8_t *)(v4 + v5 * v6 + 3);
    } else {
        v7 = *(uint8_t *)(v4 + v5 * v6 + 2);
    }
    v8 = *(uint32_u *)&shadow_3[4];
    v9 = (v8 >> 1) * v6;
    if ((~(uint8_t)v8 & 1) == 0) {
        v10 = *(uint8_t *)(v4 + v9 + 3);
    } else {
        v10 = *(uint8_t *)(v4 + v9 + 2);
    }
    v11 = a1->f0x16_16;
    v12 = v10 & 0x7f;
    if ((uint16_t)(v7 & 0x7f) != v11) {
        return (uint16_t)v12 == v11;
    }
    return (uint16_t)v12 != v11;
}
