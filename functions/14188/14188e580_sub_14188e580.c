/* sub_14188e580 @ 0x14188e580
 * 238 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188e59a sub_141890be0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14188e580(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1ee_16 */

struct s_14188e580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188e580_32) == 40, "");

// 0x14188e580 sub_14188e580 (238 bytes)
// likely: the result (heuristic)
int8_t sub_14188e580(struct class_1420968c8 *a1, uint32_t a2)
{
    uint32_t v1, v10;
    struct s_14188e580_32 *v2, *v6;
    uint64_t v3, v7, v11;
    void *v4, *v8, *v12;
    uint8_t v5, v9, v13, v15;
    uint16_t v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_141890be0(a1->f0x1d8_64, a2, shadow_2, &shadow_0);
    v1 = *(uint64_u *)shadow_2;
    if (shadow_0 < 2) {
        v2 = (struct s_14188e580_32 *)a1->f0x1d8_64;
        v3 = (v1 >> 1) * v2->f0x1c_32;
        v4 = (void *)v2->f0x20_64;
        if ((~(uint8_t)v1 & 1) == 0) {
            v5 = *(uint8_t *)(v4 + v3 + 3);
        } else {
            v5 = *(uint8_t *)(v4 + v3 + 2);
        }
        return (uint16_t)(v5 & 0x7f) != a1->f0x1ee_16;
    }
    v6 = (struct s_14188e580_32 *)a1->f0x1d8_64;
    v7 = (v1 >> 1) * v6->f0x1c_32;
    v8 = (void *)v6->f0x20_64;
    if ((~(uint8_t)v1 & 1) == 0) {
        v9 = *(uint8_t *)(v8 + v7 + 3);
    } else {
        v9 = *(uint8_t *)(v8 + v7 + 2);
    }
    v10 = *(uint32_u *)&shadow_2[4];
    v11 = (v10 >> 1) * v6->f0x1c_32;
    v12 = (void *)v6->f0x20_64;
    if ((~(uint8_t)v10 & 1) == 0) {
        v13 = *(uint8_t *)(v12 + v11 + 3);
    } else {
        v13 = *(uint8_t *)(v12 + v11 + 2);
    }
    v14 = a1->f0x1ee_16;
    v15 = v13 & 0x7f;
    if ((uint16_t)(v9 & 0x7f) != v14) {
        return (uint16_t)v15 == v14;
    }
    return (uint16_t)v15 != v14;
}
