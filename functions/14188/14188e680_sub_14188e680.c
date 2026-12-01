/* sub_14188e680 @ 0x14188e680
 * 304 bytes, 18 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188e6a0 sub_141890be0
 * tail calls:
 *   sub_141891a80
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14188e680(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188e680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188e680_32 * */
    uint8_t _pad_0x1e0[14];
    uint16_t f0x1ee_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188e680_0) == 496, "");

struct s_14188e680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[12];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188e680_32) == 53, "");

// 0x14188e680 sub_14188e680 (304 bytes)
// likely: the result (heuristic)
int8_t sub_14188e680(struct s_14188e680_0 *a1, uint32_t a2)
{
    struct s_14188e680_32 *v1, *v7;
    uint32_t v2, v6, v11;
    uint64_t v3, v8, v12;
    void *v4, *v9, *v13;
    uint8_t v5, v10, v14, v16;
    uint16_t v15;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_141890be0(a1->f0x1d8_64, a2, shadow_2, &shadow_0);
    if (shadow_0 < 2) {
        v1 = (struct s_14188e680_32 *)a1->f0x1d8_64;
        if ((v1->f0x34_8 & 1) != 0) {
            return 0;
        }
        v2 = *(uint64_u *)shadow_2;
        v3 = (v2 >> 1) * v1->f0x1c_32;
        v4 = (void *)v1->f0x20_64;
        if ((~(uint8_t)v2 & 1) == 0) {
            v5 = *(uint8_t *)(v4 + v3 + 3);
        } else {
            v5 = *(uint8_t *)(v4 + v3 + 2);
        }
        return (uint16_t)(v5 & 0x7f) != a1->f0x1ee_16;
    }
    v6 = *(uint64_u *)shadow_2;
    v7 = (struct s_14188e680_32 *)a1->f0x1d8_64;
    v8 = (v6 >> 1) * v7->f0x1c_32;
    v9 = (void *)v7->f0x20_64;
    if ((~(uint8_t)v6 & 1) == 0) {
        v10 = *(uint8_t *)(v9 + v8 + 3);
    } else {
        v10 = *(uint8_t *)(v9 + v8 + 2);
    }
    v11 = *(uint32_u *)&shadow_2[4];
    v12 = (v11 >> 1) * v7->f0x1c_32;
    v13 = (void *)v7->f0x20_64;
    if ((~(uint8_t)v11 & 1) == 0) {
        v14 = *(uint8_t *)(v13 + v12 + 3);
    } else {
        v14 = *(uint8_t *)(v13 + v12 + 2);
    }
    v15 = a1->f0x1ee_16;
    v16 = v14 & 0x7f;
    if ((uint16_t)(v10 & 0x7f) == v15) {
        return (uint16_t)v16 != v15;
    }
    if ((uint16_t)v16 != v15) {
        return sub_141891a80(v7, a2);
    }
    return 1;
}
