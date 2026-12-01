/* sub_141966700 @ 0x141966700
 * 215 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141966713 sub_1419679d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141966700(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141966700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966700_0) == 64, "");

// 0x141966700 sub_141966700 (215 bytes)
// likely: the result (heuristic)
uint64_t sub_141966700(struct s_141966700_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7;
    void *v3, *v6;
    uint8_t v4, v8, v11;
    uint32_t v5, v10;
    uint16_t v9;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1419679d0(a1, a2, shadow_3, &shadow_2);
    v1 = *(uint64_u *)shadow_3;
    if (shadow_2 < 2) {
        v2 = ((uint32_t)v1 >> 1) * a1->f0x30_32;
        v3 = (void *)a1->f0x38_64;
        if ((~(uint8_t)v1 & 1) == 0) {
            v4 = *(uint8_t *)(v3 + v2 + 3);
        } else {
            v4 = *(uint8_t *)(v3 + v2 + 2);
        }
        if ((uint16_t)(v4 & 0x7f) != a1->f0x16_16) {
            return v1;
        }
    } else {
        v5 = a1->f0x30_32;
        v6 = (void *)a1->f0x38_64;
        v7 = ((uint32_t)v1 >> 1) * v5;
        if ((~(uint8_t)v1 & 1) == 0) {
            v8 = *(uint8_t *)(v6 + v7 + 3);
        } else {
            v8 = *(uint8_t *)(v6 + v7 + 2);
        }
        v9 = a1->f0x16_16;
        if ((uint16_t)(v8 & 0x7f) != v9) {
            return v1;
        }
        v10 = *(uint32_u *)&shadow_3[4];
        if ((~(uint8_t)v10 & 1) == 0) {
            v11 = *(uint8_t *)(v6 + (v10 >> 1) * v5 + 3);
        } else {
            v11 = *(uint8_t *)(v6 + (v10 >> 1) * v5 + 2);
        }
        if ((uint16_t)(v11 & 0x7f) != v9) {
            return v10;
        }
    }
    return 0xffffffff;
}
