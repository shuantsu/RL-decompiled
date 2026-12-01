/* sub_14188eb10 @ 0x14188eb10
 * 263 bytes, 16 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188eb2a sub_141890be0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14188eb10(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188eb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188eb10_32 * */
    uint8_t _pad_0x1e0[14];
    uint16_t f0x1ee_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188eb10_0) == 496, "");

struct s_14188eb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188eb10_32) == 40, "");

// 0x14188eb10 sub_14188eb10 (263 bytes)
// likely: the result (heuristic)
void *sub_14188eb10(struct s_14188eb10_0 *a1, uint32_t a2)
{
    struct s_14188eb10_32 *v1;
    uint64_t v2, v3;
    void *v4, *v6;
    uint8_t v5, v7, v10;
    uint16_t v8;
    uint32_t v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_141890be0(a1->f0x1d8_64, a2, shadow_2, &shadow_0);
    v1 = (struct s_14188eb10_32 *)a1->f0x1d8_64;
    v2 = *(uint64_u *)shadow_2;
    if (shadow_0 < 2) {
        v3 = ((uint32_t)v2 >> 1) * v1->f0x1c_32;
        v4 = (void *)v1->f0x20_64;
        if ((~(uint8_t)v2 & 1) == 0) {
            v5 = *(uint8_t *)(v4 + v3 + 3);
        } else {
            v5 = *(uint8_t *)(v4 + v3 + 2);
        }
        if ((uint16_t)(v5 & 0x7f) != a1->f0x1ee_16) {
            return (void *)v2;
        }
    } else {
        v6 = (void *)v1->f0x20_64;
        if ((~(uint8_t)v2 & 1) == 0) {
            v7 = *(uint8_t *)(v6 + ((uint32_t)v2 >> 1) * v1->f0x1c_32 + 3);
        } else {
            v7 = *(uint8_t *)(v6 + ((uint32_t)v2 >> 1) * v1->f0x1c_32 + 2);
        }
        v8 = a1->f0x1ee_16;
        if ((uint16_t)(v7 & 0x7f) != v8) {
            return (void *)v2;
        }
        v9 = *(uint32_u *)&shadow_2[4];
        if ((~(uint8_t)v9 & 1) == 0) {
            v10 = *(uint8_t *)((v9 >> 1) * v1->f0x1c_32 + v1->f0x20_64 + 3);
        } else {
            v10 = *(uint8_t *)((v9 >> 1) * v1->f0x1c_32 + v1->f0x20_64 + 2);
        }
        if ((uint16_t)(v10 & 0x7f) != v8) {
            return (void *)(uint64_t)v9;
        }
    }
    return (void *)0xffffffff;
}
