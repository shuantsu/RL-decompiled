/* sub_14186fde0 @ 0x14186fde0
 * 281 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186fe26 sub_14186f9e0
 *   0x14186fe3a sub_1417b0ec0
 *   0x14186fe4e sub_1417b0ec0
 *   0x14186fe5d sub_1409c4930
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14186fde0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186fde0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[32];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[192];
    uint64_t f0x178_64; /* struct s_14186fde0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186fde0_0) == 384, "");

struct s_14186fde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186fde0_32) == 432, "");

struct s_1417bdbe0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b0ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x14186fde0 sub_14186fde0 (281 bytes)
// likely: the result (heuristic)
void *sub_14186fde0(struct s_14186fde0_0 *a1)
{
    struct s_14186fde0_32 *v1;
    uint32_t v2, v5, v6;
    uint128_t v3;
    void *v4;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint8_t local_48[28];
    uint128_t local_2c;
    uint128_t local_1c;
    uint32_t local_c;

    v1 = (struct s_14186fde0_32 *)a1->f0x178_64;
    if (v1 != NULL) {
        if (v1->f0x1ac_32 != a1->f0x84_32) {
            sub_1417b0ec0(sub_1417b0ec0((void *)v1 + 344, &local_2c, sub_14186f9e0((void *)v1 + 372, local_48)), &local_68, (void *)a1 + 184);
            sub_1409c4930(&local_2c, local_5c);
            v2 = local_c;
            v3 = local_1c;
            v4 = (void *)a1 + 136;
            *(uint128_u *)v4 = local_2c;
            v5 = local_68;
            *(uint128_u *)((void *)a1 + 152) = v3;
            a1->f0xa8_32 = v2;
            v6 = local_64;
            a1->f0xac_32 = v5;
            a1->f0xb4_32 = local_60;
            a1->f0xb0_32 = v6;
            a1->f0x84_32 = *(uint32_u *)(a1->f0x178_64 + 428);
            return v4;
        }
    }
    return (void *)a1 + 136;
}
