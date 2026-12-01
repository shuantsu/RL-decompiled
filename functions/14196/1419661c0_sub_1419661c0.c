/* sub_1419661c0 @ 0x1419661c0
 * 278 bytes, 18 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419661d9 sub_1419679d0
 * tail calls:
 *   sub_141967e70
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1419661c0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1419661c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[12];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419661c0_0) == 77, "");

// 0x1419661c0 sub_1419661c0 (278 bytes)
// likely: the result (heuristic)
int8_t sub_1419661c0(struct s_1419661c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v10;
    uint64_t v2, v7, v11;
    void *v3, *v8;
    uint8_t v4, v9, v12, v14;
    uint16_t v13;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1419679d0(a1, a2, shadow_3, &shadow_2);
    if (shadow_2 < 2) {
        if ((a1->f0x4c_8 & 1) != 0) {
            return 0;
        }
        v1 = *(uint64_u *)shadow_3;
        v2 = (v1 >> 1) * a1->f0x30_32;
        v3 = (void *)a1->f0x38_64;
        if ((~(uint8_t)v1 & 1) == 0) {
            v4 = *(uint8_t *)(v3 + v2 + 3);
        } else {
            v4 = *(uint8_t *)(v3 + v2 + 2);
        }
        return (uint16_t)(v4 & 0x7f) != a1->f0x16_16;
    }
    v5 = *(uint64_u *)shadow_3;
    v6 = a1->f0x30_32;
    v7 = (v5 >> 1) * v6;
    v8 = (void *)a1->f0x38_64;
    if ((~(uint8_t)v5 & 1) == 0) {
        v9 = *(uint8_t *)(v8 + v7 + 3);
    } else {
        v9 = *(uint8_t *)(v8 + v7 + 2);
    }
    v10 = *(uint32_u *)&shadow_3[4];
    v11 = (v10 >> 1) * v6;
    if ((~(uint8_t)v10 & 1) == 0) {
        v12 = *(uint8_t *)(v8 + v11 + 3);
    } else {
        v12 = *(uint8_t *)(v8 + v11 + 2);
    }
    v13 = a1->f0x16_16;
    v14 = v12 & 0x7f;
    if ((uint16_t)(v9 & 0x7f) == v13) {
        return (uint16_t)v14 != v13;
    }
    if ((uint16_t)v14 != v13) {
        return sub_141967e70(a1, a2);
    }
    return 1;
}
