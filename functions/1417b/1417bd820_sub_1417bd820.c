/* sub_1417bd820 @ 0x1417bd820
 * 158 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bd853 sub_1417b0ec0
 *   0x1417bd862 sub_1409c4930
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417bd820(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bd820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[32];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[244];
    uint64_t f0x178_64; /* struct s_1417bd820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd820_0) == 384, "");

struct s_1417bd820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd820_32) == 432, "");

// 0x1417bd820 sub_1417bd820 (158 bytes)
// likely: the result (heuristic)
void *sub_1417bd820(struct s_1417bd820_0 *a1)
{
    struct s_1417bd820_32 *v1;
    uint32_t v2, v4, v5;
    uint128_t v3;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[20];
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    v1 = (struct s_1417bd820_32 *)a1->f0x178_64;
    if (v1 != NULL) {
        if (v1->f0x1ac_32 != a1->f0x50_32) {
            sub_1417b0ec0((void *)v1 + 400, &local_58, (void *)a1 + 184);
            sub_1409c4930(&local_38, local_4c);
            v2 = local_18;
            v3 = local_28;
            *(uint128_u *)((void *)a1 + 84) = local_38;
            v4 = local_58;
            *(uint128_u *)((void *)a1 + 100) = v3;
            a1->f0x74_32 = v2;
            v5 = local_54;
            a1->f0x78_32 = v4;
            a1->f0x80_32 = local_50;
            a1->f0x7c_32 = v5;
            a1->f0x50_32 = *(uint32_u *)(a1->f0x178_64 + 428);
        }
    }
    return (void *)a1 + 84;
}
