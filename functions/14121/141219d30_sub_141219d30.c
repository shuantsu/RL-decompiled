/* sub_141219d30 @ 0x141219d30
 * 133 bytes, 16 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141219d30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141219d30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219d30_0) == 56, "");

// 0x141219d30 sub_141219d30 (133 bytes)
// likely: the result (heuristic)
int32_t sub_141219d30(struct s_141219d30_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return 0;
    }
    if (v1 == 2048) {
        if (a1->f0x30_64 != 0) {
            return 2;
        }
        return 1;
    }
    v2 = v1 - 16;
    if ((((v2 <= 48 && ((uint64_t)0x1000000010001 >> ((uint64_t)v2 & 0x3f)) & 1) || v1 == 128 || v1 == 256) && a1->f0x30_64 != 0) || (((v1 - 512) & 0xfffffdff) == 0 && a1->f0x30_64 != 0) || (((v1 - 2) & 0xfffffffd) == 0 && a1->f0x28_64 != 0)) {
        return 2;
    }
    if (((v1 - 4096) & 0xffffefff) != 0) {
        return 1;
    }
    if (a1->f0x30_64 != 0) {
        return 2;
    }
    return 1;
}
