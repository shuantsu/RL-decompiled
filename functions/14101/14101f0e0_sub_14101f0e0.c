/* sub_14101f0e0 @ 0x14101f0e0
 * 242 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101f12d sub_14101ed60
 *   0x14101f145 sub_14101ed60
 *   0x14101f156 sub_14101f350
 * structure: 8 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14101f0e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101f0e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f0e0_1) == 48, "");

struct s_14101f0e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f0e0_0) == 29, "");

struct s_14101f350_0; /* likely: accessed elsewhere (types.h) */

// 0x14101f0e0 sub_14101f0e0 (242 bytes)
// likely: the result (heuristic)
void *sub_14101f0e0(struct s_14101f0e0_0 *a1, struct s_14101f0e0_1 *a2)
{
    void *v1;
    struct s_14101f350_0 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a2->f0x0_64 == 0) {
        if (a2->f0x8_32 == 0 && a2->f0x10_32 == 0) {
            if (a2->f0x18_8 == 255 && a2->f0x20_8 == 255 && a2->f0x28_64 == 0) goto L_14101f160;
        }
    }
    v1 = (void *)a1 + 32;
    v2 = (struct s_14101f350_0 *)sub_14101ed60(v1, a2->f0x0_64);
    if (v2 == NULL) {
        if (a2->f0x0_64 == 0) goto L_14101f160;
        a2->f0x0_64 = 0;
        v2 = (struct s_14101f350_0 *)sub_14101ed60(v1, 0);
        if (v2 == NULL) goto L_14101f160;
    }
    v3 = sub_14101f350(v2, (void *)a2 + 8);
    if (v3 != 0) {
        return (void *)(a1->f0x0_64 + (uint64_t)*(uint16_u *)v3 * 40);
    }
L_14101f160:
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    v4 = *(uint128_u *)local_38;
    *(uint32_u *)local_28 = 0;
    *(uint8_t *)&local_28[8] = 255;
    v5 = *(uint128_u *)local_28;
    *(uint8_t *)local_18 = 255;
    *(uint128_u *)a2 = v4;
    *(uint64_u *)&local_18[8] = 0;
    v6 = *(uint128_u *)local_18;
    *(uint128_u *)&a2->f0x10_32 = v5;
    *(uint128_u *)&a2->f0x20_8 = v6;
    v3 = a1->f0x1c_8 == 0 ? 0 : (uint64_t)a1 + 26;
    if (v3 == 0) {
        return (void *)v3;
    }
    return (void *)(a1->f0x0_64 + (uint64_t)*(uint16_u *)v3 * 40);
}
