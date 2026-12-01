/* sub_1400d8980 @ 0x1400d8980
 * 67 bytes, 8 blocks, 23 instructions; found by GapScan (Low confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1400d8980(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d8980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400d8980_32 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8980_0) == 64, "");

struct s_1400d8980_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d8980_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8980_32) == 56, "");

// 0x1400d8980 sub_1400d8980 (67 bytes)
// likely: the result (heuristic)
int8_t sub_1400d8980(struct s_1400d8980_0 *a1, uint64_t a2)
{
    struct s_1400d8980_32 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct s_1400d8980_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = a2;
        for (;;) {
            v3 = v1->f0x28_64;
            v4 = v1->f0x30_64 - v3;
            v5 = a2 - v4;
            if (a2 < v4) break;
            v1 = (struct s_1400d8980_32 *)v1->f0x0_64;
            if (v1 == NULL) {
                return *(uint8_t *)(v5 + a1->f0x38_64);
            }
            a2 = v5;
            v2 = v5;
        }
        return *(uint8_t *)(v3 + v2 + v1->f0x20_64);
    }
    return *(uint8_t *)(a2 + a1->f0x38_64);
}
